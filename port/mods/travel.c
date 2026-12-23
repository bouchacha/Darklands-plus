/* travel.c - travelling on the overland map by itself, along roads and over bridges.
 *
 * The original walks in a straight line towards a clicked point: into rivers and around
 * nothing, and it forgets the point when the view scrolls. Here a destination (a location,
 * or a map tile Ctrl+clicked) gets a route: Dijkstra over the map's tiles with the game's
 * own travel times (s030 1462:2ac8: minutes per step by terrain; roads are fastest), never
 * through ocean or major rivers except at bridges and fords, and around other locations
 * (stepping on one would enter it). The route is then walked by feeding the overland loop's
 * one-step function (s030 1462:0c44) the keypad direction towards the next tile, exactly as
 * if the player held the key, so time, encounters and arrival work as in the original.
 * A random encounter only interrupts: back on the map the party carries on. A key or a
 * click of the player's ends it.
 *
 * Map: DARKLAND.MAP (big-endian width 327, height 931, row offsets, RLE rows: count<<5 |
 * terrain). Odd rows are shifted half a tile to the right, so a tile has six neighbours:
 * east/west (16 one-pixel steps) and four diagonals (8 steps). Marker (D_2866, D_2868),
 * view origin column D_286a, buffer row D_286e, view row D_286c; tile of the marker:
 * row (D_2868+11)/4 + D_286e + D_286c - 1, column D_286a + (D_2866 + (odd row ? 16 : 24))/16 - 1. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../runtime/cpu.h"
#include "../runtime/hooks.h"
#include "../runtime/game.h"
#include "../runtime/gamevars.h"
#include "../runtime/config.h"
#include "../runtime/hle.h"
#include "datamods.h"
#include "travel.h"
#include "saves.h"
#include "encounters.h"
#include "sainttexts.h"
#include "fixes.h"
#include "gamemodel.h"
#include "nscreen.h"
#include "lodgeview.h"
#include "checks.h"

extern char game_dir[1024];

static unsigned char *terr;
static int mw, mh;
TravelState travel;
int travel_enabled = 1, travel_fast = 1;          /* fast: 0 normal, 1 4x, 2 instant */
int travel_step_result = -1;                      /* what the last step on the map led to (1000: a random encounter) */
static int travel_min_left = -1, travel_stall;    /* the journey's progress: the least time left yet, the steps since it last fell */
static int camp_resume, camp_seen, camp_tx, camp_ty, camp_loc; static char camp_name[48];   /* after a camp at 20:00 (travel.camp_at_8): the journey taken up again */

/* minutes per one-pixel step by terrain (s030 1462:2ac8; with a saint's speed, mods/sainttexts.h) */
static int minutes_base(int t);
static int spd_any, spd_woods;                     /* the saints' speed (mods/sainttexts.h) the field was made with */
static int spd_horse;                              /* and the horses' (travel_horses_fast) */
static int minutes(int t) { return travel_horse_minutes(t, sainttexts_scale(t, minutes_base(t), spd_any, spd_woods), spd_horse); }

/* horses (rules.horses_speed, his decision 2026-12-18): the game works out whether everyone is mounted as the
   map opens (overland_open stores party_get(5) at DS:e3f2) and never reads it again, so horses never sped the
   party. Now, with everyone mounted, a step on open ground (roads, plains, farmland, fords, bridges, sites) takes
   a third less time; woods, forests, marsh, hills, mountains and the like as on foot. "Everyone mounted" is the
   game's own test (party_get(5): every member up and about with a horse or mule; with the shared pack the spares
   are handed out first, mods/pack.c horses_even), counted here from the items so the planner can ask too. */
void travel_mounts(int *have, int *need)
{
    int n = 0, all = 0, with = 0, shared;
    { int sheetview_shared(void); shared = sheetview_shared(); }
    for (int m = 0; m < 5; m++) {
        if (!gm_member_present(m) || gm_member_status(m) != 1) continue;
        n++;
        int h = 0;
        for (int i = 0; i < gm_item_count(m); i++) { GmItem g; if (gm_item(m, i, &g) && g.type == 108) h += g.count > 0 ? g.count : 1; }
        all += h; with += h > 0;
    }
    *need = n; *have = !shared ? with : all < n ? all : n;
}
int travel_party_mounted(void) { int have, need; travel_mounts(&have, &need); return need && have >= need; }
int travel_horses_fast(void) { return config_get_int("rules.horses_speed", 1) && !config_get_int("original", 0) && travel_party_mounted(); }
static int horse_ground(int t) { return !(t >= 1 && t <= 7) && !(t >= 12 && t <= 23); }   /* (open ground and roads) */
int travel_horse_minutes(int terrain, int minutes, int mounted)
{
    if (!mounted || !horse_ground(terrain)) return minutes;
    int m = (minutes * 2 + 1) / 3;
    return m < 1 ? 1 : m;
}
/* the pace where the party stands, for the margin (his ask, 2026-12-18): the minutes of a step on this tile as the
   game will count them (the saints' speed and the horses' with them), and the parts that make it. 0: not out on
   the map */
int travel_pace_now(int *terrain, int *on_foot, int *saint_pct, int *mounted)
{
    int x, y;
    if ((s16)g_rw(G_CUR_LOC) >= 0 || !travel_party_at(&x, &y)) return 0;
    int t = travel_terrain(x, y);
    if (t < 0) return 0;
    int a, w; sainttexts_speeds(&a, &w);
    int base = minutes_base(t), sm = sainttexts_scale(t, base, a, w), h = travel_horses_fast();
    *terrain = t; *on_foot = base; *mounted = h;
    *saint_pct = sm != base ? (w > a && sm != sainttexts_scale(t, base, a, 0) ? w : a) : 0;
    return travel_horse_minutes(t, sm, h);
}
const char *travel_terrain_word(int t)
{
    switch (t) {
    case 4: case 5: return "marsh";        case 6: case 7: return "woods";     case 8: case 9: return "farmland";
    case 10: case 11: return "plains";     case 12: case 13: case 14: case 15: return "forest";
    case 16: case 17: return "pinewood";   case 18: case 19: return "hills";   case 20: case 21: case 22: case 23: return "mountains";
    case 24: return "the road";            case 1: case 2: case 3: return "rough ground";
    default: return "open ground";
    }
}
static void horse_step_hook(void)                 /* s030 1462:2ac8 (terrain): the minutes of one step on the map */
{
    int t = (s16)rw(SS, (u16)(SP + 4));
    hook_call_original();
    if (ns_unwinding) return;
    int m = travel_horse_minutes(t, (s16)AX, travel_horses_fast());
    if (m != (s16)AX) { if (getenv("DL_FIX_LOG")) fprintf(stderr, "horses: a step on terrain %d takes %d minutes, not %d\n", t, m, (s16)AX); AX = (u16)m; }
}
static int minutes_base(int t)
{
    switch (t) {
    case 24: return 6;
    case 10: return 10; case 9: return 11; case 11: return 12; case 7: return 13; case 12: return 14;
    case 13: return 16; case 6: return 17; case 14: return 18; case 18: return 20; case 15: return 27;
    case 3: case 19: return 30; case 1: case 2: case 16: return 40; case 20: return 45;
    case 4: case 5: return 50; case 17: return 60; case 21: return 67; case 22: return 98; case 23: return 197;
    default: return 9;                                /* plains, farmland, fords, bridges, sites */
    }
}

/* the map as the game reads it: a data mod's DARKLAND.MAP if one is on (dos_host_path_read), read again
   when the mods change (of the same size: the plans' buffers are sized by it) */
