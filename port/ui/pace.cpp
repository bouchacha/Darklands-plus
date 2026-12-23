// pace.cpp - see pace.h. Drawn with ImGui's shapes, in the manner of the quests' and the towns' roundels
// (questicons.cpp, townicons.cpp). The numbers are the game's own step (mods/travel.h travel_pace_now).
#include <math.h>
#include <float.h>
#include <stdio.h>
#include <stdlib.h>
#include <string>
#include "imgui.h"
#include "layers.h"
#include "gamedata.h"
#include "skillicons.h"
#include "effects.h"
#include "ui.h"
#include "pace.h"
extern "C" {
#include "../runtime/game.h"
#include "../runtime/config.h"
#include "../mods/travel.h"
#include "../mods/nscreen.h"
void plat_game_to_win(float gx, float gy, float *wx, float *wy);
}
extern ImFont *ui_font_overlay;
void ui_item_icon(ImDrawList *dl, ImVec2 c, float s, int id);
void margin_tip(const char *text);                                    /* margins.cpp */
bool item_hovered(void);

namespace {
ImU32 pm_c(int r, int g, int b, int a = 255) { return IM_COL32(r, g, b, a); }
const ImU32 PM_INK = IM_COL32(41, 26, 13, 255), PM_PARCH = IM_COL32(242, 230, 196, 255), PM_RIM = IM_COL32(120, 79, 41, 255), PM_GOLD = IM_COL32(226, 182, 64, 255);
const ImU32 PM_LIGHT = IM_COL32(244, 232, 204, 255), PM_FAINT = IM_COL32(150, 138, 116, 255), PM_GREEN = IM_COL32(140, 230, 120, 255), PM_RED = IM_COL32(226, 96, 72, 255);
void pm_disc(ImDrawList *dl, ImVec2 c, float s, bool gold = false)
{
    float u = s / 32;
    dl->AddCircleFilled(c, 15.4f * u, gold ? PM_GOLD : PM_RIM, 40); dl->AddCircleFilled(c, 13.8f * u, PM_PARCH, 40);
}
/* a turnshoe boot, going left as the horses look */
static void pm_boot(ImDrawList *dl, ImVec2 c, float s)
{
    float u = s / 32; auto P = [&](float x, float y) { return ImVec2(c.x + x * u, c.y + y * u); };
    ImU32 lea = pm_c(140, 84, 42), lt = pm_c(172, 112, 62), dk = pm_c(84, 48, 22);
    dl->PathClear(); dl->PathLineTo(P(-1.5f, -9.5f)); dl->PathLineTo(P(6.5f, -9.5f)); dl->PathLineTo(P(6, 0)); dl->PathLineTo(P(7.2f, 7)); dl->PathLineTo(P(-9, 7));
    dl->PathBezierQuadraticCurveTo(P(-10, 2.6f), P(-4, 1.8f), 8); dl->PathBezierQuadraticCurveTo(P(-1, 1), P(-1.5f, -9.5f), 8);
    static ImVector<ImVec2> pts; pts = dl->_Path; dl->PathClear();
    dl->AddConcavePolyFilled(pts.Data, pts.Size, lea); dl->AddPolyline(pts.Data, pts.Size, PM_INK, ImDrawFlags_Closed, 1.3f * u);
    dl->AddRectFilled(P(-2.4f, -10.6f), P(7.4f, -7), lt, 1 * u); dl->AddRect(P(-2.4f, -10.6f), P(7.4f, -7), PM_INK, 1 * u, 0, 1.0f * u);
    dl->AddRectFilled(P(-9.6f, 6.6f), P(7.8f, 9), dk, 0.8f * u);
    dl->AddLine(P(-0.8f, -1.5f), P(5.8f, -2.5f), dk, 1.3f * u); dl->AddCircleFilled(P(1.2f, -1.8f), 1.2f * u, PM_GOLD);
}
/* the inventory's horse's head (inventory.cpp K_HORSE): a Fast Horse's chestnut */
void pm_horse(ImDrawList *dl, ImVec2 c, float s, float al = 1)
{
    enum { FAST_HORSE = 68 };
    int v0 = dl->VtxBuffer.Size;
    ui_item_icon(dl, ImVec2(c.x, c.y + s * 0.04f), s * 0.5f, FAST_HORSE);
    if (al < 1) ui_dim_since(dl, v0, al);
}
/* the ground, on the parchment roundel */
static void pm_ground(ImDrawList *dl, ImVec2 c, float s, int t)
{
    pm_disc(dl, c, s);
    float u = s / 32; auto P = [&](float x, float y) { return ImVec2(c.x + x * u, c.y + y * u); };
    auto tri = [&](float x0, float y0, float x1, float y1, float x2, float y2, ImU32 k) { ImVec2 q[3] = { P(x0, y0), P(x1, y1), P(x2, y2) }; dl->AddTriangleFilled(q[0], q[1], q[2], k); dl->AddTriangle(q[0], q[1], q[2], PM_INK, 0.8f * u); };
    auto leafy = [&](float x, float y, float r, ImU32 k) { dl->AddLine(P(x, y), P(x, y + r * 2.1f), PM_INK, 2.4f * u); dl->AddCircleFilled(P(x, y), (r + 0.7f) * u, PM_INK); dl->AddCircleFilled(P(x, y), r * u, k); dl->AddCircleFilled(P(x - r * 0.3f, y - r * 0.3f), r * 0.45f * u, pm_c(255, 255, 255, 40)); };
    ImU32 gr = pm_c(96, 136, 58), gr2 = pm_c(58, 104, 52), earth = pm_c(168, 112, 56), stone = pm_c(140, 134, 126);
    auto half = [&](ImU32 k, float a0, float a1) { dl->PathArcTo(c, 13.4f * u, a0, a1, 24); dl->PathFillConvex(k); };
    if (t == 24) { half(gr, -0.12f, 3.26f);                      /* the road, running off */
        ImVec2 q[4] = { P(-1, -1.4f), P(1.2f, -1.4f), P(6, 12), P(-6.5f, 11.8f) }; dl->AddConvexPolyFilled(q, 4, pm_c(206, 176, 124)); dl->AddPolyline(q, 4, PM_INK, 0, 0.9f * u);
        dl->AddLine(P(0, 1), P(0, 3), earth, 1 * u); dl->AddLine(P(0, 5), P(-0.1f, 8), earth, 1.4f * u);
    } else if (t == 8 || t == 9) { half(earth, -0.12f, 3.26f);   /* furrows, and sheaves */
        for (int i = -3; i <= 3; i++) dl->AddLine(P(i * 1.3f, -1.2f), P(i * 3.7f, 12.5f - abs(i) * 1.6f), pm_c(112, 68, 30), 1.1f * u);
        dl->AddLine(P(-13, -1.5f), P(13, -1.5f), PM_INK, 0.9f * u);
        for (int sd = -1; sd <= 1; sd += 2) { tri(sd * 6.0f - 3, -1.5f, sd * 6.0f + 3, -1.5f, sd * 6.0f, -9, PM_GOLD); dl->AddLine(P(sd * 6.0f - 1.8f, -4.4f), P(sd * 6.0f + 1.8f, -4.4f), PM_INK, 0.9f * u); }
    } else if (t == 4 || t == 5) { half(pm_c(84, 128, 140), 0.1f, 3.04f);
        for (int i = -2; i <= 2; i++) { float x = i * 3.6f, h = (i & 1) ? 7 : 10; dl->AddLine(P(x, 5), P(x + 0.5f, 5 - h), gr2, 1.3f * u); dl->AddLine(P(x + 0.4f, 4 - h), P(x + 0.7f, 0.4f - h), pm_c(110, 64, 30), 2.4f * u); }
        dl->AddLine(P(-8, 8), P(-2, 8), pm_c(200, 222, 224), 0.9f * u); dl->AddLine(P(2, 9.6f), P(7, 9.6f), pm_c(200, 222, 224), 0.9f * u);
    } else if (t >= 12 && t <= 15) { half(gr2, 0.25f, 2.89f); leafy(-6, -2, 4.4f, pm_c(176, 96, 34)); leafy(6, -2, 4.4f, gr); leafy(0, -4.4f, 5.4f, gr2);
    } else if (t == 6 || t == 7) { half(gr, 0.25f, 2.89f); leafy(-4, -2.4f, 4.6f, gr2); leafy(5.4f, 1, 3.4f, gr);
    } else if (t == 16 || t == 17) { half(gr2, 0.4f, 2.74f); for (int i = -1; i <= 1; i++) { float y = i ? 2 : 0; tri(i * 6.5f - 3.6f, 5 + y, i * 6.5f + 3.6f, 5 + y, i * 6.5f, -7 + y - (i ? 0 : 3), pm_c(34, 84, 60)); }
    } else if (t == 18 || t == 19) { half(gr2, 0.1f, 3.04f); dl->AddEllipseFilled(P(5, 3), ImVec2(6.8f * u, 5.6f * u), PM_INK); dl->AddEllipseFilled(P(5, 3), ImVec2(6 * u, 4.8f * u), gr); dl->AddEllipseFilled(P(-3.6f, 4), ImVec2(8.4f * u, 8 * u), PM_INK); dl->AddEllipseFilled(P(-3.6f, 4), ImVec2(7.6f * u, 7.2f * u), pm_c(122, 156, 74)); half(gr2, 0.5f, 2.64f);
    } else if (t >= 20 && t <= 23) { tri(1, 7, 12, 7, 6.4f, -5, stone); tri(-12, 7, 5, 7, -3.4f, -10, pm_c(166, 160, 150)); tri(-5.8f, -5.2f, -1, -5.2f, -3.4f, -10, pm_c(250, 250, 250));
    } else if (t >= 1 && t <= 3) { half(gr2, -0.12f, 3.26f);     /* rough ground: boulders */
        auto rock = [&](float x, float y, float rx, float ry) { dl->AddEllipseFilled(P(x, y), ImVec2((rx + 0.8f) * u, (ry + 0.8f) * u), PM_INK); dl->AddEllipseFilled(P(x, y), ImVec2(rx * u, ry * u), stone); dl->AddEllipseFilled(P(x - rx * 0.25f, y - ry * 0.35f), ImVec2(rx * 0.5f * u, ry * 0.35f * u), pm_c(190, 184, 174)); };
        rock(-4.5f, -1.5f, 5.2f, 4); rock(5.6f, 0.5f, 3.8f, 3); rock(0.8f, 6, 4.4f, 3.2f);
    } else { half(gr, -0.12f, 3.26f); dl->AddLine(P(-13, -1.5f), P(13, -1.5f), PM_INK, 0.9f * u); for (int i = -2; i <= 2; i++) dl->AddLine(P(i * 4.6f, 5 + (i & 1) * 3), P(i * 4.6f + 1, 2 + (i & 1) * 3), gr2, 1.3f * u); }
}

struct Pace { int terrain, foot, now, saint, have, need; bool mounted, fast; };
bool pace_read(Pace &q)
{
    int m; q.now = travel_pace_now(&q.terrain, &q.foot, &q.saint, &m);
    if (q.now <= 0) return false;
    travel_mounts(&q.have, &q.need);
    q.mounted = q.need && q.have >= q.need;
    q.fast = travel_horse_minutes(q.terrain, q.foot, m) < q.foot;
    return true;
}
void text(ImDrawList *dl, ImVec2 p, float fs, ImU32 k, const char *s) { dl->AddText(ui_font_overlay, fs, p, k, s); }
float width(float fs, const char *s) { return ui_font_overlay->CalcTextSizeA(fs, FLT_MAX, 0, s).x; }
/* a horse for some of the party only: they walk, and a horse would be faster (not said while horses change nothing) */
bool pace_short(const Pace &q) { return q.have > 0 && !q.mounted && config_get_int("rules.horses_speed", 1); }
/* the horse with everyone mounted (faded where it gains nothing), else the boot */
void carrier(ImDrawList *dl, ImVec2 c, float s, const Pace &q)
{
    if (q.mounted) pm_horse(dl, c, s * 1.12f, q.fast ? 1 : 0.6f); else pm_boot(dl, c, s);
}
void pace_tip(const Pace &q)
{
    const bool rule = config_get_int("rules.horses_speed", 1);
    std::string t = std::string("The ground here: ") + travel_terrain_word(q.terrain) + ". One step on the map takes " + std::to_string(q.now) + " minutes";
    if (q.now != q.foot) t += " (" + std::to_string(q.foot) + " on foot" + (q.saint ? ", with no saint's help" : "") + ")";
    t += ".\nRoads are quickest; marsh, pinewood and mountains slowest.\n";
    if (!rule) t += q.mounted ? "Everyone is mounted, but horses do not speed travel (F12 > Settings > Travel)." : "The party goes on foot.";
    else if (q.mounted) t += q.fast ? "Everyone is mounted: a third less time on roads and open ground." : "Everyone is mounted, but horses gain nothing on this ground: only on roads and open ground.";
    else {
        t += q.have ? std::to_string(q.have) + " of " + std::to_string(q.need) + " have a horse or mule, so the party goes on foot." : std::string("The party goes on foot.");
        t += q.have ? " With one for everyone, roads and open ground take a third less time."
                    : " With a horse or mule for everyone, roads and open ground take a third less time.";
    }
    if (q.saint) t += "\nA saint's help: " + std::to_string(q.saint) + "% faster.";
    margin_tip(t.c_str());
}
} // namespace

