/* tilemark.c - marcar tiles raros durante el juego: cada marca (mundo, parte, columna y fila del mapa de 128 x 64 casillas de 32 x 16 px, id del tile y estado de su grafico, posicion del heroe y camara) se anade a un fichero de texto para arreglarlos despues */
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <time.h>
#include "cpu.h"
#include "bgrender.h"
#include "tilemark.h"

extern int bg_tiles_loaded(void);
extern int bg_part(void);
extern int skin_mode, skin_map;
static int map_skin(void) { return (skin_map == 0 ? skin_mode : skin_map - 1) > 0; }          /* mascara del mapa del mundo en uso: 0 = Atari, 1 = Amiga */
static int cell_state(int c, int r, int id) { int p = bg_part(), s = bg_cell_src(c, r, map_skin()); if (s >= 0 && s != p) return 2; return id == 0 ? 0 : id < bg_tiles_loaded() ? 1 : 3; }          /* 2 = se dibuja con la otra parte (mapa del mundo) */

#define TM_MAX 512
static struct { int col, row; } marks[TM_MAX]; static int nmarks, mw, mp;               /* mw, mp: mundo y parte de las marcas de la sesion (si cambian se empieza otra lista) */

const char *tm_state_name(int s) { static const char *n[] = { "vacio", "cargado", "otra_parte", "sin_grafico" }; return n[s & 3]; }
int tm_probe(double wx, double wy, int *col, int *row, int *id, int *state)
{
    if (!rd32(0xE30)) return 0;
    int c = (int)(wx >= 0 ? wx / 32 : -1), r = (int)(wy >= 0 ? wy / 16 : -1);
    if (c < 0 || c >= 128 || r < 0 || r >= 64) return 0;
    int t = bg_map_id_raw(c, r);
    *col = c; *row = r; *id = t;
    *state = cell_state(c, r, t);
    return 1;
}
int tm_count(void) { return nmarks; }
int tm_marked(int col, int row) { for (int i = 0; i < nmarks; i++) if (marks[i].col == col && marks[i].row == row) return 1; return 0; }
int tm_toggle(int col, int row, const char *path)
{
    int w = rd16(0x352), p = bg_part();
    if (w != mw || p != mp) { nmarks = 0; mw = w; mp = p; }
    FILE *f = path ? fopen(path, "ab") : NULL;
    for (int i = 0; i < nmarks; i++) if (marks[i].col == col && marks[i].row == row) {
        marks[i] = marks[--nmarks];
        if (f) { fprintf(f, "# quitada: mundo %d parte %d columna %d fila %d piel=%s\n", w, p, col, row, map_skin() ? "amiga" : "atari"); fclose(f); }
        return 0;
    }
    if (nmarks >= TM_MAX) { if (f) fclose(f); return 0; }
    marks[nmarks].col = col; marks[nmarks].row = row; nmarks++;
    if (f) {
        static int header = -1;
        if (header != w * 16 + p) { header = w * 16 + p; time_t t = time(NULL); char ts[40]; strftime(ts, sizeof ts, "%Y-%m-%d %H:%M:%S", localtime(&t)); fprintf(f, "# %s  mundo %d parte %c ($3E4 = %d); columna 0..127, fila 0..63 del mapa (casilla de 32 x 16 px)\n", ts, w, p ? 'b' : 'a', p); }
        int id = bg_map_id_raw(col, row), st = cell_state(col, row, id);
        fprintf(f, "mundo=%d parte=%d columna=%d fila=%d id=%d grafico=%s piel=%s heroe=%d,%d camara=%d,%d\n", w, p, col, row, id, tm_state_name(st), map_skin() ? "amiga" : "atari", (int16_t)rd16(0x35E), (int16_t)rd16(0x360), (int16_t)rd16(0x4D6), (int16_t)rd16(0x4D8));
        fclose(f);
    }
    return 1;
}