static int map_gen = -1;
static void map_changed(void);
static int load_map(void)
{
    int gen = datamods_generation();
    if (terr && gen == map_gen) return 1;
    char p[1300]; dos_host_path_read("DARKLAND.MAP", p, sizeof p);
    FILE *f = fopen(p, "rb");
    if (!f) { snprintf(p, sizeof p, "%s/darkland.map", game_dir); f = fopen(p, "rb"); }
    if (!f) return terr != 0;
    if (terr) {                                       /* (the mods changed: the map again, if it is the same size) */
        unsigned char h[4];
        int same = fread(h, 1, 4, f) == 4 && (h[0] << 8 | h[1]) == mw && (h[2] << 8 | h[3]) == mh;
        if (!same) { fclose(f); map_gen = gen; fprintf(stderr, "travel: the mods' map is not the size of the one in use: auto-travel keeps the old until the next start\n"); return 1; }
        fseek(f, 0, SEEK_SET);
        free(terr); terr = 0; map_changed();
    }
    map_gen = gen;
    fseek(f, 0, SEEK_END); long n = ftell(f); fseek(f, 0, SEEK_SET);
    unsigned char *d = malloc((size_t)n);
    if (!d || fread(d, 1, (size_t)n, f) != (size_t)n) { fclose(f); free(d); return 0; }
    fclose(f);
    mw = d[0] << 8 | d[1]; mh = d[2] << 8 | d[3];
    if (mw <= 0 || mh <= 0 || mw > 1000 || mh > 2000 || 4 + 4 * mh > n) { free(d); return 0; }
    terr = calloc((size_t)mw * mh, 1);
    for (int y = 0; y < mh; y++) {
        long o = d[4 + 4 * y] | d[5 + 4 * y] << 8 | d[6 + 4 * y] << 16 | (long)d[7 + 4 * y] << 24;
        int x = 0;
        while (x < mw && o < n) {
            int b = d[o++], c = b >> 5;
            if (!c) break;
            while (c-- && x < mw) terr[y * mw + x++] = (unsigned char)(b & 31);
        }
    }
    free(d);
    return 1;
}

const unsigned char *travel_map(int *w, int *h) { if (!load_map()) return 0; *w = mw; *h = mh; return terr; }

int travel_terrain(int x, int y) { return terr && x >= 0 && y >= 0 && x < mw && y < mh ? terr[y * mw + x] : -1; }

/* ---------------------------------------------------------------- routes */
static int *dist, *prev;
static unsigned char *site;           /* tiles of locations (stepping on one enters it) */
static int field_x = -1, field_y = -1, field_seq;
void travel_test_terrain(int x, int y, int t) { if (load_map() && x >= 0 && y >= 0 && x < mw && y < mh) { terr[y * mw + x] = (unsigned char)t; field_x = -1; } }   /* (test uterrain: our copy only, the game's map unchanged) */

static short *enter;                  /* the location stepping on a tile enters, -1 none */

/* the game's rule (s030 1462:1300): on a site's terrain (26, 28 and up) the party enters the
 * first location, by index, within 1 tile (4 on terrain 29; one more to the east and south)
 * whose menu is not 0x62. Painted from the last location to the first so the first wins. */
static void mark_sites(void)
{
    size_t n = (size_t)mw * mh;
    if (!site) site = calloc(n, 1);
    if (!enter) enter = malloc(n * sizeof *enter);
    memset(site, 0, n);
    for (size_t k = 0; k < n; k++) enter[k] = -1;
    for (int i = G_NLOC - 1; i >= 0; i--) {
        u32 r = g_location(i);
        if (!r) continue;
        int lx = (s16)rw((u16)(r >> 16), (u16)(r + 4)), ly = (s16)rw((u16)(r >> 16), (u16)(r + 6));
        if (lx >= 0 && ly >= 0 && lx < mw && ly < mh) site[ly * mw + lx] = 1;
        if (rw((u16)(r >> 16), (u16)(r + 0x0c)) == 0x62) continue;
        for (int y = ly - 5; y <= ly + 4; y++)
            for (int x = lx - 5; x <= lx + 4; x++) {
                if (x < 0 || y < 0 || x >= mw || y >= mh) continue;
                int t = terr[y * mw + x], rr = t == 29 ? 4 : 1;
                if (t < 26 || t == 27) continue;
                if (x - rr <= lx && lx <= x + rr + 1 && y - rr <= ly && ly <= y + rr + 1) enter[y * mw + x] = (short)i;
            }
    }
}

static int blocked(int t) { return t == 1 || t == 2; }                 /* ocean, major river */
static int is_site(int idx) { int t = terr[idx]; return site[idx] || t == 26 || t == 28 || t == 29 || t == 30 || t == 31; }

typedef struct { int d, i; } HE;
static HE *hp; static int hn, hc;
static void hpush(int d, int i)
{
    if (hn == hc) { hc = hc ? hc * 2 : 65536; hp = realloc(hp, (size_t)hc * sizeof *hp); }
    int k = hn++;
    while (k) { int p = (k - 1) / 2; if (hp[p].d <= d) break; hp[k] = hp[p]; k = p; }
    hp[k].d = d; hp[k].i = i;
}
static HE hpop(void)
{
    HE t = hp[0], l = hp[--hn]; int k = 0;
    for (;;) { int c = 2 * k + 1; if (c >= hn) break; if (c + 1 < hn && hp[c + 1].d < hp[c].d) c++; if (hp[c].d >= l.d) break; hp[k] = hp[c]; k = c; }
    if (hn) hp[k] = l;
    return t;
}

/* the tiles the party's marker can stand on: the game keeps the marker within x 11..247, y 13..177 of the view
   and the view within the map (s030 1462:0c44), so the first six rows, the last one, the first column and the
   last are out of reach (Zürich is on the last row: a way along its road there left the party stuck at the
   edge, 1.4-RC2) */
static int reachable(int x, int y) { return y >= 6 && y <= mh - 2 && x >= 1 && x <= mw - 2; }

static int nb(int x, int y, int k, int *nx, int *ny, int *steps)
{
    int odd = y & 1;
    static const int DXE[2] = { 1, -1 };
    if (k < 2) { *nx = x + DXE[k]; *ny = y; *steps = 16; }
    else {
        int dy = k < 4 ? -1 : 1, right = k & 1;
        *nx = x - 1 + odd + right; *ny = y + dy; *steps = 8;
    }
    return *nx >= 0 && *ny >= 0 && *nx < mw && *ny < mh;
}

/* travel times (minutes) from (x, y) to every tile; locations block except as destinations */
static void field(int x0, int y0)
{
    size_t n = (size_t)mw * mh;
    if (!dist) { dist = malloc(n * sizeof *dist); prev = malloc(n * sizeof *prev); }
    sainttexts_speeds(&spd_any, &spd_woods); spd_horse = travel_horses_fast();
    for (size_t k = 0; k < n; k++) { dist[k] = 0x7fffffff; prev[k] = -1; }
    mark_sites();
    int s = y0 * mw + x0;
    dist[s] = 0; hn = 0; hpush(0, s);
    while (hn) {
        HE e = hpop();
        if (e.d != dist[e.i]) continue;
        int x = e.i % mw, y = e.i / mw;
        if (e.i != s && is_site(e.i)) continue;           /* one can arrive at a location, not pass it */
        for (int k = 0; k < 6; k++) {
            int nx, ny, st;
            if (!nb(x, y, k, &nx, &ny, &st) || !reachable(nx, ny)) continue;
            int ni = ny * mw + nx, t = terr[ni];
            if (blocked(t)) continue;
            int d = e.d + st * (minutes(terr[e.i]) + minutes(t)) / 2;
            if (d < dist[ni]) { dist[ni] = d; prev[ni] = e.i; hpush(d, ni); }
        }
    }
    field_x = x0; field_y = y0; field_seq++;
}

