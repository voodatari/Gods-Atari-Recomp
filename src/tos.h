/* tos.h - TOS minimo (ver tos.c) */
#ifndef TOS_H
#define TOS_H
#include <stdint.h>
int  tos_load_disks(const char *go1, const char *go2);
const uint8_t *tos_disk(int n, uint32_t *size);
int  tos_read_sectors(int n, uint32_t first, uint32_t count, uint32_t dst);
/* acceso a la RAM, definido por la maquina */
void tos_wr8(uint32_t a, uint8_t v);
extern int tos_log_reads;
#endif