void ui_pace_row(void)
{
    Pace q;
    if (config_get_int("map.pace", PACE_MARGIN) != PACE_MARGIN || config_get_int("original", 0) || !pace_read(q)) return;
    ImDrawList *dl = ImGui::GetWindowDrawList(); const ImVec2 p = ImGui::GetCursorScreenPos();
    const float lh = ImGui::GetTextLineHeight(), w = ImGui::GetContentRegionAvail().x;
    char n[16], sh[16]; snprintf(n, sizeof n, "%d", q.now); snprintf(sh, sizeof sh, "%d/%d", q.have, q.need);
    /* the widths at full size, then all of it smaller if the margin is too narrow for it */
    const int discs = q.saint ? 3 : 2; const bool part = pace_short(q);
    float s = lh * 1.75f, f = lh * 1.25f, fm = lh * 0.85f, fh = lh * 0.8f, gap = lh * 0.25f;
    float need = discs * s * 1.12f + width(f, n) + gap + width(fm, "min") + (part ? gap + lh * 1.25f + width(fh, sh) : 0);
    float k = fminf(1.0f, w / need); s *= k; f *= k; fm *= k; fh *= k; gap *= k;
    float x = p.x + s / 2, y = p.y + s / 2 + lh * 0.15f;
    pm_disc(dl, ImVec2(x, y), s, q.fast); carrier(dl, ImVec2(x, y), s, q); x += s * 1.12f;
    pm_ground(dl, ImVec2(x, y), s, q.terrain); x += s * 1.12f;
    if (q.saint) { ui_effect_icon(dl, ImVec2(x, y), s * 0.7f, EI_TRAVEL, 2);   /* (its roundel is wider than its size) */ x += s * 1.12f; }
    x -= s * 0.5f;
    text(dl, ImVec2(x, y - f * 0.55f), f, q.now < q.foot ? PM_GREEN : PM_LIGHT, n); x += width(f, n) + gap;
    text(dl, ImVec2(x, y - fm * 0.47f), fm, PM_FAINT, "min"); x += width(fm, "min") + gap;
    if (part) { pm_horse(dl, ImVec2(x + lh * 0.55f * k, y), lh * 1.25f * k, 0.9f); text(dl, ImVec2(x + lh * 1.1f * k, y - fh * 0.52f), fh, PM_RED, sh); }
    ImGui::Dummy(ImVec2(w, s + lh * 0.3f));
    if (item_hovered()) pace_tip(q);
}

