/* worldx.h - WORLD X (mundo propio), ver worldx.c */
#ifndef WORLDX_H
#define WORLDX_H
#include <stdint.h>
extern int worldx_active;
const char *worldx_dir(void);
int worldx_present(void);
void worldx_disk_read(int dn, uint32_t lba, uint32_t dest);
#endif