void travel_party_tile(int *x, int *y)
{
    int rowk = ((s16)g_rw(GV_map_marker_y) + 11) / 4;
    int py = rowk + (s16)g_rw(GV_map_buf_row) + (s16)g_rw(GV_map_view_row) - 1;
    int cold = (((py & 1) ? (s16)g_rw(GV_map_marker_x) + 16 : (s16)g_rw(GV_map_marker_x) + 24)) / 16;
    *x = (s16)g_rw(GV_map_view_col) + cold - 1; *y = py;
}

/* where the party is on the world map: the tile of the place it is in, or out in the wilds the tile
   it stands on (kept while a camp, a card, a battle or a screen is over the map); 0 when not known.
   The one answer for the screens that reckon travel from the party (the days to a seller, quests) */
int travel_party_at(int *x, int *y)
{
    int cur = (s16)g_rw(G_CUR_LOC);
    if (cur >= 0) {
        u32 r = g_location(cur);
        if (!r) return 0;
        *x = (s16)rw((u16)(r >> 16), (u16)(r + 4)); *y = (s16)rw((u16)(r >> 16), (u16)(r + 6));
        return 1;
    }
    if (!load_map()) return 0;
    travel_party_tile(x, y);
    return *x > 0 && *y > 0 && *x < mw && *y < mh;
}

static int map_ready(void) { return game_mode() == GM_MAP && load_map(); }

/* minutes from the party to tile (x, y), -1 if unreachable; fields are cached per party tile */
int travel_minutes(int x, int y)
{
    if (!map_ready()) return -2;
    int px, py; travel_party_tile(&px, &py);
    if (px < 0 || py < 0 || px >= mw || py >= mh) return -1;
    int a, w; sainttexts_speeds(&a, &w);
    if (px != field_x || py != field_y || a != spd_any || w != spd_woods || travel_horses_fast() != spd_horse) field(px, py);   /* (a saint's speed began or ended) */
    if (x < 0 || y < 0 || x >= mw || y >= mh) return -1;
    int d = dist[y * mw + x];
    return d == 0x7fffffff ? -1 : d;
}

static int plan(int tx, int ty)
{
    int px, py; travel_party_tile(&px, &py);
    if (px != field_x || py != field_y) field(px, py);
    int g = ty * mw + tx;
    if (dist[g] == 0x7fffffff) return 0;
    int n = 0;
    for (int i = g; i >= 0 && n < TRAVEL_MAXROUTE; i = prev[i]) n++;
    travel.n = n; travel.i = 1;                        /* route[0] is where the party stands */
    for (int i = g, k = n - 1; i >= 0 && k >= 0; i = prev[i], k--) { travel.rx[k] = i % mw; travel.ry[k] = i / mw; }
    travel.minutes = dist[g];
    return 1;
}

static int fresh;                          /* a journey asked for, its first step not yet taken */
int travel_to_tile(int x, int y, int loc, const char *name)
{
    if (!map_ready()) return 0;
    if (x < 0 || y < 0 || x >= mw || y >= mh) return 0;
    int px, py; travel_party_tile(&px, &py);
    field(px, py);
    if (!plan(x, y)) return 0;
    travel.active = 1; travel.loc = loc; travel.tx = x; travel.ty = y; camp_resume = 0;
    fresh = 1;                                           /* (its first step may still carry the key of a walk to a clicked point: step_hook) */
    snprintf(travel.name, sizeof travel.name, "%s", name ? name : "");
    travel.replan = 0; travel_min_left = -1; travel_stall = 0;
    fprintf(stderr, "travel: to %s (%d,%d) from (%d,%d): %d tiles, %d minutes\n", travel.name, x, y, px, py, travel.n, travel.minutes);
    { void plat_swallow_click(void); plat_swallow_click(); }   /* (the click that set it off: not for the game) */
    return 1;
}

void travel_stop(void) { travel.active = 0; }
static void travel_after_load(void);

/* a journey asked for from inside a town (the world map's "Leave and travel there"): set off as
   soon as the party is out on the travel map */
static int pend_loc = -1; static char pend_name[48]; static u32 pend_t;
u32 plat_ticks_ms(void);
void travel_after_leaving(int loc, const char *name) { pend_loc = loc; snprintf(pend_name, sizeof pend_name, "%s", name ? name : ""); pend_t = plat_ticks_ms(); }
static int pending_check(void)
{
    if (pend_loc < 0) return 0;
    if (plat_ticks_ms() - pend_t > 60000) { pend_loc = -1; return 0; }
    if (!map_ready()) return 0;
    int loc = pend_loc; pend_loc = -1;
    if (!travel_to_loc(loc, pend_name)) { void ui_notice(const char *); ui_notice("No route there from here."); return 0; }
    return 1;
}

/* a location is entered by stepping on a tile of a site near it (a city covers several): the
 * goal is the nearest reachable tile that enters this location, or its own tile. (The nearest
 * site tile was taken before: one 3 or 4 tiles from a city's centre entered nothing, and the
 * party stood still beside Kassel.) */
int travel_minutes_loc(int loc, int *gx, int *gy)
{
    u32 r = g_location(loc);
    if (!r || travel_minutes(0, 0) == -2 || !enter) return -1;   /* also refreshes the field */
    int lx = (s16)rw((u16)(r >> 16), (u16)(r + 4)), ly = (s16)rw((u16)(r >> 16), (u16)(r + 6));
    int best = -1;
    for (int y = ly - 5; y <= ly + 4; y++)
        for (int x = lx - 5; x <= lx + 4; x++) {
            if (x < 0 || y < 0 || x >= mw || y >= mh) continue;
            if (enter[y * mw + x] != loc) continue;
            int d = travel_minutes(x, y);
            if (d >= 0 && (best < 0 || d < best)) { best = d; if (gx) *gx = x; if (gy) *gy = y; }
        }
    if (best < 0 && (best = travel_minutes(lx, ly)) >= 0) { if (gx) *gx = lx; if (gy) *gy = ly; }   /* (none: its own tile) */
    return best;
}

/* minutes of travel from tile (ox, oy) to location loc, as the party would go (the same search,
   from another start: a town the party is in, for "how far is it" in towns' lists); -1 no way */
int travel_minutes_loc_from(int ox, int oy, int loc)
{
    u32 r = g_location(loc);
    if (!r || !load_map() || ox < 0 || oy < 0 || ox >= mw || oy >= mh) return -1;
    int a, w; sainttexts_speeds(&a, &w);
    if (ox != field_x || oy != field_y || a != spd_any || w != spd_woods || travel_horses_fast() != spd_horse || !dist) field(ox, oy);
    if (!enter || !dist) return -1;
    int lx = (s16)rw((u16)(r >> 16), (u16)(r + 4)), ly = (s16)rw((u16)(r >> 16), (u16)(r + 6));
    int best = -1;
    for (int y = ly - 5; y <= ly + 4; y++)
        for (int x = lx - 5; x <= lx + 4; x++) {
            if (x < 0 || y < 0 || x >= mw || y >= mh || enter[y * mw + x] != loc) continue;
            int d = dist[y * mw + x];
            if (d != 0x7fffffff && (best < 0 || d < best)) best = d;
        }
    if (best < 0 && lx >= 0 && ly >= 0 && lx < mw && ly < mh && dist[ly * mw + lx] != 0x7fffffff) best = dist[ly * mw + lx];
    return best;
}

