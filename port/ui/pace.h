// pace.h - the party's pace on the travel map in pictures (ui/pace.cpp): who carries them (the horse with everyone
// mounted, else a boot), the ground, a saint's help, and the minutes of a step. map.pace: off, a row of roundels in
// the left margin, or a badge on the map under the campfire (his choice of three layouts, 2026-12-22).
#pragma once

enum { PACE_OFF, PACE_MARGIN, PACE_BADGE };
void ui_pace_row(void);                    /* in the margin's window (margins.cpp) */
void ui_pace_badge(float up);              /* on the map; up: how far the campfire has slid under the clock, 0..1 (travel.cpp) */
int ui_pace_badge_at(int x, int y);        /* the badge is there: a click on it is not the map's */
