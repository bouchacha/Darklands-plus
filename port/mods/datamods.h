/* datamods.h - mod folders (datamods.c) */
#ifndef DL_DATAMODS_H
#define DL_DATAMODS_H
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif
#define DATAMODS_MAX 64
typedef struct { char folder[96], path[1100], title[96], desc[2048]; int on; } DataMod;
extern DataMod datamods[DATAMODS_MAX];
extern int datamods_n;
void datamods_init(void);
void datamods_scan(void);
void datamods_set(int i, int on);
#define DATAMOD_ENCOUNTERS "New encounters"   /* (the mod that comes with Darklands+: ticked until unticked) */
int datamod_default_on(const char *folder);
int datamods_find(const char *folder);  /* its place in the list, -1 not there */
void datamods_move(int i, int j);     /* to place j of the list (the later wins where two change a file) */
int datamods_active(void);
int datamods_enabled(void);          /* not in the Full Original preset */
int datamods_generation(void);
void datamods_folder(char *out, size_t n);
int datamods_dirs(const char *sub, char out[][1200], int max);
const char *datamods_redirect(const char *rel, const char *game_path);
int datamods_export_cards(char *where, size_t wn);
int datamods_new(const char *name, char *where, size_t wn);
int datamods_cards_ok(void);                   /* the mods' card files reach the game (none, or MSGFILES merged) */
#ifdef __cplusplus
}
#endif
#endif