/* the way the party would take to location loc (as travel_to_loc would): its tiles, the party's first;
   n at most max, 0 if no way (for the world map's dotted line) */
int travel_preview_loc(int loc, short *xs, short *ys, int max)
{
    int gx = -1, gy = -1;
    if (travel_minutes_loc(loc, &gx, &gy) < 0 || !dist) return 0;
    int g = gy * mw + gx, n = 0;
    for (int i = g; i >= 0 && n < 100000; i = prev[i]) n++;
    if (n > max) return 0;
    for (int i = g, k = n - 1; i >= 0 && k >= 0; i = prev[i], k--) { xs[k] = (short)(i % mw); ys[k] = (short)(i / mw); }
    return n;
}

int travel_to_loc(int loc, const char *name)
{
    int gx = -1, gy = -1;
    if (travel_minutes_loc(loc, &gx, &gy) < 0) return 0;
    return travel_to_tile(gx, gy, loc, name);
}

/* ---------------------------------------------------------------- walking the route */
static void tile_of(int mx, int my, int *tx, int *ty)
{
    int rowk = (my + 11) / 4;
    int py = rowk + (s16)g_rw(GV_map_buf_row) + (s16)g_rw(GV_map_view_row) - 1;
    *ty = py;
    *tx = (s16)g_rw(GV_map_view_col) + ((py & 1) ? mx + 16 : mx + 24) / 16 - 1;
}

static int marker_target(int tx, int ty, int *mx, int *my)
{
    int vx = (s16)g_rw(GV_map_view_col), vr = (s16)g_rw(GV_map_buf_row) + (s16)g_rw(GV_map_view_row);
    *my = 4 * (ty - vr) - 6;
    *mx = 16 * (tx - vx) + ((ty & 1) ? 7 : -1);
    return 1;
}

u32 plat_ticks_ms(void);
static u32 map_polled;                      /* when the overland loop last took a step (it does while the map is up) */
/* the overland loop asks for a key at least every 250 ms or so while the party walks (more
 * on a slow or busy machine: the names on the map blinked with a 300 ms limit); cards and
 * other screens end the map mode anyway (game_mode), the limit only covers the map's own
 * message boxes */
int travel_map_live(void) { return travel_enabled && plat_ticks_ms() - map_polled < 1200; }

/* (fix mapfoot) when the step pulls the view down to the map's last rows (s030 1462:0c44, the clamp at the
   foot) the original
     - moves the marker up 5 pixels for each row the view went down instead of 4 (D_2868 += (occ - D_286c) * 5;
       the top and the 23-row scrolls are right): the party jumps two to four rows north, near Basel beside a
       village it then walked into;
     - sets the view buffer's top row (D_286e) without reading the rows (1462:1dd4, as the other branches do):
       until the next read the map's terrain is taken from rows two or so off, and the party met water that was
       not there (beside Konstanz, stopping a journey).
   Put the marker where the view's move leaves it; read the rows and draw the view and the marker again. */
int ns_call(int sect, u16 seg, u16 off, int n, ...);
static void foot_fix(int e0, int c0, int y0)
{
    if (!fix_is_on("mapfoot") || !load_map()) return;
    int e1 = (s16)g_rw(GV_map_buf_row), c1 = (s16)g_rw(GV_map_view_row), y1 = (s16)g_rw(GV_map_marker_y);
    if ((e1 == e0 && c1 == c0) || e1 != mh - 0x83 || c1 != mh - e1 - 0x30 || y0 < 150 || abs(y1 - y0 + 92) <= 1) return;   /* (the foot's clamp only) */
    int y = y1 - 5 * (c0 - c1) - 4 * ((e1 + c1) - (e0 + c0));
    if (getenv("DL_TRAVEL_LOG")) fprintf(stderr, "travel: the map's foot: marker y %d -> %d (view %d+%d -> %d+%d)\n", y1, y, e0, c0, e1, c1);
    g_ww(GV_map_marker_y, (u16)y);
    if (e1 != e0) ns_call(30, 0x1462, 0x1dd4, 3, g_rw(0xe3f4), e1, e0);                      /* (DS:e3f4 DARKLAND.MAP's FILE) */
    ns_call(30, 0x1462, 0x20d2, 2, g_rw(GV_map_view_col), c1);                                  /* the view */
    ns_call(30, 0x1462, 0x16c6, 4, g_rw(GV_map_marker_x), y, g_rw(0x2910), g_rw(0x8676));      /* the marker (frame, facing) */
}

/* travel.camp_at_8 (the campfire under the clock, ui/travel.cpp): a party on the move when the clock strikes 20:00 stops
 * and makes camp (the game's C), since a day in camp or at an inn (camp_spend_day, s036 1462:147a) lasts until 5:00, or until
 * 5:00 the day after when that is less than 9 hours away: from 20:00 a night of 9 hours, from 21:00 one of 32. 1: when a
 * member needs rest (travel_camp_needed); 2: always (alchemy on the road). Once a day; a step that ends
 * in an encounter leaves it for the next step on the map at that hour. On auto-travel, a step that may take an hour or
 * more (hills, mountains: travel time per step, s030 1462:2ac8) is not begun at 19:00 lest it pass 20:00 by. */
static long camp_done, camp_due = -1;
/* a game loaded (saves_on_loaded): its journey, its camp at 20:00 and a trip waiting to start were the old
   game's (a camp that night already made, a camp due, a journey to take up after it) */
static int forced_x = -1, forced_y = -1;      /* the tile the last step made certain was taken from (encounter_weight_hook) */
static int altar_met = -1;                     /* fix altarroad: the pagan altar whose surroundings brought an encounter */
static void travel_after_load(void) { travel.active = 0; camp_done = 0; camp_due = -1; camp_resume = 0; pend_loc = -1; forced_x = forced_y = -1; altar_met = -1; }
/* a place adding far more than any other to the chance of an encounter beside it: the pagan altars (99) */
static int altar_heavy(int l)
{
    u32 a = g_location(l);
    return a && (s16)rw((u16)(a >> 16), (u16)((a & 0xffff) + 0x0a)) >= 50;
}
/* the party more than two tiles from place l */
static int altar_away(int l)
{
    u32 a = g_location(l); int px = -1, py = -1;
    if (!a) return 1;
    travel_party_tile(&px, &py);
    int dx = px - (s16)rw((u16)(a >> 16), (u16)((a & 0xffff) + 4)), dy = py - (s16)rw((u16)(a >> 16), (u16)((a & 0xffff) + 6));
    return dx > 2 || dx < -2 || dy > 2 || dy < -2;
}
static long today(void) { return (long)(s16)g_rw(GV_cur_year) * 400 + (s16)g_rw(GV_cur_month) * 32 + (s16)g_rw(GV_cur_day); }
/* a member needs rest: short of Strength, or of more Divine Favor than a night brings back. What comes back
   without a camp, from the game's hourly update of the party (hours_pass, s029 0e76:255a, on the road and in
   towns): Endurance each hour to 4 short of full, then 1 an hour to 2 short (a camp is not needed for it: the last
   2 are a sliver, his word); Divine Favor at midnight by Religious Training / (20 to 24), at least 1, at most 5
   (the least of it counted here); Strength only by chance (one in 150 for each point of the party's best Healing). */
