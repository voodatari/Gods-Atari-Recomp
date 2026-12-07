/* tos.c - TOS minimo para arrancar el disquete original de Gods: sector de arranque + llamadas XBIOS/BIOS/GEMDOS que usa el juego.
 * Compartido por el nucleo Musashi (banco de pruebas) y el recompilado.  Los disquetes son imagenes ST (80 pistas, 2 caras, 10 sectores). */
#include "tos.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static uint8_t *disk[2];
static uint32_t disksz[2];
int tos_log_reads;

int tos_load_disks(const char *go1, const char *go2)
{
    const char *p[2] = { go1, go2 };
    for (int i = 0; i < 2; i++) {
        if (!p[i] || disk[i]) continue;                                   /* (ya puesto en memoria: tos_set_disk) */
        FILE *f = fopen(p[i], "rb");
        if (!f) return -1 - i;
        fseek(f, 0, SEEK_END); disksz[i] = (uint32_t)ftell(f); fseek(f, 0, SEEK_SET);
        disk[i] = malloc(disksz[i]);
        if (fread(disk[i], 1, disksz[i], f) != disksz[i]) { fclose(f); return -1 - i; }
        fclose(f);
    }
    return 0;
}

void tos_set_disk(int n, uint8_t *d, uint32_t size) { if (n >= 0 && n < 2) { disk[n] = d; disksz[n] = size; } }          /* imagen ya en memoria (origdisk.c: .stx o .zip de la carpeta originals) */
const uint8_t *tos_disk(int n, uint32_t *size) { if (size) *size = disksz[n]; return disk[n]; }

/* lee 'count' sectores logicos (512 bytes, orden de la imagen) del disco n a la direccion dst de la RAM */
int tos_read_sectors(int n, uint32_t first, uint32_t count, uint32_t dst)
{
    { static int rl = -1; if (rl < 0) rl = getenv("GODS_READLOG") != NULL; if (rl) fprintf(stderr, "READ disco %d sectores %u..%u%c", n + 1, first, first + count - 1, 10); }
    if (!disk[n] || (first + count) * 512u > disksz[n]) return -1;
    for (uint32_t i = 0; i < count * 512u; i++) tos_wr8(dst + i, disk[n][first * 512u + i]);
    return 0;
}
