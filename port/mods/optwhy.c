/* optwhy.c - why each switch exists, one line each: beside what it does (the table's description,
 * mods/options.c), the reason for it, for whoever carries a feature into another engine (the list
 * docs/SWITCHES.md is made from both: DL_DUMP_SWITCHES, runtime/main.c). The fixes need none: each
 * puts right a bug of the original (their descriptions say which). A switch's key is its name for
 * good: saved settings, presets and other engines know it by that; a switch retired is listed in
 * RETIRED, never reused. */
#include <string.h>
#include "options.h"

static const struct { const char *key, *why; } WHY[] = {
    /* groups */
    { "display.native_screens", "The original screens are hard to read when scaled up and hide much behind keys; one switch, since nobody wants half the screens new and half old." },
    { "battle.controls", "The original needs several clicks and menus per order; one click per order makes real-time battles playable. One switch: the parts depend on one another." },
    { "battle.helpers", "The original shows almost nothing of a battle's state on the field; these show what the game already knows, nothing more." },
    { "battle.pauses", "Things that need the player's attention happen while the battle runs on." },
    { "battle.scrolling", "The original's view jumps and races, which loses the player's bearings." },
    { "assist.card_helpers", "The original hides the odds and what a card accepts behind Shift and the manual; the game's own numbers, shown." },
    /* screens */
    { "display.shop_compare", "Comparing a ware with what is equipped meant opening the sheet." },
    { "display.native_panel", "The original panel shows bars without numbers." },
    { "display.panel_picture", "A matter of taste: portrait, sprite or crest." },
    { "display.tooltip_delay", "A matter of taste." },
    { "display.native_menu", "The original menu bar is open only while the right button is held." },
    { "display.native_title", "Loading the newest save was several screens away." },
    { "display.native_cards", "The cards' text is the heart of the game and was the hardest to read." },
    { "display.native_shops", "The original shows a few items at a time and no comparison." },
    { "display.native_sheet", "The original splits the sheet over several screens of small text." },
    { "display.native_loot", "The original moves one item per click." },
    { "assist.loot_worth", "Deciding what to carry needs what it is worth." },
    { "display.native_alchemy", "The original brews one formula at a time and hides the chance." },
    { "assist.where_sold", "Missing ingredients meant searching the towns by memory." },
    { "display.native_cache", "The original shows four stored items at a time." },
    { "display.native_lodge", "The original hides the cost and the teachers' terms." },
    { "display.native_pray", "The original hides what a saint does and the chance." },
    { "display.native_create", "The original hides what each choice will give." },
    { "assist.creation_guide", "Character creation is the first wall for new players." },
    { "display.native_roster", "The original picks party members one click at a time without details." },
    { "display.native_info", "The original shows one town's reputation at a time." },
    { "display.native_march", "The original sets the order by clicking each member in turn." },
    { "display.native_enemyinfo", "The original Enemy Info is one enemy at a time, without armor or weapons." },
    { "display.native_mapmsg", "The overland view's messages were in the old style among the new screens." },
    { "display.native_saves", "The original lists only nine saves, without their place or party." },
    /* the party and its items */
    { "inventory.shared", "Moving spare items from member to member is busywork; with one pack for the party, each member's equipped items still count toward their load." },
    { "store.shared", "A store room per town made stored items as good as lost." },
    { "assist.inn_earn", "The game sets everyone to relax, which refills only Endurance: one short of Strength or Divine Favor regained nothing that day, and a rested one nothing at all. The better choice had to be made by hand, member by member, every stay." },
    { "assist.best_leader", "The original tests only the leader, so the player swaps leaders before each card by hand." },
    { "assist.chances", "The original shows a chance only while Shift is held, one option at a time." },
    { "assist.card_help", "Which saints and items a card accepts was known only from the Darklands Companion." },
    { "assist.shop_info", "What an item, saint or formula is good for was in the manual only." },
    { "assist.fast_fades", "The fade-in is a wait each card." },
    { "assist.card_keys", "Choosing with the keyboard is quicker than clicking." },
    { "assist.goto_work", "Finding which office has work meant visiting each." },
    { "assist.teachers", "Teachers are easy to miss: nothing in the original says an option brings one." },
    { "assist.city_goto", "Reaching one place in a town took many clicks through its menus, none of them a real choice." },
    { "assist.docks_map", "Boat destinations are names without a map." },
    { "assist.card_outcomes", "The original's cards often change a skill, an attribute, a town's opinion or fame without a word; the change, shown." },
    { "journal.enabled", "The player otherwise keeps notes on paper." },
    { "journal.chronicle", "A record of the journey the original does not keep." },
    { "rules.relics", "The manual says a relic lowers the Divine Favor a prayer to its saint costs, for a bearer of enough Virtue; the game never did it, so this is half a fix: a good-faith reading of two sentences. To its own saint alone was too narrow, so here it is any prayer. Relics could be worn down like any weapon, and a cathedral took whichever relic came first, without saying what giving it does." },
    { "rules.ingredients_one_quality", "Ingredients and goods (a flute, a rope) of one kind at two qualities were listed twice, and the quality changed nothing but the price." },
    { "assist.endless", "Counting arrows and gathering javelins is bookkeeping, not play; enemies still run out. The middle way keeps the original's losses without the picking." },
    { "map.overland_marks", "The original overland view names nothing and shows no quest." },
    { "rules.aging", "Creation ages characters but play does not, so starting with older characters cost nothing later; this keeps age a cost." },
    { "rules.hirelings_stay", "A player asked to keep a companion for the whole game instead of taking one on again each time the agreed days run out; a cheat, so experimental and off." },
    { "assist.loss_alerts", "Permanent losses happen silently in the original." },
    { "assist.more_jobs", "Jobs written into the game's tables and never offered." },
    /* battles */
    { "battle.pause_down", "(part of Pauses in battle)" },
    { "battle.pause_hurt", "(part of Pauses in battle)" },
    { "battle.pause_foes", "(part of Pauses in battle)" },
    { "battle.improved", "Between orders the original's members stand idle or fight poorly (shooters walk into melee, freeze without a line of fire); this is what a player would order each time, in the style chosen for each member." },
    { "battle.click_attack", "(part of Easier battle controls)" },
    { "battle.volley_toggle", "The fighting styles apply whether shown or not; the picture says what each member will do, and is where to change it." },
    { "battle.panel_select", "(part of Easier battle controls)" },
    { "battle.quick_orders", "(part of Easier battle controls)" },
    { "battle.next_member", "(part of Easier battle controls)" },
    { "battle.order_bar", "(part of Easier battle controls)" },
    { "battle.order_icons", "(part of Easier battle controls)" },
    { "battle.drag_pan", "(part of Easier battle controls)" },
    { "battle.select_stays", "(part of Easier battle controls)" },
    { "battle.end_words", "(part of Easier battle controls) The original's wait at the end, over a still field with a programmer's note for words, looked like a freeze." },
    { "battle.smooth_scroll", "(part of Smooth, steady scrolling)" },
    { "battle.scroll_paced", "(part of Smooth, steady scrolling)" },
    { "battle.scroll_rest", "(part of Smooth, steady scrolling)" },
    { "battle.info", "(part of Battle info on screen)" },
    { "battle.los_line", "(part of Battle info on screen)" },
    { "battle.click_hint", "(part of Battle info on screen)" },
    { "battle.foe_arrow", "(part of Battle info on screen)" },
    { "battle.skill_gains", "(part of Battle info on screen)" },
    { "battle.reload_bar", "(part of Battle info on screen)" },
    { "battle.log", "(part of Battle info on screen)" },
    { "battle.info_numbers", "Easier: exact numbers the party could not know." },
    { "battle.foes_left", "Easier: knowledge the party could not have." },
    { "assist.level_map", "Dungeons and castles are hard to find one's way in without a map." },
    { "assist.level_map_all", "Easier: the parts not yet seen." },
    { "fix.pathfinding", "In the original, fighters get stuck in mines and long rooms." },
    { "battle.speed", "A matter of taste: some find the original's battles slow." },
    { "battle.fast_key", "(part of Easier battle controls) Battles already won take long to finish." },
    /* travel */
    { "travel.auto", "Steering across the overland view step by step took many key presses, none of them a real choice." },
    { "travel.fast", "A matter of taste." },
    { "rules.horses_speed", "Horses did nothing on the road: the game works out whether everyone is mounted and never uses it." },
    { "map.pace", "The ground makes a step last from a few minutes to over three hours, with only the clock to show it." },
    { "travel.camp_at_8", "From 20:00 a day in camp lasts 9 hours, from 21:00 it lasts 32: making camp on time meant watching the clock all the way. A player asked for it." },
    { "map.names", "The original overland view names nothing." },
    { "map.quest_marks", "Where a quest leads was in the player's notes only." },
    { "map.offers_unvisited", "Easier: knowledge the party could not have." },
    { "map.key_m", "The original has no map of the whole land." },
    { "travel.encounters", "Easier: fewer interruptions." },
    { "travel.street_encounters", "Easier: the original's night streets are near-certain ambushes." },
    /* controls, tools, elsewhere */
    { "display.crisp_text", "The original's small lettering is hard to read on a large screen." },
    { "display.hd_art", "Replacement pictures, for those who make them." },
    { "sound.effects", "A matter of taste." },
    { "display.margins", "Wide screens have room the original left black." },
    { "display.full_names", "The original cut names short to fit its screens." },
    { "display.armour_worn", "V:/L: prefixes are cryptic." },
    { "saves.quick", "Saving took several menus." },
    { "saves.ironman", "Players asked for a game where every choice stands." },
    { "saves.autosave_arrive", "A crash or a bad fight cost hours." },
    { "saves.autosave_battle", "A lost battle cost what came before it." },
    { "saves.restart_on_end", "The original quits to DOS at the end." },
    /* restored cut content */
    { "rules.fehde", "Written by MicroProse and never used." },
    { "rules.hospice", "Written by MicroProse and never made playable." },
    { "rules.manor_rumor", "Written by MicroProse and never shown." },
    { "rules.war", "Coded by MicroProse and never switched on." },
    { "rules.politics", "Written by MicroProse and never switched on." },
    { "battle.black_cloud", "Left out in 1992 for the machines' speed; the rules handle it." },
    { "assist.hall_of_fame", "Left unfinished in the game's files." },
};