static char camp_why[80];                   /* (the log's: who needed it) */
int travel_camp_needed(void)
{
    for (int m = 0; m < 5; m++) {
        int st = gm_member_status(m);
        if (st != 1 && st != 2) continue;
        int c, x; gm_member_attr(m, ATTR_STR, &c, &x);
        if (c < x) { snprintf(camp_why, sizeof camp_why, "member %d: Strength %d of %d", m, c, x); return 1; }
        int night = gm_member_skill(m, SKILL_RELIGION) / 24; if (night < 1) night = 1; if (night > 5) night = 5;
        gm_member_attr(m, ATTR_DF, &c, &x);
        if (x - c > night) { snprintf(camp_why, sizeof camp_why, "member %d: Divine Favor %d of %d, a night brings back %d", m, c, x, night); return 1; }
    }
    snprintf(camp_why, sizeof camp_why, "nobody needs rest");
    return 0;
}
static int camp_now(const char *why)
{
    int mode = config_get_int("travel.camp_at_8", 0);
    if (!mode || config_get_int("original", 0) || camp_done == today()) return 0;
    camp_done = today();
    if (mode == 1 && !travel_camp_needed()) { fprintf(stderr, "travel: no camp at %d:00 (%s)\n", (s16)g_rw(GV_cur_hour), camp_why); return 0; }
    void ui_notice(const char *); void plat_press_key(int scancode);
    if (travel.active) {                                 /* auto-travel goes on after the camp, as after an encounter */
        camp_resume = 1; camp_seen = lodge_entered; camp_tx = travel.tx; camp_ty = travel.ty; camp_loc = travel.loc;
        snprintf(camp_name, sizeof camp_name, "%s", travel.name);
    }
    travel.active = 0;
    plat_press_key(6);                                   /* (SDL_SCANCODE_C: the game's camp) */
    fprintf(stderr, "travel: camp at %d:00 (%s, travel.camp_at_8 %d%s%s)\n", (s16)g_rw(GV_cur_hour), why, mode, mode == 1 ? ", " : "", mode == 1 ? camp_why : "");
    ui_notice((s16)g_rw(GV_cur_hour) == 20 ? "20:00: the party makes camp (the campfire under the clock). A night in camp lasts until 5:00."
                                           : "The party makes camp before 20:00 (the campfire under the clock): the journey ahead would run past it.");
    return 1;
}

static void step_hook(void)                 /* s030 1462:0c44 (key): one step of the overland loop */
{
    int started = pending_check();                  /* (this step's key was read before: not the player's taking over) */
    /* (nor is the first step after a journey was asked for: the game's loop goes on making direction keys from a point
       clicked before, s030 overland_loop, until a key is pressed - the journey's own first key ends that. Until
       1.5.1-RC21 such a step called the journey off, and "Travel there" did nothing while the party was walking) */
    if (fresh) { fresh = 0; if (travel.active) started = 1; }
    { static int lg = -1; if (lg < 0) lg = getenv("DL_MAP_POLL_LOG") != 0; u32 t = plat_ticks_ms(); if (lg && t - map_polled > 200) fprintf(stderr, "map poll gap %u ms\n", t - map_polled); }
    map_polled = plat_ticks_ms();
    if (camp_resume && !travel.active && lodge_entered != camp_seen) {   /* back from the camp at 20:00: on with the journey */
        int px, py; travel_party_tile(&px, &py);
        camp_resume = 0;
        field(px, py);
        if (plan(camp_tx, camp_ty)) {
            travel.active = 1; travel.loc = camp_loc; travel.tx = camp_tx; travel.ty = camp_ty; snprintf(travel.name, sizeof travel.name, "%s", camp_name);
            travel.replan = 0; travel_min_left = -1; travel_stall = 0; started = 1;
            fprintf(stderr, "travel: on to %s after the camp (%d tiles)\n", travel.name, travel.n);
        }
    }
    if (travel.active) {
        u16 key = rw(SS, (u16)(SP + 4));
        if (key != 0x4c35 && !started) { travel.active = 0; fprintf(stderr, "travel: stopped by key %04x (the player took over)\n", key); }   /* the player took over */
        else {
            int px, py; travel_party_tile(&px, &py);
            if (travel.replan) { travel.replan = 0; field(px, py); if (!plan(travel.tx, travel.ty)) travel.active = 0; }
            /* where on the route are we? (after an encounter the party may stand elsewhere) */
            int found = -1;
            for (int k = travel.i - 1; k < travel.n && k < travel.i + 3; k++) if (k >= 0 && travel.rx[k] == px && travel.ry[k] == py) found = k;
            if (found < 0) { field(px, py); if (!plan(travel.tx, travel.ty)) travel.active = 0; found = 0; travel_min_left = -1; }   /* (elsewhere: its progress counted from here) */
            if (travel.active) {
                travel.i = found + 1;
                if (travel.i >= travel.n) { travel.active = 0; if (getenv("DL_TRAVEL_LOG")) fprintf(stderr, "travel: arrived at (%d,%d)\n", px, py); }   /* arrived (a location is entered by the game) */
            }
            if (travel.active && (s16)g_rw(GV_cur_hour) == 19                    /* a long step from 19:00 could pass 20:00 by (travel.camp_at_8) */
                && (minutes(travel_terrain(px, py)) >= 60 || minutes(travel_terrain(travel.rx[travel.i], travel.ry[travel.i])) >= 60))
                camp_now("a long step ahead");
            if (travel.active) {
                int mx, my; marker_target(travel.rx[travel.i], travel.ry[travel.i], &mx, &my);
                int x = (s16)g_rw(GV_map_marker_x), y = (s16)g_rw(GV_map_marker_y);
                /* the marker's tile is a rectangular approximation of the hex grid: a straight
                 * line between two tiles' centres can graze a third tile (a town would then be
                 * entered). Of the eight keys take the one that gets closest to the next tile's
                 * centre while every position it can lead to stays on this tile or the next. */
                static const u16 KEYS[8] = { 0x4700, 0x4800, 0x4900, 0x4b00, 0x4d00, 0x4f00, 0x5000, 0x5100 };
                static const int KX[8] = { -1, 0, 1, -1, 1, -1, 0, 1 }, KY[8] = { -1, -1, -1, 0, 0, 1, 1, 1 };
                u16 k = 0x4c35; long bestd = -1;
                int nx = travel.rx[travel.i], ny = travel.ry[travel.i];
                for (int c = 0; c < 8; c++) {
                    int ok = 1;
                    for (int v = 0; v < 2 && ok; v++) {               /* vertical steps happen every other call */
                        int qx = x + KX[c], qy = y + (v ? KY[c] : 0), tx, ty;
                        tile_of(qx, qy, &tx, &ty);
                        if (!((tx == px && ty == py) || (tx == nx && ty == ny))) ok = 0;
                    }
                    if (!ok) continue;
                    long ddx = mx - (x + KX[c]), ddy = my - (y + KY[c]);
                    long d = ddx * ddx + 4 * ddy * ddy;
                    if (bestd < 0 || d < bestd) { bestd = d; k = KEYS[c]; }
                }
                if (bestd < 0) {                                       /* no safe key: head straight for it */
                    if (x > mx && y > my) k = 0x4700; else if (x > mx && y < my) k = 0x4f00;
                    else if (x < mx && y > my) k = 0x4900; else if (x < mx && y < my) k = 0x5100;
                    else if (x > mx) k = 0x4b00; else if (x < mx) k = 0x4d00;
                    else if (y > my) k = 0x4800; else if (y < my) k = 0x5000;
                }
                ww(SS, (u16)(SP + 4), k);
                { static int lg = -1; if (lg < 0) lg = getenv("DL_TRAVEL_STEPS") != 0;
                  if (lg) fprintf(stderr, "travel step: tile (%d,%d) next (%d,%d) marker %d,%d target %d,%d view %d+%d col %d key %04x\n", px, py, nx, ny, x, y, mx, my,
                                  (s16)g_rw(GV_map_buf_row), (s16)g_rw(GV_map_view_row), (s16)g_rw(GV_map_view_col), k); }
                int left = 0, from = py * mw + px;
                (void)from;
                if (field_x >= 0) { int d = dist[travel.ty * mw + travel.tx], here = dist[py * mw + px]; left = d - (here == 0x7fffffff ? 0 : here); }
                travel.left = left;
                /* a safety: the journey has got no nearer its end for many steps (each costs time): stop rather than let
                   the days pass where the party stands, or walks to and fro (water the game found in the way, again and
                   again, where the map has none: after RC8 a party walked in place by the bridge north of Nymwegen, cause not found) */
                if (travel_min_left < 0 || left < travel_min_left) { travel_min_left = left; travel_stall = 0; }
                else if (++travel_stall > 150) {
                    void ui_notice(const char *);
                    travel.active = 0; travel_stall = 0;
                    fprintf(stderr, "travel: stopped, no nearer in 150 steps: tile (%d,%d) terrain %d, next (%d,%d) terrain %d, marker %d,%d, view %d+%d col %d, last step %d\n",
                            px, py, travel_terrain(px, py), nx, ny, travel_terrain(nx, ny), x, y, (s16)g_rw(GV_map_buf_row), (s16)g_rw(GV_map_view_row),
                            (s16)g_rw(GV_map_view_col), travel_step_result);
                    ui_notice("Travel stopped: the party could get no further along this route.");
                }
            }
        }
    }
    int e0 = (s16)g_rw(GV_map_buf_row), c0 = (s16)g_rw(GV_map_view_row), y0 = (s16)g_rw(GV_map_marker_y);
    int x0 = (s16)g_rw(GV_map_marker_x), v0 = (s16)g_rw(GV_map_view_col), h0 = (s16)g_rw(GV_cur_hour);
    hook_call_original();
    if (unw_active) return;                                  /* (a load from the map's menu bar: AX is not this step's) */
    int r = (s16)AX; u16 dx_r = DX;
    foot_fix(e0, c0, y0);
    travel_step_result = r;
    if (r == 1000 || r == 2000) {                            /* (fix altarroad: an encounter beside a pagan altar) */
        int l = (s16)g_rw(G_CUR_LOC);
        if (altar_heavy(l) && altar_met != l) { altar_met = l; if (getenv("DL_TRAVEL_LOG")) fprintf(stderr, "travel: an encounter by place %d: it adds no more to the chance until reached or left (fix altarroad %d)\n", l, fix_is_on("altarroad")); }
    } else if (r >= 0 && r < G_NLOC) altar_met = -1;
    {   /* travel.camp_at_8: on the move, the clock strikes 20:00 */
        int moved = e0 != (s16)g_rw(GV_map_buf_row) || c0 != (s16)g_rw(GV_map_view_row) || y0 != (s16)g_rw(GV_map_marker_y)
                    || x0 != (s16)g_rw(GV_map_marker_x) || v0 != (s16)g_rw(GV_map_view_col);
        checks_map_step(r, moved);
        if (moved && !travel.active && camp_resume) camp_resume = 0;   /* (walked by hand meanwhile: no journey taken up later) */
        /* (a step that brings an encounter or a place leaves the marker where it was - "not moved" - with the hour struck:
           the camp is due all the same, on the next step. Asked only of steps that moved, until 1.5.1-RC21, that night's
           camp was lost) */
        if ((s16)g_rw(GV_cur_hour) == 20 && (h0 == 19 || camp_due == today())) {
            if (r >= 0) camp_due = today();               /* an encounter, a place: on the next step */
            else if (moved) camp_now("20:00");
        }
    }
    if (travel.active && r >= 0 && getenv("DL_TRAVEL_LOG")) { int px, py; travel_party_tile(&px, &py); fprintf(stderr, "travel: step result %d at (%d,%d), route %d/%d\n", r, px, py, travel.i, travel.n); }
    if (travel.active && r >= 0) {
        if (r == 9999) travel.replan = 1;                     /* water in the way: plan again */
        else if (r < G_NLOC) travel.active = 0;               /* entered a location (the destination or not) */
        /* 1000 / 2000: an encounter; the walk goes on when the map is back */
    }
    /* the step's own result back in AX: the map's loop reads it (overland_loop: a value of 0 or more is a place to enter
       or a card to run), and what was called above after the step (foot_fix's redraw, the camp) leaves its own there */
    if (!unw_active) { AX = (u16)r; DX = dx_r; }
}

