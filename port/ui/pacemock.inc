/* MOCK: three layouts of the pace (mock.pace 1..3; mock.terr, mock.mounts, mock.saint force a state) */
void ui_item_icon(ImDrawList *dl, ImVec2 c, float s, int id);
static ImU32 pm_c(int r, int g, int b, int a = 255) { return IM_COL32(r, g, b, a); }
static const ImU32 PM_INK = IM_COL32(41, 26, 13, 255), PM_PARCH = IM_COL32(242, 230, 196, 255), PM_RIM = IM_COL32(120, 79, 41, 255), PM_GOLD = IM_COL32(226, 182, 64, 255);
static void pm_disc(ImDrawList *dl, ImVec2 c, float s, bool gold = false)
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
static void pm_horse(ImDrawList *dl, ImVec2 c, float s, float al = 1)
{
    int v0 = dl->VtxBuffer.Size;
    ui_item_icon(dl, ImVec2(c.x, c.y + s * 0.04f), s * 0.5f, 68);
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
    } else { half(gr, -0.12f, 3.26f); dl->AddLine(P(-13, -1.5f), P(13, -1.5f), PM_INK, 0.9f * u); for (int i = -2; i <= 2; i++) dl->AddLine(P(i * 4.6f, 5 + (i & 1) * 3), P(i * 4.6f + 1, 2 + (i & 1) * 3), gr2, 1.3f * u); }
}
struct PmState { int t, foot, saint, mounts, need, now; bool fast; };
static bool pm_state(PmState &q)
{
    int m; q.now = travel_pace_now(&q.t, &q.foot, &q.saint, &m); if (q.now <= 0) return false;
    q.need = 4; q.mounts = m ? 4 : 0;
    int ft = config_get_int("mock.terr", -1); q.mounts = config_get_int("mock.mounts", q.mounts); q.saint = config_get_int("mock.saint", q.saint);
    if (ft >= 0) { q.t = ft; static const int B[25] = { 9, 40, 40, 30, 50, 50, 17, 13, 9, 11, 10, 12, 14, 16, 18, 27, 40, 60, 20, 30, 45, 67, 98, 197, 6 }; q.foot = B[ft]; }
    int all = q.mounts >= q.need, mm = q.foot; if (q.saint) mm = mm * 100 / (100 + q.saint);
    q.now = travel_horse_minutes(q.t, mm, all); q.fast = travel_horse_minutes(q.t, q.foot, all) < q.foot;
    return true;
}
static void pm_text(ImDrawList *dl, ImVec2 p, float fs, ImU32 k, const char *s) { dl->AddText(ImGui::GetFont(), fs, p, k, s); }
static float pm_w(float fs, const char *s) { return ImGui::GetFont()->CalcTextSizeA(fs, FLT_MAX, 0, s).x; }
static const ImU32 PM_LIGHT = IM_COL32(244, 232, 204, 255), PM_FAINT = IM_COL32(150, 138, 116, 255), PM_GREEN = IM_COL32(140, 230, 120, 255), PM_RED = IM_COL32(226, 96, 72, 255);
/* who carries them: the horse (dim where it gains nothing, or with how many of the party have one), or the boot */
static void pm_carrier(ImDrawList *dl, ImVec2 c, float s, const PmState &q, bool disc)
{
    if (disc) pm_disc(dl, c, s, q.fast);
    if (q.mounts <= 0) { pm_boot(dl, c, s); return; }
    if (q.mounts < q.need) { pm_boot(dl, c, s); return; }
    pm_horse(dl, c, s * 1.12f, q.fast ? 1 : 0.6f);
}
static void pm_short(ImDrawList *dl, ImVec2 c, float s, const PmState &q)      /* a horse for some, not all: a small horse and 3/4 */
{
    char b[16]; snprintf(b, sizeof b, "%d/%d", q.mounts, q.need); float fs = s * 0.62f;
    pm_horse(dl, ImVec2(c.x + s * 0.3f, c.y), s * 0.95f, 0.9f); pm_text(dl, ImVec2(c.x + s * 0.72f, c.y - fs * 0.52f), fs, PM_RED, b);
}
static void pace_mock_margin(int layout)
{
    PmState q; if (!pm_state(q)) return;
    ImDrawList *dl = ImGui::GetWindowDrawList(); ImVec2 p = ImGui::GetCursorScreenPos();
    float lh = ImGui::GetTextLineHeight(), w = ImGui::GetContentRegionAvail().x; char b[32];
    if (layout == 1) {               /* roundels in a row: who carries them, the ground, the minutes */
        float s = lh * 1.75f, x = p.x + s / 2, y = p.y + s / 2 + lh * 0.15f;
        pm_carrier(dl, ImVec2(x, y), s, q, true); x += s * 1.12f;
        pm_ground(dl, ImVec2(x, y), s, q.t); x += s * 0.68f;
        snprintf(b, sizeof b, "%d", q.now); float f = lh * 1.25f;
        pm_text(dl, ImVec2(x, y - f * 0.55f), f, q.now < q.foot ? PM_GREEN : PM_LIGHT, b); x += pm_w(f, b) + lh * 0.2f;
        pm_text(dl, ImVec2(x, y - lh * 0.40f), lh * 0.85f, PM_FAINT, "min"); x += pm_w(lh * 0.85f, "min") + lh * 0.3f;
        if (q.mounts > 0 && q.mounts < q.need) pm_short(dl, ImVec2(x, y), lh * 1.3f, q);
        ImGui::Dummy(ImVec2(w, s + lh * 0.3f));
    } else if (layout == 2) {        /* a road from slow to fast: the boot where walking would be, the horse ahead of it */
        float s = lh * 1.7f, x0 = p.x + s * 0.4f, x1 = p.x + w - s * 0.55f, y = p.y + s * 1.05f;
        auto X = [&](int m) { float k = 1 - logf(m / 4.0f) / logf(60 / 4.0f); return x0 + (x1 - x0) * fmaxf(0, fminf(1, k)); };
        float xf = X(q.foot), xn = X(q.now);
        dl->AddLine(ImVec2(x0, y), ImVec2(x1, y), pm_c(92, 66, 38), lh * 0.26f); dl->AddLine(ImVec2(x0, y), ImVec2(x1, y), pm_c(150, 116, 72), lh * 0.12f);
        static const int T[] = { 50, 30, 18, 12, 9, 6, 4 }; for (int k : T) dl->AddLine(ImVec2(X(k), y + lh * 0.18f), ImVec2(X(k), y + lh * 0.38f), pm_c(150, 116, 72), 1.6f);
        dl->AddTriangleFilled(ImVec2(x1 + lh * 0.55f, y), ImVec2(x1, y - lh * 0.3f), ImVec2(x1, y + lh * 0.3f), pm_c(150, 116, 72));
        if (xn > xf + 1) { dl->AddLine(ImVec2(xf, y), ImVec2(xn, y), PM_GOLD, lh * 0.2f); int v0 = dl->VtxBuffer.Size; pm_boot(dl, ImVec2(xf, y - s * 0.36f), s * 0.8f); ui_dim_since(dl, v0, 0.45f); }
        if (q.mounts >= q.need) pm_horse(dl, ImVec2(xn, y - s * 0.44f), s * 1.15f, q.fast ? 1 : 0.7f); else pm_boot(dl, ImVec2(xn, y - s * 0.42f), s);
        dl->AddCircleFilled(ImVec2(xn, y), lh * 0.2f, xn > xf + 1 ? PM_GOLD : PM_LIGHT);
        snprintf(b, sizeof b, "%d min", q.now); float gs = lh * 1.2f, yy = y + lh * 0.55f;
        pm_ground(dl, ImVec2(p.x + gs / 2, yy + gs / 2), gs, q.t); pm_text(dl, ImVec2(p.x + gs * 1.2f, yy + gs / 2 - lh * 0.5f), lh, q.now < q.foot ? PM_GREEN : PM_LIGHT, b);
        if (q.mounts > 0 && q.mounts < q.need) pm_short(dl, ImVec2(p.x + gs * 1.2f + pm_w(lh, b) + lh * 0.6f, yy + gs / 2), lh * 1.3f, q);
        ImGui::Dummy(ImVec2(w, yy + gs - p.y + lh * 0.1f));
    }
}
static void pace_mock_map(void)      /* a badge on the map, under the campfire, in its frame */
{
    PmState q; if (config_get_int("mock.pace", 0) != 3 || game_mode() != GM_MAP || !pm_state(q)) return;
    ImDrawList *dl = ui_tier_list(UI_TIER_PANEL); ImVec2 a, b; plat_game_to_win(296.5f, 30.2f, &a.x, &a.y); plat_game_to_win(312.5f, 49.5f, &b.x, &b.y);
    float h = (b.x - a.x) * 0.9f, r = h * 0.2f; char t[32];
    dl->AddRectFilled(ImVec2(a.x + 1.5f, a.y + 1.5f), ImVec2(b.x + 1.5f, b.y + 1.5f), IM_COL32(10, 6, 2, 110), r);
    dl->AddRectFilled(a, b, IM_COL32(40, 26, 14, 215), r); dl->AddRect(a, b, q.fast ? IM_COL32(240, 202, 96, 255) : IM_COL32(190, 150, 64, 230), r, 0, fmaxf(1.0f, h * 0.06f));
    ImVec2 c((a.x + b.x) / 2, a.y + (b.y - a.y) * 0.36f);
    pm_carrier(dl, c, h * 0.92f, q, false);
    if (q.mounts > 0 && q.mounts < q.need) { snprintf(t, sizeof t, "%d/%d", q.mounts, q.need); float f = h * 0.27f; pm_text(dl, ImVec2(b.x - pm_w(f, t) - h * 0.08f, a.y + h * 0.05f), f, PM_RED, t); }
    snprintf(t, sizeof t, "%d min", q.now); float f = h * 0.36f;
    pm_text(dl, ImVec2(c.x - pm_w(f, t) / 2, b.y - f * 1.25f), f, q.now < q.foot ? PM_GREEN : PM_LIGHT, t);
}