static ImVec2 badge_a, badge_b; static int badge_frame = -10;
void ui_pace_badge(float up)
{
    Pace q;
    if (config_get_int("map.pace", PACE_MARGIN) != PACE_BADGE || config_get_int("original", 0) || game_mode() != GM_MAP || ns_showing() || !travel_map_live()
        || !ui_font_overlay || !pace_read(q)) return;
    /* the campfire's width, under it (travel.cpp CX0, CY0..); in its place while it is hidden under the clock */
    const float dy = -13.2f * up;
    ImDrawList *dl = ui_tier_list(UI_TIER_PANEL); ImVec2 a, b;
    plat_game_to_win(296.5f, 30.2f + dy, &a.x, &a.y); plat_game_to_win(312.5f, 49.5f + dy, &b.x, &b.y);
    const float h = (b.x - a.x) * 0.9f, r = h * 0.2f; char t[24];
    dl->AddRectFilled(ImVec2(a.x + 1.5f, a.y + 1.5f), ImVec2(b.x + 1.5f, b.y + 1.5f), IM_COL32(10, 6, 2, 110), r);
    dl->AddRectFilled(a, b, IM_COL32(40, 26, 14, 215), r);
    dl->AddRect(a, b, q.fast ? IM_COL32(240, 202, 96, 255) : IM_COL32(190, 150, 64, 230), r, 0, fmaxf(1.0f, h * 0.06f));
    const ImVec2 c((a.x + b.x) / 2, a.y + (b.y - a.y) * 0.38f);
    carrier(dl, c, h * 0.92f, q);
    if (pace_short(q)) { snprintf(t, sizeof t, "%d/%d", q.have, q.need); float f = h * 0.29f; text(dl, ImVec2(b.x - width(f, t) - h * 0.09f, a.y + h * 0.05f), f, PM_RED, t); }
    if (q.saint) ui_effect_icon(dl, ImVec2(a.x + h * 0.22f, a.y + h * 0.22f), h * 0.28f, EI_TRAVEL, 2);
    snprintf(t, sizeof t, "%d min", q.now); float f = h * 0.36f, tw = width(f, t), room = (b.x - a.x) - h * 0.14f;
    if (tw > room) { f *= room / tw; tw = room; }
    text(dl, ImVec2(c.x - tw / 2, b.y - f * 1.25f), f, q.now < q.foot ? PM_GREEN : PM_LIGHT, t);
    badge_a = a; badge_b = b; badge_frame = ImGui::GetFrameCount();
    const ImVec2 mp = ImGui::GetIO().MousePos;
    if (mp.x >= a.x && mp.x < b.x && mp.y >= a.y && mp.y < b.y && !ImGui::IsWindowHovered(ImGuiHoveredFlags_AnyWindow)) pace_tip(q);
}
int ui_pace_badge_at(int x, int y)
{
    return ImGui::GetFrameCount() - badge_frame <= 2 && x >= badge_a.x && x < badge_b.x && y >= badge_a.y && y < badge_b.y;
}