static void delay_hook(void)                /* s030 1767:0046: the pause between steps */
{
    static int n;
    /* travel_fast: 0 the game's pace, 1 four times as fast, 2 at once */
    if (travel.active && (travel_fast >= 2 || (travel_fast == 1 && (n++ & 3)))) { AX = 0; hook_return_far(0); return; }
    hook_call_original();
}

void travel_set(int on, int fast)
{
    travel_enabled = on; travel_fast = fast;
    config_set_int("travel.auto", on); config_set_int("travel.fast", fast);
    hook_install(30, 0x1462, 0x0c44, step_hook);     /* always: it also tells what a step led to (travel_step_result) */
    if (on) hook_install(30, 0x1767, 0x0046, delay_hook);
    else { hook_remove(30, 0x1767, 0x0046, delay_hook); travel.active = 0; }
}

/* how often the road brings an encounter (travel.encounters, % of the game's rate). Each step
 * on the map the game rolls rand(1000) against (n + 1) x a weight for the terrain and the
 * nearest place (s030 1462:2d44), n a count set to 0 each time the party comes onto the map
 * (overland_open: out of a town, after a card) that grows by 1 at about 1 step in 50, to 10 at
 * most (D_e488, 1462:1300); the weight is what is scaled here: below
 * 100 % a step's weight is 0 (no encounter) that often, above it the weight grows. */
static void encounter_weight_hook(void)
{
    int t = (s16)rw(SS, (u16)(SP + 4)), loc = (s16)rw(SS, (u16)(SP + 6));   /* (type, loc): the terrain stepped on, the nearest place */
    /* fix altarroad: the six pagan altars add 99 to the weight (DARKLAND.LOC +0x0a; no other place more than 5), a tenth
       of a chance at each of the marker's pixel steps beside one, and the step that brings an encounter puts the marker
       back where it was: the party met encounter after encounter on the same tile (his report 2026-11-16, six in a row
       before the Pagan Altar near Frankfurt an der Oder). After one there, the altar adds nothing until the party has
       left its surroundings or reached it: the terrain's own weight only. (Its surroundings: the game counts the altar
       only on the cells beside it, and after a card the marker sets off again from the middle of its tile, outside
       them: walked away means more than two tiles off) */
    if (altar_met >= 0 && loc != altar_met && altar_away(altar_met)) altar_met = -1;
    if (altar_met >= 0 && fix_is_on("altarroad")) { u16 at = (u16)(SP + 6); ww(SS, at, 0xffff); hook_call_original(); ww(SS, at, (u16)loc); }
    else hook_call_original();
    /* an encounter due (a night in camp brought one; a test's uenc) makes this step's encounter certain - but
       only where the game has encounter cards: on a river (terrain 3; 1 and 2 are not stepped on) its step with
       an encounter brings none (s030 1462:02c0 draws no card there) and goes nowhere, and a party camped by the
       river NW of Graz could not step off it (1.4.6-RC6, "the river acted as a wall"). There the step is the
       game's own, and the encounter comes at the next one on land. Elsewhere too a step can bring no card (near a
       place with some of its events, a summer's month in some terrains: the soak test, by a bridge): one such
       step is made certain per tile, and the next from the same tile is the game's own, so the party walks on and
       the encounter is tried again from the next tile (encounters.c gives it up after six tries). */
    if (encounters_force_pending() && t > 3) {
        int px = -1, py = -1; travel_party_tile(&px, &py);
        if (!encounters_forced_tries() || px != forced_x || py != forced_y) { forced_x = px; forced_y = py; AX = 1000; encounters_forced_step(); return; }
    }
    int pct = config_get_int("travel.encounters", 100);
    if (config_get_int("original", 0) || pct == 100) return;
    int w = (s16)AX;
    if (pct < 100) { if (rand() % 100 >= pct) w = 0; }
    else w = (w * pct + 50) / 100;
    { static int lg = -1; if (lg < 0) lg = getenv("DL_ENC_LOG") != 0; if (lg) fprintf(stderr, "encounter weight %d -> %d (%d %%)\n", (s16)AX, w, pct); }
    AX = (u16)w;
}