/* switches no longer offered: their keys are not to be used for anything else (settings may still
   hold them; nothing reads them) */
const char *const OPTIONS_RETIRED[] = {
    "display.panel_losses",          /* the party panel's pale losses: always shown with the new panel */
    "battle.bars", "battle.bars_hurt",   /* bars over every fighter: now only over wounded enemies (battle.info) */
    "map.icon_set",                  /* the world map's place pictures: the seals only */
    "map.boat_style",                /* boat routes: red ink with ships only */
    "display.card_numbers",          /* the card options' key marks: red numerals only */
    "party.new_member_looks", "party.keep_looks",   /* members' own sprites and colors: always, but in the original game */
    "party.more_figures", "party.figure_picker",    /* enemy sprites offered, in a picker: always, but in the original game */
    "assist.level_map_walk",         /* a click on the level map walks there: always, with the map */
    "assist.stairs_together",        /* the party takes the stairs together: always, but in the original game */
    "assist.wheel_lists", "assist.menu_click", "input.gamepad",   /* controls: always, but in the original game (the controller always) */
    "editor.show",                   /* the Editor tab: always, but in the original game */
    "assist.loot_all",               /* the loot's and shops' keys: always, as the other keys */
    "display.pointer_drawn",         /* the gauntlet pointer drawn anew (1.4's test builds): the game's own pointer only */
    "display.integer_scale",         /* whole-number scaling: three ways to scale instead (Sharp pixels, Rounded edges, Soft) */
    "display.idle_rest",             /* the game waits without spinning: always */
    "sound.hit_sounds",              /* hits make a sound: the fix "hitsound" */
    "assist.infinite_ammo", "assist.infinite_thrown", "assist.return_thrown",   /* one choice instead, Ammunition (assist.endless: 1 endless, 2 given back, 0 the original's) */
    "fix.carditems",                 /* (1.4.6 to 1.5.1-RC19) a card's things made from a stale item list: the list is kept in memory now whenever the game has freed it (mods/nscreen.c); CK_ITEMLIST watches it */
    "fix.battledead",                /* a hireling killed in a battle and his notice: party_delete cancels them itself now that the party's events are in the table over a battle (mods/fixes.c) */
    "fix.battlesaints",              /* (1.2 to 1.5.1-RC18) a boost made in a battle kept over its end: the original keeps it by itself; what lost it was Darklands+'s own handling, replaced (mods/fixes.c: the party's events over a battle) */
    "fix.battleload",                /* (1.5.1-RC18 only) the load after a last potion in a battle: Darklands+'s own fault, put right for all (mods/nscreen.c: the item list kept) */
    0 };

const char *option_why(const Option *o)
{
    if (o->cls == OC_FIX) return "Puts right a bug of the original (the description says which).";
    if (o->cls == OC_LOOK) return "A matter of taste, or of the computer it runs on; no preset touches it.";
    if (!strncmp(o->key, "mod.", 4)) return "Easier: for the story more than the struggle (a built-in mod).";
    for (size_t i = 0; i < sizeof WHY / sizeof WHY[0]; i++) if (!strcmp(WHY[i].key, o->key)) return WHY[i].why;
    return "";
}
