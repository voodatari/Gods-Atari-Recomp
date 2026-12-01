/* worldx.h - WORLD X (mundo propio), ver worldx.c */
#ifndef WORLDX_H
#define WORLDX_H
#include <stdint.h>
extern int worldx_active;
const char *worldx_dir(void);
int worldx_present(void);
int worldx_level(void);
void worldx_cache_sync(void);
extern int worldx_menu;          /* opcion: ofrecer WORLD X en el menu principal del juego */
void worldx_disk_read(int dn, uint32_t lba, uint32_t dest);
#endif