/* how often the streets of a town bring trouble at night (travel.street_encounters, % of the
 * game's rate). Two rolls make it:
 *   the night watch ($Night00): the night main street ($MainS02, card 8) and side streets
 *     ($SideS01, card 10) ask vec_20e9 (s039 1462:0000) on entry for the chance D (%) of
 *     meeting it at each move (4..9 and 1..6, more where the town is on its guard); the option's
 *     chance shown and the roll both use it;
 *   the cutthroat thieves ($CityT00): leaving the night side streets the party slips past them
 *     when T > rand(100), T = (the party's average Stealth + Streetwise) / 2, through clamp_range
 *     (s029 1367:0066) called at s046 194b:02d6 - with skills about 20, thieves 8 times in 10.
 * Both are scaled here: D by pct, and the chance of the thieves (100 - T) by pct. */
static int street_pct(void) { return config_get_int("original", 0) ? 100 : config_get_int("travel.street_encounters", 100); }
static int scale_chance(int c, int pct)               /* c% times pct%, rounded at random (the chances are small) */
{
    int x = c * pct;
    return x / 100 + (rand() % 100 < x % 100 ? 1 : 0);
}
static void watch_chance_hook(void)                   /* vec_20e9 (v, ?, lo): a town's chance of trouble */
{
    int card = (s16)g_rw(0xa772), pct = street_pct();
    hook_call_original();
    if (pct == 100 || (card != 8 && card != 10)) return;
    int d = (s16)AX, nd = scale_chance(d, pct);
    if (nd > 99) nd = 99;
    if (getenv("DL_ENC_LOG")) fprintf(stderr, "street: the watch %d%% -> %d%% (card %d)\n", d, nd, card);
    AX = (u16)nd;
}
static void clamp_hook(void)                          /* clamp_range (lo, hi, v), s029 1367:0066 */
{
    u16 ret = rw(SS, SP);
    int card = (s16)g_rw(0xa772), pct = street_pct();
    hook_call_original();
    if (pct == 100 || ret != 0x02db || card != 10) return;   /* (only the thieves' roll leaving the night side streets) */
    int t = (s16)AX, miss = 100 - t, nm = scale_chance(miss, pct);
    if (nm > 100) nm = 100;
    if (getenv("DL_ENC_LOG")) fprintf(stderr, "street: thieves %d%% -> %d%%\n", miss, nm);
    AX = (u16)(100 - nm);
}

void travel_init(void)
{
    saves_on_loaded(travel_after_load);                    /* (a journey of the game before does not go on in the one loaded, 1.4-RC2) */
    travel_set(config_get_int("travel.auto", 1), config_get_int("travel.fast", 1));
    hook_install(30, 0x1462, 0x2d44, encounter_weight_hook);
    hook_install(39, 0x1462, 0x0000, watch_chance_hook);
    hook_install(29, 0x1367, 0x0066, clamp_hook);
    hook_install(30, 0x1462, 0x2ac8, horse_step_hook);     /* (rules.horses_speed, read at each step) */
}

/* Ctrl+click at game pixel (gx, gy) on the travel map */
void travel_click(int gx, int gy)
{
    if (!travel_enabled || !map_ready() || gx < 62) return;
    int mx = gx - 0x41, my = gy - 0x15;                       /* marker coordinates, as the game takes a click */
    int rowk = (my + 11) / 4;
    int ty = rowk + (s16)g_rw(GV_map_buf_row) + (s16)g_rw(GV_map_view_row) - 1;
    int tx = (s16)g_rw(GV_map_view_col) + ((ty & 1) ? mx + 16 : mx + 24) / 16 - 1;
    /* a location there? then travel to it */
    for (int i = 0; i < G_NLOC; i++) {
        u32 r = g_location(i);
        if (!r) continue;
        int lx = (s16)rw((u16)(r >> 16), (u16)(r + 4)), ly = (s16)rw((u16)(r >> 16), (u16)(r + 6));
        if (abs(lx - tx) <= 1 && abs(ly - ty) <= 1) {
            char b[24]; g_str((u16)(r >> 16), (u16)(r + 0x26), b, sizeof b);
            if (travel_to_loc(i, b)) return;
        }
    }
    if (blocked(travel_terrain(tx, ty))) return;
    travel_to_tile(tx, ty, -1, "the marked place");
}

/* tests: travel to the nearest location of a type (6 = mine ...) */
int travel_nearest(int type)
{
    int best = -1, bm = 0;
    for (int i = 0; i < G_NLOC; i++) {
        u32 r = g_location(i);
        if (!r || rw((u16)(r >> 16), (u16)r) != type) continue;
        int m = travel_minutes_loc(i, 0, 0);
        if (m >= 0 && (best < 0 || m < bm)) { best = i; bm = m; }
    }
    if (best < 0) return 0;
    if (getenv("DL_TRAVEL_LOG")) fprintf(stderr, "travel: nearest of type %d is %d (%d minutes)\n", type, best, bm);
    return travel_to_loc(best, "nearest");
}

/* ---------------------------------------------------------------- the boats' ways
 * a boat from the docks of town a to town b ($Docks00, DARKLAND.CTY +0x4a..): the way it goes on
 * the map: along the rivers and the coasts, overland only to reach the water; the towns' own
 * tiles first and last. 0: no way by
 * water (the caller draws a straight line). Kept per pair. */
typedef struct { int a, b, n; short *x, *y; } BoatWay;
static BoatWay *boats; static int nboats;
/* where a boat goes: the sea (1), the great rivers (2) and the lesser ones (3: the Leine at
   Hannover, the Oker at Braunschweig) */
static int boat_water(int t) { return t == 1 || t == 2 || t == 3; }
/* each water tile's distance (in steps) to the nearest land: 0 on land (the boats' ways); and the
   shallows between an island and the coast (both within 4 steps: the Wadden behind the Frisian
   islands, where only small boats went) */
