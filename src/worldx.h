/* worldx.h - WORLD X (mundo propio), ver worldx.c */
#ifndef WORLDX_H
#define WORLDX_H
#include <stdint.h>
extern int worldx_active;
const char *worldx_dir(void);
int worldx_present(void);
int worldx_level(void);
void worldx_cache_sync(void);
extern int worldx_menu;          /* opcion: ofrecer el selector de mundos (ORIGINAL / JOTD / WORLD X) en el menu principal del juego */
int worldx_pack_has_world(int i, int w);
extern int worldx_sel;           /* pack elegido en el selector */
int worldx_npacks(void);
const char *worldx_label(int i);
int worldx_pack_present(int i);
int worldx_next_pack(int from, int dir);
int worldx_level_pack(void);
void worldx_disk_read(int dn, uint32_t lba, uint32_t dest);
#endif