static unsigned char *shore_dist, *wadden;
static void map_changed(void) { field_x = -1; free(shore_dist); free(wadden); shore_dist = wadden = 0; }   /* (the plans and the shores worked out anew from the new map) */
static void dist_from(unsigned char *d, int *q, const int *is_src)
{
    size_t n = (size_t)mw * mh; int h = 0, tl = 0;
    for (size_t i = 0; i < n; i++) { if (is_src[i]) { d[i] = 0; q[tl++] = (int)i; } else d[i] = 255; }
    while (h < tl) {
        int i = q[h++], x = i % mw, y = i / mw;
        if (d[i] >= 12) continue;
        for (int k = 0; k < 6; k++) {
            int nx, ny, st; if (!nb(x, y, k, &nx, &ny, &st)) continue;
            int ni = ny * mw + nx;
            if (d[ni] > d[i] + 1) { d[ni] = (unsigned char)(d[i] + 1); q[tl++] = ni; }
        }
    }
}
static void shore_dist_build(void)
{
    size_t n = (size_t)mw * mh;
    shore_dist = malloc(n); wadden = calloc(n, 1);
    int *q = malloc(n * sizeof *q), *src = malloc(n * sizeof *src), *comp = malloc(n * sizeof *comp);
    unsigned char *di = malloc(n), *dm = malloc(n);
    if (!shore_dist || !wadden || !q || !src || !comp || !di || !dm) { if (shore_dist) memset(shore_dist, 2, n); free(q); free(src); free(comp); free(di); free(dm); return; }
    for (size_t i = 0; i < n; i++) src[i] = !boat_water(terr[i]);
    dist_from(shore_dist, q, src);
    /* the land's pieces, and their sizes: a small one is an island */
    for (size_t i = 0; i < n; i++) comp[i] = -1;
    int *sz = NULL, nc = 0;
    for (size_t i0 = 0; i0 < n; i0++) {
        if (!src[i0] || comp[i0] >= 0) continue;
        int h = 0, tl = 0; q[tl++] = (int)i0; comp[i0] = nc;
        while (h < tl) {
            int i = q[h++], x = i % mw, y = i / mw;
            for (int k = 0; k < 6; k++) { int nx, ny, st; if (!nb(x, y, k, &nx, &ny, &st)) continue; int ni = ny * mw + nx; if (src[ni] && comp[ni] < 0) { comp[ni] = nc; q[tl++] = ni; } }
        }
        sz = realloc(sz, (size_t)(nc + 1) * sizeof *sz); sz[nc++] = tl;
    }
    for (size_t i = 0; i < n; i++) src[i] = comp[i] >= 0 && sz[comp[i]] < 300;
    dist_from(di, q, src);
    for (size_t i = 0; i < n; i++) src[i] = comp[i] >= 0 && sz[comp[i]] >= 300;
    dist_from(dm, q, src);
    for (size_t i = 0; i < n; i++) wadden[i] = terr[i] == 1 && di[i] <= 4 && dm[i] <= 4;
    free(sz); free(q); free(src); free(comp); free(di); free(dm);
}
int travel_boat_way(int a, int b, const short **xs, const short **ys)
{
    for (int i = 0; i < nboats; i++) if (boats[i].a == a && boats[i].b == b) { *xs = boats[i].x; *ys = boats[i].y; return boats[i].n; }
    if (!load_map()) return 0;
    u32 ra = g_location(a), rb2 = g_location(b);
    if (!ra || !rb2) return 0;
    int ax = (s16)rw((u16)(ra >> 16), (u16)(ra + 4)), ay = (s16)rw((u16)(ra >> 16), (u16)(ra + 6));
    int bx = (s16)rw((u16)(rb2 >> 16), (u16)(rb2 + 4)), by = (s16)rw((u16)(rb2 >> 16), (u16)(rb2 + 6));
    if (ax < 0 || ay < 0 || ax >= mw || ay >= mh || bx < 0 || by < 0 || bx >= mw || by >= mh) return 0;
    /* searched within the two towns' box and a margin round it (a coast route bends out, not far) */
    int X0 = (ax < bx ? ax : bx) - 24, X1 = (ax > bx ? ax : bx) + 24, Y0 = (ay < by ? ay : by) - 48, Y1 = (ay > by ? ay : by) + 48;
    if (X0 < 0) X0 = 0; if (Y0 < 0) Y0 = 0; if (X1 >= mw) X1 = mw - 1; if (Y1 >= mh) Y1 = mh - 1;
    int bw = X1 - X0 + 1, bh = Y1 - Y0 + 1;
    size_t n = (size_t)bw * bh;
#define BI(x, y) (((y) - Y0) * bw + ((x) - X0))
    int *dd = malloc(n * sizeof *dd), *pv = malloc(n * sizeof *pv);
    long long *heap = malloc(n * 6 * sizeof *heap);
    if (!dd || !pv || !heap) { free(dd); free(pv); free(heap); return 0; }
    for (size_t k = 0; k < n; k++) { dd[k] = -1; pv[k] = -1; }
    /* Dijkstra from town to town, as the Hanse's skippers sailed: by the land in sight (the sea books
       steered by coasts, churches and islands), not along the very shore. A river costs 4; the sea
       within sight of land (2 to 6 tiles out, some 15 km) 4, the shallows by the shore 6, the open sea
       beyond 8 (crossed where it saves much); land 24 (a town away from the water goes overland to
       the nearest of it). So a route stands off the coast, cuts across bays and river mouths, and
       in the North Sea runs outside the Frisian islands, as the bigger ships did. */
    if (!shore_dist) shore_dist_build();
    int hn = 0, goal = -1;
#define HPUSH(c, i) do { long long v_ = ((long long)(c) << 32) | (long long)(i); int j_ = hn++; \
        while (j_ > 0 && heap[(j_ - 1) / 2] > v_) { heap[j_] = heap[(j_ - 1) / 2]; j_ = (j_ - 1) / 2; } heap[j_] = v_; } while (0)
    dd[BI(ax, ay)] = 0; HPUSH(0, BI(ax, ay));
    while (hn > 0 && hn < (int)(n * 6) - 8) {
        long long top = heap[0], last = heap[--hn];
        int j = 0;
        for (;;) { int c = 2 * j + 1; if (c >= hn) break; if (c + 1 < hn && heap[c + 1] < heap[c]) c++;
            if (heap[c] >= last) break; heap[j] = heap[c]; j = c; }
        if (hn > 0) heap[j] = last;
        int i = (int)(top & 0xffffffff), cst = (int)(top >> 32);
        if (cst != dd[i]) continue;
        int x = X0 + i % bw, y = Y0 + i / bw;
        if (x == bx && y == by) { goal = i; break; }
        for (int k = 0; k < 6; k++) {
            int nx, ny, st; if (!nb(x, y, k, &nx, &ny, &st)) continue;
            if (nx < X0 || nx > X1 || ny < Y0 || ny > Y1) continue;
            int t = terr[ny * mw + nx], step = 24;
            if (boat_water(t)) {
                int dl = shore_dist[ny * mw + nx];
                step = t != 1 ? 4 : wadden[ny * mw + nx] ? 7 : dl <= 1 ? 6 : dl <= 6 ? 4 : 8;   /* (the Wadden: the small boats' way, the bigger ships stood outside the islands) */
            }
            int ni = BI(nx, ny);
            if (dd[ni] >= 0 && dd[ni] <= cst + step) continue;
            dd[ni] = cst + step; pv[ni] = i; HPUSH(cst + step, ni);
        }
    }
#undef HPUSH
    int cnt = 0;
    BoatWay w = { a, b, 0, 0, 0 };
    if (goal >= 0) {
        for (int i = goal; i >= 0; i = pv[i]) cnt++;
        w.x = malloc((size_t)cnt * sizeof(short)); w.y = malloc((size_t)cnt * sizeof(short));
        int k = cnt - 1;
        for (int i = goal; i >= 0; i = pv[i], k--) { w.x[k] = (short)(X0 + i % bw); w.y[k] = (short)(Y0 + i / bw); }
        w.n = cnt;
    }
#undef BI
    free(dd); free(pv); free(heap);
    boats = realloc(boats, (size_t)(nboats + 1) * sizeof *boats); boats[nboats++] = w;
    *xs = w.x; *ys = w.y;
    return w.n;
}
