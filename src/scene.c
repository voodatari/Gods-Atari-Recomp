/* scene.c - ver scene.h */
#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include "cpu.h"
#include "machine.h"
#include "scene.h"
#include "bgrender.h"
#include "skin.h"
#include "machine.h"
int machine_cur_line(void);
extern const uint16_t (*machine_pal_override)[16];
void machine_get_line_pal(uint16_t (*dst)[16]);
int machine_cur_lines(void);

int scene_enabled, scene_active; extern int scene_smooth_vert, scene_fixed_delay;
double scene_vtime, scene_frame_dur = 0.02;
#define NS 6
static Scene S[NS];
static const Scene *scene_base(void) { return S; }
#define S_(i) (&S[i])                  /* para el indice de una escena dentro de funciones donde S es la escala */
static int rec_i, last_i = -1, prev_i = -1;           /* escena en grabacion, ultima y anterior cerradas */
static int closed[NS], nclosed;                       /* indices de las cerradas, de la mas antigua a la mas reciente */
/* Emparejamiento de sprites de cada paso con los del paso anterior, calculado una vez al cerrarlo y con la velocidad que ya llevaban (no solo la posicion): un proyectil rapido no se empareja con
 * otro que ocupa justo la posicion a la que iria ("no se movio"). Los proyectiles del guardian del mundo 1 al rebotar crean un segundo uno un paso por delante y se desincronizaba la interpolacion. */
typedef struct { unsigned char has[SC_MAXSPR]; int vx[SC_MAXSPR], vy[SC_MAXSPR]; } VelInfo;
static int g_mprev[NS][SC_MAXSPR], g_prev_of[NS]; static VelInfo g_vel[NS];
/* Objetos que se mueven a rafagas (p. ej. el tendero: 6 px un paso y 0 el siguiente): por cada sprite emparejado, desplazamiento del mundo respecto al paso anterior y numero de pasos seguidos en que
 * "se mueve / no se mueve" se alterna. Con 2 o mas se muestra la media de dos posiciones consecutivas (movimiento uniforme, medio paso de retraso). */
static uint8_t g_alt[NS][SC_MAXSPR]; static int16_t g_ddx[NS][SC_MAXSPR], g_ddy[NS][SC_MAXSPR];
#define HN 8
static int burst_period(const int16_t *hx, const int16_t *hy, int n);
static int16_t g_hx[NS][SC_MAXSPR][HN], g_hy[NS][SC_MAXSPR][HN]; static uint8_t g_hn[NS][SC_MAXSPR], g_hw[NS][SC_MAXSPR];          /* desplazamientos de cada sprite en sus ultimos pasos (0 = el de este paso), pasados de paso en paso por el emparejamiento */
static void build_matches(const Scene *a, const Scene *b, const Scene *main, const Scene *other, int *m, const VelInfo *vi);
/* x media (dentro de su casilla) de los pixeles pintados de un sprite */
static double art_mean_x(const Scene *s, const SprRec *r)
{
    const uint8_t *g = s->pool + r->goff; int bpr = r->kind == 2 ? 8 : 16; long sum = 0, n = 0;
    for (int row = 0; row < r->rows; row++) {
        const uint8_t *p = g + row * bpr;
        for (int h = 0; h < bpr / 8; h++) {
            unsigned m = ((unsigned)(p[h * 8] | p[h * 8 + 2] | p[h * 8 + 4] | p[h * 8 + 6]) << 8) | (unsigned)(p[h * 8 + 1] | p[h * 8 + 3] | p[h * 8 + 5] | p[h * 8 + 7]);
            for (int i = 0; i < 16; i++) if (m & (0x8000u >> i)) { sum += h * 16 + i; n++; }
        }
    }
    return n ? (double)sum / n : 0.0;
}
/* Enemigos de los grupos de $1ADFA (a pie): el avance va dibujado dentro de la casilla a lo largo del ciclo y al completarlo la posicion salta (16 px) mientras el dibujo vuelve atras casi lo
 * mismo. Suavizar ese salto de posicion con el grafico nuevo hacia que la figura retrocediera ~9 px y volviera a avanzar en cada ciclo. Verdadero si el cambio de grafico compensa el de posicion */
static int walk_wrap(const Scene *a, const SprRec *ra, const Scene *b, const SprRec *rb)
{
    int d = (rb->x + b->cx) - (ra->x + a->cx);
    if (ra->ret != 0x007470 || rb->ret != 0x007470 || ra->kind == 3 || rb->kind == 3 || ra->sid == rb->sid || abs(d) < 8) return 0;
    double art = art_mean_x(b, rb) - art_mean_x(a, ra);
    return art * d < 0 && fabs(d + art) < fabs(art);
}
static int loop_active;                                  /* desde el principio del bucle de nivel de un paso ($3130) hasta su cambio de pagina */
static unsigned tick_no;
unsigned scene_tick_no(void) { return tick_no; }
static uint8_t pre_hud[SC_W * SC_H]; static int have_pre;
static int16_t bg_cx, bg_cy, last_cx, last_cy, old_cx, old_cy; static int have_cam, old_ok;   /* old_*: la camara del dibujo anterior del fondo (la imagen que se ve puede seguir siendo la de antes: el juego redibuja el fondo con la camara nueva, p.ej. al cruzar una puerta, y no lo ensena hasta el fundido) */
int16_t page_cx, page_cy;                                                     /* camara con la que se dibujo la imagen que se ve (la que mejor coincide con el mapa en scene_page_is_level) */                       /* camara en el momento en que el juego dibujo el fondo ($18036): la camara se actualiza despues */
static uint32_t true_back;                              /* pagina en que se dibuja el siguiente paso (la que no se ve); las rutinas del marcador dibujan tambien en la otra, y eso se deja pasar */
static const char *dump_dir;
static uint8_t hud_touch[32000];                        /* bytes de la pagina que escribieron las rutinas del marcador (se vigilan las escrituras entre $584E y el cambio de pagina) */
static uint32_t hud_page, hud_save_lo, hud_save_hi; static int hud_track;

/* marca de orden (solo para estudiar el orden de dibujo) */
static FILE *marklog;
static void marklog_init(void) { static int init; if (!init) { init = 1; if (getenv("GODS_MARKLOG")) marklog = fopen(getenv("GODS_MARKLOG"), "w"); } }
static int in_level(void) { return loop_active; }
int host_att_poof_frame(uint32_t a5);
int host_att_index(uint32_t a5);
unsigned scene_tick_no(void);
/* voladores: ultimo dibujo de cada uno y, al borrarlo el juego estando a la vista, su "fantasma" con la animacion de aparicion al reves (host_att_gone) */
static SprRec att_last[64]; static int att_wx[64], att_wy[64]; static unsigned att_seen_at[64];
static struct { SprRec r; int on, age, wx, wy, vx, vy; } ghost[64];
void scene_att_clear(void) { memset(ghost, 0, sizeof ghost); memset(att_seen_at, 0, sizeof att_seen_at); }
void scene_att_ghost(int k, int vx, int vy)
{
    if (k < 0 || k >= 64 || !att_seen_at[k] || tick_no + 1 - att_seen_at[k] > 2) return;          /* solo si se estaba dibujando */
    ghost[k].r = att_last[k]; ghost[k].on = 1; ghost[k].age = 0; ghost[k].wx = att_wx[k]; ghost[k].wy = att_wy[k]; ghost[k].vx = vx; ghost[k].vy = vy; att_seen_at[k] = 0;
}
static void ghosts_add(Scene *c)
{
    for (int k = 0; k < 64; k++) {
        if (!ghost[k].on) continue;
        if (ghost[k].age >= 8 || !host_wide) { ghost[k].on = 0; continue; }
        int sidx = 0x64 + ghost[k].age++;
        ghost[k].wx += ghost[k].vx; ghost[k].wy += ghost[k].vy;
        uint32_t entry = rd32(0x10E6) + (uint32_t)(sidx << 3), rows = rd16(entry + 2) + 1, gptr = rd32(entry + 4);
        if (c->nspr >= SC_MAXSPR || rows > 256 || gptr + rows * 16 > RAMSZ || c->pool_used + rows * 16 > c->pool_cap) continue;
        SprRec *r = &c->spr[c->nspr];
        *r = ghost[k].r; r->sid = (int16_t)sidx; r->kind = 0; r->rows = (uint16_t)rows; r->gptr = gptr; r->dest = rd32(0x110A); r->ox = r->oy = 0;
        r->x = (int16_t)(ghost[k].wx - c->cx); r->y = (int16_t)(ghost[k].wy - c->cy);
        r->goff = c->pool_used; memcpy(c->pool + c->pool_used, ram + gptr, rows * 16); c->pool_used += rows * 16;
        uint16_t ord = 0; for (int i = 0; i < c->nspr; i++) if (c->spr[i].ret == r->ret) ord++;
        r->ord = ord; c->nspr++;
    }
}

void scene_init(void)
{
    static int done;
    if (done) return;
    done = 1;
    dump_dir = getenv("GODS_SCENEDUMP");
    if (getenv("GODS_SCENE")) scene_enabled = 1;
    if (getenv("GODS_SMOOTHV")) scene_smooth_vert = atoi(getenv("GODS_SMOOTHV"));
    if (getenv("GODS_SKIN")) skin_mode = atoi(getenv("GODS_SKIN"));
    if (getenv("GODS_SKINMAP")) skin_map = atoi(getenv("GODS_SKINMAP"));
    if (getenv("GODS_SKINRGB")) skin_rgb_test = atoi(getenv("GODS_SKINRGB"));          /* prueba sin ventana */          /* prueba sin ventana */
    for (int i = 0; i < NS; i++) { S[i].pool_cap = 1u << 20; S[i].pool = (uint8_t *)malloc(S[i].pool_cap); S[i].bgrgb = (uint32_t *)calloc(SC_W * 192, 4); S[i].ids = (uint8_t *)calloc(WG_MAXCOLS * WG_MAXROWS, 1); S[i].skin_kind = (uint8_t *)calloc(WG_MAXCOLS * WG_MAXROWS, 1); S[i].skin_tile = (uint8_t *)calloc(WG_MAXCOLS * WG_MAXROWS, 1); }
}

static void hud_untrack(void);
static void decode_page(uint32_t page, uint8_t *out);
static uint8_t pass_full[SC_W * SC_H]; static int pass_full_ok;          /* pagina del paso justo antes del texto del codigo de nivel */
/* la tienda ($508 = 1) empieza dentro del paso del bucle de nivel: lo que el paso llevaba anotado (el heroe en la puerta) no va sobre su pantalla; en el juego lo borraba la imagen de la tienda */
static void cancel_step(void)
{
    loop_active = 0; scene_active = 0; have_pre = 0; hud_untrack();
    S[rec_i].nspr = 0; S[rec_i].pool_used = 0;
}
#define SC_RECTS 1024
static struct { int16_t x, y; uint16_t w, h; } sc_r[SC_RECTS]; static int sc_n;          /* rectangulos de las primitivas de dibujo de la pantalla de puntuacion / del codigo de nivel */
static struct { int16_t x, y; uint16_t w, h; } sc_hist[1024]; static int sc_hn;          /* ultimo dibujo en cada posicion: al redibujar un digito en el mismo sitio se borra el anterior de la capa */
static uint8_t icon_snap[2][73][24]; static int icon_snap_ok;          /* los cuadros de los tres iconos (x 48-71, y 59-131) en las dos paginas del juego al empezar la puntuacion */
static const int icon_top[3] = { 59, 84, 108 };          /* fila de arriba de cada cuadro (24 filas): entre el primero y el segundo queda la 83, que es fondo del juego (con 60..83 para el primero se pegaba sobre el mapa ampliado como una raya del color del cielo) */
void scene_score_begin(void)                                                    /* hostfns.c: $3AE acaba de pasar a 1 (aun no se ha dibujado nada de la puntuacion) */
{
    for (int p = 0; p < 2; p++) { uint32_t base = rd32(0x110A + 4u * (uint32_t)p) & 0xFFFFFF; if (base + 200 * 160 > RAMSZ) { icon_snap_ok = 0; return; }
        for (int y = 0; y < 73; y++) for (int x = 0; x < 24; x++) { int px = 48 + x, g = px >> 4, b = 15 - (px & 15); const uint8_t *w = ram + base + (size_t)(59 + y) * 160 + (size_t)g * 8; int c = 0; for (int pl = 0; pl < 4; pl++) c |= (((w[2 * pl] << 8 | w[2 * pl + 1]) >> b) & 1) << pl; icon_snap[p][y][x] = (uint8_t)c; } }
    icon_snap_ok = 1;
}
/* Capa de texto: las primitivas de dibujo de la pantalla de puntuacion y de la del codigo de nivel se pintan TAMBIEN aqui, a 1x y con fondo transparente (0xFF), ademas de en la pagina del juego.
 * El presentador ampliado la escala y la pega encima del mapa (scene_text_overlay); no se recorta nada de la imagen del juego. Se vacia con el primer dibujo tras un paso del bucle de nivel. */
static int sc_lay_score, sc_prev_score, sc_loops_since;          /* la capa (o la anterior) es la de la puntuacion (lleva los cuadros de los iconos y el marcador) */
int scene_gameover_text;          /* "GAME OVER" (ver scene_sprite_hook): va a la capa de texto, centrada en la vista ampliada */
static uint8_t sc_lay[320 * 192], sc_prev[320 * 192]; static int sc_ov_clear = 1, sc_prev_on; static uint32_t sc_lay_pg;          /* sc_prev: la capa anterior, que se sigue ensenando mientras se vea la pagina de antes (el juego ya dibuja la pantalla siguiente en la oculta: p. ej. el codigo de nivel durante el fundido de salida de la puntuacion) */
uint64_t scene_pass_frame;          /* fotograma en que empezo la pantalla del codigo de nivel (hostfns.c) */
/* Retraso con que se presenta la imagen respecto al reloj de emulacion. Interpolar entre dos pasos del juego exige tener ya el SIGUIENTE: si un paso dura mas que el retraso (o igual: con
 * pasos de 3 VBL y un retraso de 3 el margen era cero y de vez en cuando faltaba) se ensenaba la posicion cruda de un fotograma y los objetos daban un botecito. El retraso sigue a la duracion
 * del paso mas largo de los ultimos pasos (+ un cuarto de VBL de margen), entre 3 y 6 VBL, y cambia despacio para que no se note. Vale para cualquier zoom (no depende de la imagen). */
double scene_present_delay(double fd)
{
    static double cur; static int init;
    { static int fx = -1; if (fx < 0) fx = getenv("GODS_FIXDELAY") != NULL; if (fx || scene_fixed_delay) return 3 * fd; }          /* prueba: retraso fijo de 3 VBL (como antes) */
    double mx = 0; int n = 0;
    for (int q = nclosed - 1; q > 0 && n < 6; q--, n++) { double d = S[closed[q]].t - S[closed[q - 1]].t; if (d > 0.15) break; if (d > mx) mx = d; }
    double want = mx + 0.25 * fd; if (want < 3 * fd) want = 3 * fd; if (want > 6 * fd) want = 6 * fd;
    if (!init) { init = 1; cur = 3 * fd; }
    if (want > cur) { cur += 0.04 * fd; if (cur > want) cur = want; } else if (want < cur) { cur -= 0.01 * fd; if (cur < want) cur = want; }
    { static int dl = -1; if (dl < 0) dl = getenv("GODS_DELAYLOG") != NULL; if (dl) fprintf(stderr, "DL %.3f%c", cur / fd, 10); }          /* prueba: retraso actual en VBL */
    return cur;
}
void scene_loop_tick(void)
{
    if (scene_gameover_text && getenv("GODS_SCLOG")) fprintf(stderr, "SC f%llu paso del bucle con GAME OVER%c", (unsigned long long)frame_count, 10);
    loop_active = 1; sc_n = 0; sc_ov_clear = 1; scene_gameover_text = 0; if (sc_loops_since < 1000000) sc_loops_since++;
    scene_active = scene_enabled;
}

/* Sprite ancho de rutinas propias del juego (guardian del mundo 2: $D2A4 80 px, $D51A 48 px, $D5C0 32 px, $D662 16 px; x alineada a 16): se anota como columnas de 16 px (como $17B7A) con
 * los graficos de cada columna sacados de las filas de groups * 8 bytes. 1 = anotado (el juego no lo pinta: lo pinta el presentador); 0 = fuera del bucle de nivel o sin escenas (lo pinta el juego) */
/* sprites del nivel de otra parte (host_spr_stale, hostfns.c): lo que queda fuera de la ventana original no se dibuja (en el original no se ve; saldria con graficos de otros sprites) */
extern int host_spr_stale(void), host_att_dx, host_att_dy;
/* Cabeza de la serpiente del jefe final entrando o saliendo de la calavera: el juego la recorta por una linea recta ($17738, la de arriba de la calavera), pero el borde de la boca de la
 * calavera es curvo y lo tapa ($B7C4 y $B7E0, que se pintan despues): entre la linea y el borde quedaba un hueco sin cabeza y la cabeza "se iba construyendo" al salir, mientras los
 * segmentos (sin recortar) salian enteros por detras del borde. Aqui la cabeza se anota entera y se borra solo lo que queda por debajo del borde en cada columna (la cara de la calavera,
 * que es fondo); en las columnas sin borde, por debajo de la linea del juego. GODS_SNAKERIMOLD=1: la linea recta, como antes. */
static int snake_rim_on(void) { static int o = -1; if (o < 0) o = getenv("GODS_SNAKERIMOLD") == NULL; return o; }
static int snake_lim(const Scene *c, int x) { int k = x + 64; return k >= 0 && k < 512 && c->snk_rim[k] >= 0 ? c->snk_rim[k] : c->snk_cl; }          /* fila mas baja visible de la cabeza en la columna x (pantalla del paso c) */
static void snake_mask(Scene *c, SprRec *r)          /* la copia de la cabeza en la reserva: los graficos enteros sin lo que queda por debajo del borde */
{
    uint8_t *p = c->pool + r->goff; memcpy(p, ram + r->gptr, (size_t)r->rows * 16u);
    for (int y = 0; y < r->rows; y++) for (int x = 0; x < 32; x++) if (r->y + y > snake_lim(c, r->x + x)) {
        uint8_t *q = p + y * 16 + (x >> 4) * 8; int b = 15 - (x & 15); uint8_t m = (uint8_t)~(1u << (b & 7));
        for (int k = 0; k < 4; k++) q[2 * k + (b >> 3 ? 0 : 1)] &= m;
    }
}
static void snake_rim(Scene *c, const SprRec *rim)          /* un trozo del borde: su fila opaca mas baja en cada columna, y se vuelve a recortar la cabeza de este paso */
{
    int hi = -1; for (int i = 0; i < c->nspr; i++) if (c->spr[i].ret == 0x00B978 && c->spr[i].clipped) hi = i;
    if (hi < 0) return;
    const uint8_t *g = c->pool + rim->goff;
    for (int x = 0; x < 32; x++) { int low = -1;
        for (int y = 0; y < rim->rows; y++) { const uint8_t *q = g + y * 16 + (x >> 4) * 8; int b = 15 - (x & 15), o = b >> 3 ? 0 : 1, bit = 1 << (b & 7); if ((q[o] | q[2 + o] | q[4 + o] | q[6 + o]) & bit) low = y; }
        int k = rim->x + x + 64; if (low >= 0 && k >= 0 && k < 512 && rim->y + low > c->snk_rim[k]) c->snk_rim[k] = (int16_t)(rim->y + low);
    }
    snake_mask(c, &c->spr[hi]);
}
/* Sombras pintadas (opcion shadow_clean): muchos sprites traen la sombra dibujada en sus graficos (abajo a la derecha) y con la sombra en tiempo real salia doble. burnt_shadows.h
 * (tools/sombras: hojas de sprites del disco editadas a mano) dice, por la huella de los graficos del juego, que pixeles son esa sombra: con la sombra en tiempo real a la vista se borran de la
 * copia de la escena (la RAM del juego no se toca) y el sprite pasa a echar sombra en tiempo real (tambien los objetos que no la tenian). Sin la sombra en tiempo real, los graficos de siempre.
 * Sirve para los sprites de 16 y 32 px y para los anchos que se anotan en tiras de 16 (scene_sprite_strip). */
#include "burnt_shadows.h"
int scene_burnt_clean = 1;
extern int widegl_shadow_on; extern float widegl_shadow_alpha;
static int burnt_on(void) { return scene_burnt_clean && host_wide && widegl_shadow_on && widegl_shadow_alpha > 0.0f; }
/* mascara (por fila (w + 31) / 32 palabras, bit x = pixel x a borrar) del grafico g de w pixeles de ancho y rows filas, o NULL si no tiene sombra pintada */
static const uint32_t *burnt_find(const uint8_t *g, int w, int rows)
{
    uint32_t n = (uint32_t)rows * (uint32_t)(w / 2);
    uint64_t h = 0xcbf29ce484222325ULL; for (uint32_t i = 0; i < n; i++) h = (h ^ g[i]) * 0x100000001b3ULL;
    int lo = 0, hi = (int)(sizeof burnt_ent / sizeof burnt_ent[0]) - 1;
    while (lo <= hi) { int mid = (lo + hi) / 2; const BurntEnt *e = &burnt_ent[mid];
        if (e->h == h) return e->w == w && e->rows == rows ? burnt_mask + e->m : NULL;
        if (e->h < h) lo = mid + 1; else hi = mid - 1; }
    return NULL;
}
static void burnt_clean(SprRec *r, uint8_t *g)
{
    if (!burnt_on() || (r->kind != 0 && r->kind != 2) || !r->rows) return;
    int bpr = r->kind == 2 ? 8 : 16, w = r->kind == 2 ? 16 : 32;
    const uint32_t *mk = burnt_find(g, w, r->rows);
    if (!mk) return;
    for (int row = 0; row < (int)r->rows; row++) {
        uint32_t m = mk[row]; uint8_t *p = g + row * bpr;
        for (int x = 0; m && x < w; x++, m >>= 1) if (m & 1) {
            int half = x >> 4, b = 15 - (x & 15);
            for (int q = 0; q < 4; q++) { uint8_t *wd = p + (half * 4 + q) * 2; if (b >= 8) wd[0] &= (uint8_t)~(1u << (b - 8)); else wd[1] &= (uint8_t)~(1u << b); }
        }
    }
    if (!r->shadow) r->shadow = 1;
}
static int spr_stale_out(int x, int y, int sid) { if (!host_wide || sid < 0x1C0 || !host_spr_stale()) return 0;          /* solo los sprites del nivel (desde $1C0: levelWa.dat y levelWb.dat); los comunes (jarrones, mesas...) estan bien */
     int ox = x - host_att_dx, oy = y - host_att_dy; return ox <= -48 || ox >= 320 || oy <= -64 || oy >= 192; }
uint32_t scene_strip_ret;          /* != 0: identificador fijo del sprite (en vez de la direccion de retorno de la pila) */
int scene_sprite_strip(int x, int y, int groups, int rows, uint32_t gptr, int sid, int shift)          /* shift: el grafico viene ya desplazado a la derecha esos pixeles (fotogramas predesplazados): se deshace y se anota en x + shift, para que el movimiento se pueda suavizar */
{
    scene_init();
    if (!in_level() || !scene_enabled) return 0;
    scene_active = 1;
    if (true_back && rd32(0x110A) != true_back) return 0;
    if (spr_stale_out(x, y, sid)) return 1;
    Scene *c = &S[rec_i];
    if (rows <= 0 || rows > 256 || groups <= 0 || groups > 8 || gptr + (uint32_t)(rows * groups * 8) > RAMSZ) return 1;
    if (c->nspr + groups > SC_MAXSPR || c->pool_used + (uint32_t)(rows * groups * 8) > c->pool_cap) return 1;
    extern uint32_t scene_strip_ret; uint32_t ret = scene_strip_ret ? scene_strip_ret : rd32(a7) & 0xFFFFFF; int W = groups * 16; shift &= 15;
    uint32_t base_off = c->pool_used; c->pool_used += (uint32_t)(rows * groups * 8);
    const uint32_t *bm = burnt_on() && !shift ? burnt_find(ram + gptr, W, rows) : NULL; int bmw = (W + 31) / 32;          /* sombra pintada (los fotogramas predesplazados no estan en las hojas) */
    for (int k = 0; k < rows; k++) {
        uint8_t ix[144]; const uint8_t *src = ram + gptr + (size_t)k * groups * 8;
        for (int g = 0; g < groups; g++) { unsigned w[4]; for (int p = 0; p < 4; p++) w[p] = (src[g * 8 + 2 * p] << 8) | src[g * 8 + 2 * p + 1]; for (int i = 0; i < 16; i++) { int b = 15 - i; ix[g * 16 + i] = (uint8_t)(((w[0] >> b) & 1) | (((w[1] >> b) & 1) << 1) | (((w[2] >> b) & 1) << 2) | (((w[3] >> b) & 1) << 3)); } }
        if (bm) for (int i = 0; i < W; i++) if ((bm[k * bmw + (i >> 5)] >> (i & 31)) & 1) ix[i] = 0;
        for (int i = 0; i < W; i++) ix[i] = i + shift < W ? ix[i + shift] : 0;
        for (int g = 0; g < groups; g++) { unsigned w[4] = { 0, 0, 0, 0 }; for (int i = 0; i < 16; i++) { int b = 15 - i, v = ix[g * 16 + i]; for (int p = 0; p < 4; p++) w[p] |= ((v >> p) & 1u) << b; }
            uint8_t *o = c->pool + base_off + (size_t)g * rows * 8 + (size_t)k * 8; for (int p = 0; p < 4; p++) { o[2 * p] = (uint8_t)(w[p] >> 8); o[2 * p + 1] = (uint8_t)w[p]; } }
    }
    for (int g = 0; g < groups; g++) {
        SprRec *r = &c->spr[c->nspr];
        r->shadow = ret != 0x00CFF4 || bm; r->sid = (int16_t)(sid * 8 + g); r->x = (int16_t)(x + shift + 16 * g); r->y = (int16_t)y; r->kind = 2; r->rows = (uint16_t)rows; r->dest = rd32(0x110A); r->ret = ret; r->gptr = 0;
        r->goff = base_off + (uint32_t)g * rows * 8;
        uint16_t ord = 0; for (int i = 0; i < c->nspr; i++) if (c->spr[i].ret == r->ret) ord++;
        r->ord = ord; r->ox = r->oy = 0;
        c->nspr++;
    }
    return 1;
}
/* caja (minx, maxx, miny, maxy) de los pixeles no transparentes del sprite sidx de la tabla $10E6 (32 px de ancho); 0 si esta vacio */
static int gfx_bbox(int sidx, int *bb)
{
    uint32_t entry = rd32(0x10E6) + (uint32_t)(int32_t)(int16_t)(sidx << 3), rows = rd16(entry + 2) + 1, gp = rd32(entry + 4);
    if (rows > 256 || gp + rows * 16 > RAMSZ) return 0;
    int x0 = 99, x1 = -1, y0 = 999, y1 = -1;
    for (uint32_t r = 0; r < rows; r++) {
        const uint8_t *g = ram + gp + r * 16;
        for (int i = 0; i < 32; i++) { int h = i >> 4, b = 15 - (i & 15), q = h * 8; int c = ((g[q] << 8 | g[q + 1]) >> b & 1) | (((g[q + 2] << 8 | g[q + 3]) >> b & 1) << 1) | (((g[q + 4] << 8 | g[q + 5]) >> b & 1) << 2) | (((g[q + 6] << 8 | g[q + 7]) >> b & 1) << 3); if (c) { if (i < x0) x0 = i; if (i > x1) x1 = i; if ((int)r < y0) y0 = (int)r; if ((int)r > y1) y1 = (int)r; } }
    }
    if (x1 < 0) return 0;
    bb[0] = x0; bb[1] = x1; bb[2] = y0; bb[3] = y1; return 1;
}
/* Letras dibujadas fuera del nivel (menu: logotipo, textos y flechas), para sus sombras: comparar con la imagen limpia no ve los puntos de una letra que caen sobre fondo de su mismo color (el color 2 del menu). */
#define GLY_MAX 256
static struct { int16_t x, y; uint16_t w, h; uint32_t gptr; uint64_t spark; } gly[GLY_MAX]; static int gly_n, gly_next;
static void gly_note(int kind)
{
    uint32_t entry = rd32(0x10E6) + (uint32_t)(int32_t)(int16_t)((d2 & 0xFFFF) << 3), rows = rd16(entry + 2) + 1, gp = rd32(entry + 4);
    uint32_t bpr = kind == 2 ? 8u : 16u; int x = (int16_t)d0, y = (int16_t)d1;
    if (rows > 200 || gp + rows * bpr > RAMSZ) return;
    int k = 0; while (k < gly_n && !(gly[k].x == x && gly[k].y == y)) k++;          /* en el mismo sitio, la ultima */
    /* Destello de la letra elegida al escribir el nombre ($6DAE -> $6DE0): se dibuja sobre ella alternando con la letra. No la sustituye (su contorno entraba y salia de la mascara y un punto de
     * la sombra parpadeaba): solo se anota que esa casilla esta destellando */
    if ((rd32(a7) & 0xFFFFFF) == 0x6DE0u) { if (k < gly_n) gly[k].spark = frame_count; return; }
    if (k == gly_n) { if (gly_n < GLY_MAX) gly_n++; else k = gly_next++ % GLY_MAX; gly[k].spark = 0; }
    gly[k].x = (int16_t)x; gly[k].y = (int16_t)y; gly[k].w = kind == 2 ? 16 : 32; gly[k].h = (uint16_t)rows; gly[k].gptr = gp;
}
/* marca en mask los puntos de las letras que siguen en pantalla (y en mute los que no deben echar sombra aunque esten en mask): shown = indices que se ensenan, clean = los que habria sin texto. Una letra sigue si donde se distingue del fondo se ve (>= 80 %) */
void scene_glyph_mask(uint8_t (*mask)[320], uint8_t (*mute)[320], const uint8_t *(*shown)(int), uint8_t (*clean)[320])
{
    for (int k = 0; k < gly_n; k++) {
        int nd = 0, ok = 0, bpr = gly[k].w / 2;
        if (gly[k].spark && frame_count - gly[k].spark <= 12) {          /* casilla con destello: solo echa sombra la forma de la letra. Lo demas que pinta el destello ni la echa ni la recibe */
            for (int row = 0; row < gly[k].h; row++) {
                int y = gly[k].y + row; if (y < 0 || y >= 200) continue;
                const uint8_t *g = ram + gly[k].gptr + (size_t)row * (size_t)bpr;
                for (int i = 0; i < gly[k].w; i++) {
                    int x = gly[k].x + i; if (x < 0 || x >= 320) continue;
                    const uint8_t *p = g + (i >> 4) * 8; if (((p[0] << 8 | p[1] | p[2] << 8 | p[3] | p[4] << 8 | p[5] | p[6] << 8 | p[7]) >> (15 - (i & 15))) & 1) mask[y][x] = 1; else mute[y][x] = 1;
                }
            }
            continue;
        }
        for (int pass = 0; pass < 2; pass++) {
            if (pass == 1 && !(nd >= 4 && ok * 5 >= nd * 4)) break;
            for (int row = 0; row < gly[k].h; row++) {
                int y = gly[k].y + row; if (y < 0 || y >= 200) continue;
                const uint8_t *g = ram + gly[k].gptr + (size_t)row * (size_t)bpr, *si = shown(y);
                for (int i = 0; i < gly[k].w; i++) {
                    int x = gly[k].x + i; if (x < 0 || x >= 320) continue;
                    const uint8_t *p = g + (i >> 4) * 8; int b = 15 - (i & 15), c = 0;
                    for (int pl = 0; pl < 4; pl++) c |= (((p[2 * pl] << 8 | p[2 * pl + 1]) >> b) & 1) << pl;
                    if (!c) continue;
                    if (pass) { if ((si[x] & 15) == c) mask[y][x] = 1; }
                    else if (clean[y][x] != c) { nd++; ok += (si[x] & 15) == c; }
                }
            }
        }
    }
}
/* anota una llamada a una primitiva de dibujo; 1 = que no pinte */
int scene_sprite_hook(int kind)
{
    scene_init();
    marklog_init();
    if (marklog && in_level()) fprintf(marklog, "%llu S%d %d %d idx=%d dest=%06X ret=%06X rows=%u%c", (unsigned long long)frame_count, kind, (int16_t)d0, (int16_t)d1, (int16_t)d2, rd32(0x110A), rd32(a7) & 0xFFFFFF, rd16(rd32(0x10E6) + (uint32_t)(int32_t)(int16_t)((d2 & 0xFFFF) << 3) + 2) + 1, 10);
    if (in_level() && rd16(0x508)) cancel_step();
    if (!in_level() && (kind == 0 || kind == 2)) gly_note(kind);
    { static int pl = -1; if (pl < 0) pl = getenv("GODS_PASSLOG") != NULL; if (pl && host_pass_screen) fprintf(stderr, "PASS f%llu kind=%d nivel=%d x=%d y=%d ret=%06X%c", (unsigned long long)frame_count, kind, in_level(), (int16_t)d0, (int16_t)d1, rd32(a7) & 0xFFFFFF, 10); }
    /* area ampliada: el bucle de particulas ($C9A2) descarta las que se salen de la ventana ampliada, y las que quedan fuera de 320 x 192 no pueden pintarse en la pagina del juego (escribirian despues de su fin, sobre las tablas del juego) */
    int safe = kind == 3 && host_wide && ((int16_t)d0 < 0 || (int16_t)d0 >= 320 || (int16_t)d1 < 0 || (int16_t)d1 >= 192);
    int pass_text = host_pass_screen && (rd32(a7) & 0xFFFFFF) == 0x413Au;          /* pantalla del codigo de nivel: su texto ($4120) se dibuja dentro del redibujado del nivel ($1043A pasa por el gancho del bucle, $1045E): va a la capa de texto como el de la puntuacion, no a la escena */
    /* "GAME OVER" ($134CC -> $134AE -> $4120): el juego lo centra en su ventana de 320 px, que en la vista ampliada no esta en el centro si la camara esta pegada al borde del mapa (salia a la
     * izquierda). Con el area ampliada va a la capa de texto (centrada, como la de la puntuacion) y no se pinta en la pagina. GODS_GAMEOVEROLD=1: como antes */
    int go_text = 0, go = 0;
    if (kind == 2 && (rd32(a7) & 0xFFFFFF) == 0x413Au) for (uint32_t k = 4; k <= 64; k += 2) if ((rd32(a7 + k) & 0xFFFFFF) == 0x134D2u) { go = 1; break; }
    if (go) { void machine_raster_over(void); machine_raster_over(); }
    { static int go_old = -1; if (go_old < 0) go_old = getenv("GODS_GAMEOVEROLD") != NULL;
      go_text = go && host_wide && !go_old; }
    if (go_text && getenv("GODS_SCLOG")) fprintf(stderr, "SC f%llu GAME OVER kind=%d x=%d y=%d nivel=%d%c", (unsigned long long)frame_count, kind, (int16_t)d0, (int16_t)d1, in_level(), 10);
    if (go_text) { if (!scene_gameover_text) sc_ov_clear = 1; scene_gameover_text = 1; pass_text = 1; }
    if (!in_level() || pass_text) {                                     /* fuera del bucle de nivel: si $3AE != 0 es la pantalla de puntuacion: se anota el rectangulo de lo que dibuja (texto de 16 px, iconos de 32 px) para que la mascara del texto sea solo eso */
        { static int sl = -1; if (sl < 0) sl = getenv("GODS_SCLOG") != NULL; if (sl && (rd16(0x3AE) || host_pass_screen)) fprintf(stderr, "SC f%llu kind=%d x=%d y=%d idx=%d rows=%d dest=%06X ret=%06X%c", (unsigned long long)frame_count, kind, (int16_t)d0, (int16_t)d1, (int)(d2 & 0xFFFF), (int)rd16(rd32(0x10E6) + (uint32_t)(int32_t)(int16_t)((d2 & 0xFFFF) << 3) + 2) + 1, rd32(0x110A), rd32(a7) & 0xFFFFFF, 10); }
        if ((rd16(0x3AE) || host_pass_screen || go_text) && kind != 3 && sc_n < SC_RECTS) {                /* (se vacian al volver el bucle de nivel: los iconos se dibujan una sola vez) */
            uint32_t entry = rd32(0x10E6) + (uint32_t)(int32_t)(int16_t)((d2 & 0xFFFF) << 3);
            uint32_t rows = rd16(entry + 2) + 1; if (rows > 256) rows = 256;
            sc_r[sc_n].x = (int16_t)d0; sc_r[sc_n].y = (int16_t)d1; sc_r[sc_n].w = kind == 2 ? 16 : 32; sc_r[sc_n].h = (uint16_t)rows; sc_n++;
            { static int init; if (!init) { init = 1; memset(sc_lay, 0xFF, sizeof sc_lay); } }
            if (sc_ov_clear) { memcpy(sc_prev, sc_lay, sizeof sc_lay); sc_prev_on = sc_loops_since < 30;          /* la capa anterior solo sigue si no se ha jugado desde que se dibujo (puntuacion -> codigo de nivel); la de la puntuacion de hace minutos salia un fotograma al empezar la siguiente ("WORLD ONE COMPLETED" con su recuento antes de "WORLD TWO") */ sc_prev_score = sc_lay_score; sc_lay_score = 0; sc_lay_pg = rd32(0x110A); memset(sc_lay, 0xFF, sizeof sc_lay); sc_hn = 0; sc_ov_clear = 0; if (getenv("GODS_SCLOG")) fprintf(stderr, "SC f%llu capa de texto vaciada%c", (unsigned long long)frame_count, 10); }
            if (rd16(0x3AE)) sc_lay_score = 1;
            sc_loops_since = 0;
            uint32_t dpg = rd32(0x110A); uint8_t *sc_ov = sc_lay;
            { int hk = -1; for (int q = 0; q < sc_hn; q++) if (sc_hist[q].x == (int16_t)d0 && sc_hist[q].y == (int16_t)d1) { hk = q; break; }
              int cw = kind == 2 ? 16 : 32;
              if (hk >= 0) { for (int yy = sc_hist[hk].y; yy < sc_hist[hk].y + sc_hist[hk].h; yy++) for (int xx = sc_hist[hk].x; xx < sc_hist[hk].x + sc_hist[hk].w; xx++) if (yy >= 0 && yy < 192 && xx >= 0 && xx < 320) sc_ov[yy * 320 + xx] = 0xFF; }          /* el juego redibuja en el mismo sitio (cifras del recuento): fuera lo de antes */
              else if (sc_hn < 1024) hk = sc_hn++;
              if (hk >= 0) { sc_hist[hk].x = (int16_t)d0; sc_hist[hk].y = (int16_t)d1; sc_hist[hk].w = (uint16_t)cw; sc_hist[hk].h = (uint16_t)rows; } }
            uint32_t gptr = rd32(entry + 4), bpr = kind == 2 ? 8u : 16u; int w = kind == 2 ? 16 : 32, x0 = (int16_t)d0, y0 = (int16_t)d1;          /* los pixeles que pinta (indice 0 transparente salvo $19634, que pinta el bloque entero) */
            if (gptr + rows * bpr <= RAMSZ) for (uint32_t row = 0; row < rows; row++) {
                const uint8_t *g = ram + gptr + row * bpr; unsigned wd[8]; int yy = y0 + (int)row;
                if (yy < 0 || yy >= 192) continue;
                for (uint32_t k = 0; k < bpr / 2; k++) wd[k] = (g[2 * k] << 8) | g[2 * k + 1];
                int cs[32], i0 = -1, i1 = -1;
                for (int i = 0; i < w; i++) {
                    int xx = x0 + i, bb = 15 - (i & 15), base = (i >> 4) * 4;
                    int c = (int)(((wd[base] >> bb) & 1) | (((wd[base + 1] >> bb) & 1) << 1) | (((wd[base + 2] >> bb) & 1) << 2) | (((wd[base + 3] >> bb) & 1) << 3));
                    cs[i] = c; if (c) { if (i0 < 0) i0 = i; i1 = i; }
                    if (xx >= 0 && xx < 320) { if (kind == 1) sc_ov[yy * 320 + xx] = 0xFF; else if (c) sc_ov[yy * 320 + xx] = (uint8_t)c; }          /* $19634 (bloque entero) es el fondo que repone el juego al borrar: borra la capa */
                }
                (void)i0; (void)i1;          /* solo los pixeles que pinta la letra: sus huecos quedan transparentes (antes se rellenaban con el fondo de la pagina a 1x y salian restos de fondo, p. ej. dentro de los signos x) */
            }
        }
        if (go_text) return 1;          /* lo pinta la capa de texto */
        if (!pass_text) scene_active = 0;
        else if (!pass_full_ok && have_pre) { decode_page(hud_page, pass_full); pass_full_ok = 1; hud_untrack(); }          /* el texto del codigo de nivel no es del marcador: el marcador de la escena sale de la pagina de antes del texto (si no, el texto salia otra vez, pequeno, en las zonas del marcador) */
        return safe;
    }
    scene_active = scene_enabled;
    if (!scene_active) return safe;
    if (true_back && rd32(0x110A) != true_back) return safe;            /* dibujo sobre la pagina visible (marcador): lo hace el juego */
    Scene *c = &S[rec_i];
    if (c->nspr >= SC_MAXSPR) return 1;
    int16_t x = (int16_t)d0, y = (int16_t)d1;
    if (kind == 3) {                                                    /* punto de 2x2 ($C9F0): sin graficos; a0 = su ficha (10 bytes) en la tabla de particulas de $10EE */
        if (x < 0 || x >= (host_wide ? host_vw : 320) || y < 0 || y >= (host_wide ? host_vh : 192)) return 1;
        SprRec *r = &c->spr[c->nspr];
        r->shadow = 0; r->x = x & ~1; r->y = y; r->kind = 3; r->rows = 2; r->dest = rd32(0x110A); r->ret = rd32(a7) & 0xFFFFFF; r->gptr = 0; r->goff = 0;
        r->id = (int16_t)(((int32_t)a0 - (int32_t)rd32(0x10EE)) / 10);
        uint16_t ord = 0; for (int i = 0; i < c->nspr; i++) if (c->spr[i].ret == r->ret) ord++;
        r->ord = ord; r->ox = r->oy = 0;
        c->nspr++;
        return 1;
    }
    if ((rd32(a7) & 0xFFFFFF) == 0x0048AE) { extern int host_gem_key_y(int, int); int wy = y + (int16_t)rd16(0x4D8); y = (int16_t)(y + host_gem_key_y(x + (int16_t)rd16(0x4D6), wy) - wy); }          /* la llave baja pegada a su repisa */
    int sidx = d2 & 0xFFFF;
    if (host_wide) { int pf = host_att_poof_frame(a5); if (pf >= 0) { sidx = 0x6B - pf; kind = 0; if (getenv("GODS_ATTLOG")) fprintf(stderr, "   animacion de aparicion: fotograma %d en pantalla %d,%d (paso %u)%c", pf, (int16_t)d0, (int16_t)d1, tick_no, 10); } }                 /* enemigo volador que sale a la vista: animacion de aparicion en vez de su dibujo */
    int poof_ox = 0, poof_oy = 0, sh_hide = 0;
    if (host_wide && (rd32(a7) & 0xFFFFFF) == 0x39C0) {                    /* el tendero ($39C0, graficos 448..): entra andando (en el 1-3 desde fuera de la ventana original, a su derecha): siempre hace los 8 pasos de la animacion de aparicion de los voladores ($6B..$64) mientras sigue su camino */
        static int sh_poof = 8, sh_hidden, sh_fwx; static unsigned sh_tick = ~0u; static int sh_last = 1000000, ref_cx, ref_cy, ref_ok;
        int wxs = (int16_t)d0 + (int16_t)rd16(0x4D6);                                        /* x en el mundo */
        if (sh_tick != tick_no) {
            if (sh_last + 1 < (int)tick_no - 1 || sh_last > (int)tick_no) { sh_poof = 0; ref_ok = 0; sh_hidden = 1; sh_fwx = wxs; }          /* primer paso en que se le ve (o tras una pausa larga) */
            else if (!sh_hidden && sh_poof < 8) sh_poof++;
            sh_tick = tick_no; sh_last = (int)tick_no;
        }
        if (sh_hidden) { if (abs(wxs - sh_fwx) >= 32) sh_hidden = 0; else sh_hide = 1; }          /* sale de un muro (en el 1-3, a la derecha): hasta que no se ha apartado un ancho de sprite de donde empezo no se dibuja ni el, ni el humo; entonces empieza la animacion de aparicion */
        if (sh_poof < 8) {
            int b0[4], b1[4];
            if (!ref_ok) { if (gfx_bbox(sidx, b0)) { ref_cx = (b0[0] + b0[1]) / 2; ref_cy = (b0[2] + b0[3]) / 2; ref_ok = 1; } }          /* centro del contenido visible del sprite del tendero (referencia fija durante la animacion: su ciclo de andar cambia de forma) */
            if (ref_ok && gfx_bbox(0x6B - sh_poof, b1)) { poof_ox = ref_cx - (b1[0] + b1[1]) / 2; poof_oy = ref_cy - (b1[2] + b1[3]) / 2; }          /* el humo se dibuja centrado en los dos ejes sobre el tendero; la posicion logica no cambia (el emparejamiento entre pasos sigue funcionando) */
            sidx = 0x6B - sh_poof; kind = 0;
        }
    }
    if (kind != 3 && (rd32(a7) & 0xFFFFFF) != 0x39C0 && spr_stale_out(x, y, (int16_t)sidx)) return 1;          /* (el tendero no: sus graficos son los de la tienda, cargados encima de los del nivel; con la regla no salia fuera de la ventana original hasta casi un segundo despues de su animacion de aparicion) */
    uint32_t entry = rd32(0x10E6) + (uint32_t)(int32_t)(int16_t)(sidx << 3);
    uint32_t rows = rd16(entry + 2) + 1, gptr = rd32(entry + 4), bpr = kind == 2 ? 8u : 16u;
    if (sh_hide) rows = 0;                                                               /* oculto: se anota con 0 filas (no se dibuja pero su posicion ya forma parte del historial para el emparejamiento)
                                                                                           y la interpolacion cuando aparece) */
    int snk_clip = 0;
    if ((rd32(a7) & 0xFFFFFF) == 0x00B978 && !getenv("GODS_SNAKECLIPOLD")) { int cl = (int16_t)rd16(0x17738); if (cl < 191 && y + (int)rows > cl) { if (snake_rim_on()) { snk_clip = 1; c->snk_cl = (int16_t)cl; for (int k = 0; k < 512; k++) c->snk_rim[k] = -1; } else rows = cl > y ? (uint32_t)(cl - y) : 0; } }          /* cabeza de la serpiente entrando en la calavera: el juego la recorta en la linea $17738 ($B96A; inmediato del limite de $176D0, normalmente 191: el borde de la pagina del juego, que en el area ampliada no es el de la vista). Se anotaba entera y salia dentro del craneo */
    if (kind == 1 && (x < 0 || x > (host_wide ? host_vw : 320) - 32)) kind = 0;                 /* $19634 pasa a $176D0 si se sale por los lados */
    if (rows > 256 || gptr + rows * bpr > RAMSZ || c->pool_used + rows * bpr > c->pool_cap) return 1;
    SprRec *r = &c->spr[c->nspr];
    { uint32_t rt = rd32(a7) & 0xFFFFFF, e = a5 & 0xFFFFFF, wb = rd32(0xF94) & 0xFFFFFF, fb = rd32(0xFA4) & 0xFFFFFF, g = a3 & 0xFFFFFF, gh = g + 34 <= RAMSZ ? rd32(g + 30) & 0xFFFFFF : 0;          /* sombra: el heroe, el guardian del mundo 1 y los enemigos */
      r->shadow = rt == 0x01303E || rt == 0x00C6DA || rt == 0x00C6EA || rt == 0x00906E || rt == 0x00A064          /* $906E / $A064: los cuerpos de las dos clases de oleadas ($9068 y $A05E, los unicos que usan el destello de golpe $B314) */
          || (rt == 0x007470 && (gh == 0x75E6 || gh == 0x7F10))          /* grupos de $1ADFA (a3 = cabecera): enemigos a pie ($75E6) y figuras que sobresalen de lado y disparan ($7F10: toros, cabezas con cuernos). Las caras planas empotradas en la pared de fondo ($790E, $7988) no */
          || rt == 0x007DC6 || rt == 0x00E8EC || rt == 0x00E998 || rt == 0x004368   /* serpientes pequenas ($E8EC), su explosion ($E998) y las explosiones ($4368) */
          || rt == 0x00DAC4 || rt == 0x00DAEE          /* voladores que persiguen al heroe ($DA20: las gargolas del mundo 1) y su estallido */
          || rt == 0x00E65E || rt == 0x00E7B4 || rt == 0x00E7CE || rt == 0x00E714      /* cobras de los jarrones y el jarron ($E714, que no la trae pintada) */
          || (wb && e >= wb && e < wb + 10u * 0xF0u && (e - wb) % 24u == 0) || (fb && e >= fb && e < fb + 0x14u * 48u && (e - fb) % 0x14u == 0);          /* a5 = su ficha: tablas de $F94 y $FA4 (voladores) */
      if (rt == 0x0048AE && burnt_on()) r->shadow = 2; }          /* objetos del suelo ($48AE: bolsas, llaves, gemas, fichas...): con las sombras pintadas quitadas, todos con sombra (tambien los que no la traian) y la de cada uno cae sobre los que tiene detras (widegl) */
    r->sid = (int16_t)sidx; r->x = x; r->y = y; r->kind = (uint8_t)kind; r->rows = (uint16_t)rows; r->dest = rd32(0x110A); r->ret = rd32(a7) & 0xFFFFFF; r->gptr = gptr;
    r->id = r->ret == 0x00C91A ? (int16_t)(a6 & 0xFFFF) : r->ret == 0x0045CA ? (int16_t)(a0 & 0xFFFF) : 0;          /* bolas del guardian ($C91A): su casilla de la tabla (a1 = a6 - 6, 10 bytes por bola), ver build_matches */
    r->goff = c->pool_used; memcpy(c->pool + c->pool_used, ram + gptr, rows * bpr); c->pool_used += rows * bpr;
    burnt_clean(r, c->pool + r->goff);
    r->clipped = (uint8_t)snk_clip; if (snk_clip) snake_mask(c, r);
    if ((r->ret == 0x00B7C4 || r->ret == 0x00B7E0) && kind == 0) snake_rim(c, r);
    uint16_t ord = 0; for (int i = 0; i < c->nspr; i++) if (c->spr[i].ret == r->ret) ord++;
    r->ord = ord; r->ox = (int8_t)poof_ox; r->oy = (int8_t)poof_oy;
    c->nspr++;
    { int k = host_att_index(a5); if (k >= 0 && !sh_hide) { att_last[k] = *r; att_wx[k] = x + (have_cam ? bg_cx : (int16_t)rd16(0x4D6)); att_wy[k] = y + (have_cam ? bg_cy : (int16_t)rd16(0x4D8)); att_seen_at[k] = tick_no + 1; } }
    return 1;
}

static void decode_page(uint32_t page, uint8_t *out)
{
    if (page + 32000 > RAMSZ) { memset(out, 0, SC_W * SC_H); return; }
    for (int y = 0; y < SC_H; y++) {
        const uint8_t *row = ram + page + y * 160;
        uint8_t *o = out + y * SC_W;
        for (int g = 0; g < 20; g++) {
            const uint8_t *p = row + g * 8;
            unsigned w0 = (p[0] << 8) | p[1], w1 = (p[2] << 8) | p[3], w2 = (p[4] << 8) | p[5], w3 = (p[6] << 8) | p[7];
            for (int i = 0; i < 16; i++) {
                int b = 15 - i;
                o[g * 16 + i] = (uint8_t)(((w0 >> b) & 1) | (((w1 >> b) & 1) << 1) | (((w2 >> b) & 1) << 2) | (((w3 >> b) & 1) << 3));
            }
        }
    }
}

/* el camino inverso: escribe una imagen indexada en la pagina (RAM del juego) */
static void encode_page(uint32_t page, const uint8_t *img)
{
    if (page + 32000 > RAMSZ) return;
    for (int y = 0; y < SC_H; y++) {
        uint8_t *row = ram + page + y * 160;
        const uint8_t *in = img + y * SC_W;
        for (int g = 0; g < 20; g++) {
            unsigned w[4] = { 0, 0, 0, 0 };
            for (int i = 0; i < 16; i++) { unsigned c = in[g * 16 + i]; int b = 15 - i; for (int pl = 0; pl < 4; pl++) w[pl] |= ((c >> pl) & 1u) << b; }
            for (int pl = 0; pl < 4; pl++) { row[g * 8 + pl * 2] = (uint8_t)(w[pl] >> 8); row[g * 8 + pl * 2 + 1] = (uint8_t)w[pl]; }
        }
    }
}

void scene_hud_start(void)
{
    scene_init();
    if (!scene_enabled || !in_level()) { have_pre = 0; return; }
    hud_page = true_back ? true_back : rd32(0x110A);
    decode_page(hud_page, pre_hud);
    have_pre = 1;
    if (hud_page + 32000 <= RAMSZ) {
        memset(hud_touch, 0, sizeof hud_touch);
        if (!hud_track) { hud_save_lo = wr_watch_lo; hud_save_hi = wr_watch_hi; }
        wr_watch_lo = hud_page; wr_watch_hi = hud_page + 31999; hud_track = 1;
    }
}

/* desde la vigilancia de escrituras: apunta lo que escribe el marcador (devuelve 1 si lo ha tomado) */
int scene_hud_write(uint32_t a, int n)
{
    if (!hud_track) return 0;
    for (int i = 0; i < n; i++) { uint32_t o = a + i - hud_page; if (o < 32000) hud_touch[o] = 1; }
    return 1;
}

static void hud_untrack(void)
{
    if (!hud_track) return;
    wr_watch_lo = hud_save_lo; wr_watch_hi = hud_save_hi; hud_track = 0;
}

/* pixeles que el marcador ha pintado: los que cambian respecto al fondo y, entre ellos, los que escribio con el mismo valor que ya habia (huecos negros sobre fondo negro):
 * se cuentan si estan escritos y entre dos pixeles cambiados de su fila (un fondo desplazado se veria a traves de ellos) */
static void hud_mask(const uint8_t *full, const uint8_t *pre, uint8_t *hud)
{
    static uint8_t chg[SC_W * SC_H], tch[SC_W * SC_H];
    for (int y = 0; y < 192; y++)
        for (int x = 0; x < SC_W; x++) {
            int i = y * SC_W + x, g = x >> 4, b = x & 15;
            const uint8_t *q = hud_touch + y * 160 + g * 8;
            tch[i] = (uint8_t)(q[0 + (b >> 3)] | q[2 + (b >> 3)] | q[4 + (b >> 3)] | q[6 + (b >> 3)]);
            chg[i] = full[i] != pre[i];
        }
    static int16_t up[SC_W * 192], dn[SC_W * 192];                             /* fila del pixel cambiado mas cercano por arriba y por abajo en la misma columna */
    for (int x = 0; x < SC_W; x++) {
        int l = -1000; for (int y = 0; y < 192; y++) { if (chg[y * SC_W + x]) l = y; up[y * SC_W + x] = (int16_t)l; }
        l = 1000; for (int y = 191; y >= 0; y--) { if (chg[y * SC_W + x]) l = y; dn[y * SC_W + x] = (int16_t)l; }
    }
    for (int y = 0; y < 192; y++) {
        int last = -1000, nxt[SC_W + 1]; const uint8_t *c = chg + y * SC_W, *t = tch + y * SC_W;
        nxt[SC_W] = 1000;
        for (int x = SC_W - 1; x >= 0; x--) nxt[x] = c[x] ? x : nxt[x + 1];
        for (int x = 0; x < SC_W; x++) {
            int i = y * SC_W + x;
            if (c[x]) { last = x; hud[i] = full[i]; }
            else if (t[x] && x - last <= 40 && nxt[x] - x <= 40 && ((y - up[i] <= 40 && dn[i] - y <= 40) || y - up[i] <= 8 || dn[i] - y <= 8)) hud[i] = full[i];          /* escrito con el mismo valor: solo si queda encerrado tambien en vertical (huecos negros de las casillas) o pegado a un pixel cambiado de su columna (bordes); el inventario reescribe en una de las paginas la fila 174 entre la lampara y la primera casilla con el mismo fondo, y esa tira entraba en el marcador y se pegaba al borde izquierdo de la pantalla ancha (linea que parpadeaba) */
            else hud[i] = 0xFF;
        }
    }
    memcpy(hud + 192 * SC_W, full + 192 * SC_W, 8 * SC_W);
}


/* Objetos fijos del mapa fuera de la ventana original. Al activarse el guardian ($3B8 pasa de 0 a 1) el juego borra o cambia de golpe objetos de decoracion (la puerta abierta, $1A6F4 sprite 536, que pasa a cerrada; las lanzas de las almenas; ...) y a 1x los que estan fuera de la ventana original no se ven, pero con la ventana ampliada se veria el salto. Se siguen los sprites de esos objetos (los que dibuja el bucle de objetos $4700-$5200 y la puerta $1A6F4) que llevan varios pasos sin moverse; en el paso en que se activa el guardian se congelan los que estan fuera de la ventana original (con su ultimo grafico) y se siguen dibujando mientras dure el combate ($3B8 != 0). Dentro de la ventana original manda el juego; los que se mueven (plataformas, proyectiles) y los enemigos no se tocan. */
#define TR_MAX 384
typedef struct { uint32_t ret; int wx, wy, rows, kind, run, seen, ord; int16_t sid; uint8_t gfx[16 * 256]; } Fixed;
static Fixed tr_cur[TR_MAX], tr_fz[TR_MAX]; static int tr_ncur, tr_nfz, tr_prev3b8, tr_frozen; static int tr_world, tr_part;
extern int host_att_dx, host_att_dy;
extern void bg_tiles_snapshot(void);
static int is_deco(const SprRec *r) { return r->kind != 3 && ((r->ret >= 0x4700 && r->ret < 0x5200) || r->ret == 0x1A6F4); }
static void fixed_step(Scene *c)
{
    bg_tiles_snapshot();
    int b8 = rd16(0x3B8) != 0, w = rd16(0x352), pt = rd16(0x3E4);
    if (w != tr_world || pt != tr_part) { tr_world = w; tr_part = pt; tr_ncur = tr_nfz = 0; tr_frozen = 0; tr_prev3b8 = b8; }      /* otro nivel: se empieza de cero */
    if (!b8) {                                                          /* combate sin empezar: se siguen los objetos de este paso */
        tr_frozen = 0;
        for (int k = 0; k < tr_ncur; k++) tr_cur[k].seen = 0;
        for (int i = 0; i < c->nspr; i++) {
            const SprRec *r = &c->spr[i]; if (!is_deco(r)) continue;
            int wx = r->x + c->cx, wy = r->y + c->cy, k;
            uint32_t bpr = r->kind == 2 ? 8u : 16u, n = (uint32_t)r->rows * bpr; if (n > sizeof tr_cur[0].gfx) continue;
            for (k = 0; k < tr_ncur; k++) if (tr_cur[k].ret == r->ret && tr_cur[k].wx == wx && tr_cur[k].ord == r->ord && tr_cur[k].kind == r->kind && !tr_cur[k].seen) break;       /* la y no cuenta: las trampas de lanzas suben y bajan en su sitio */
            if (k == tr_ncur) { if (tr_ncur >= TR_MAX) continue; tr_cur[k].ret = r->ret; tr_cur[k].wx = wx; tr_cur[k].ord = r->ord; tr_cur[k].kind = r->kind; tr_cur[k].run = 0; tr_ncur++; }
            Fixed *f = &tr_cur[k]; f->run++; f->seen = 1; f->wy = wy; f->rows = r->rows; f->sid = r->sid; memcpy(f->gfx, c->pool + r->goff, n);
        }
        int m = 0; for (int k = 0; k < tr_ncur; k++) if (tr_cur[k].seen) { if (m != k) tr_cur[m] = tr_cur[k]; m++; }
        tr_ncur = m;
    } else if (!tr_prev3b8) {                                           /* el guardian se acaba de activar */
        tr_nfz = 0; for (int k = 0; k < tr_ncur; k++) if (tr_cur[k].run >= 6) tr_fz[tr_nfz++] = tr_cur[k];
        tr_frozen = 1;
    }
    { static int dl = -1; if (dl < 0) dl = getenv("GODS_DOORLOG") != NULL; if (dl && (b8 != tr_prev3b8)) fprintf(stderr, "[f%llu] objetos fijos: b8=%d seguidos=%d congelados=%d cam %d,%d att %d,%d%c", (unsigned long long)frame_count, b8, tr_ncur, tr_nfz, c->cx, c->cy, host_att_dx, host_att_dy, 10); }
    tr_prev3b8 = b8;
    if (!b8 || !tr_frozen || !host_wide) return;
    for (int k = 0; k < tr_nfz; k++) {
        const Fixed *g = &tr_fz[k]; int x = g->wx - c->cx, y = g->wy - c->cy, ox = x - host_att_dx, oy = y - host_att_dy;
        /* Dentro de la ventana original manda el juego... salvo con el combate en marcha ($3B8 = 1): entonces el juego no procesa los objetos (ni los dibuja ni se pueden coger o accionar) y el interruptor desaparecia ahi y reaparecia
         * al salir de la ventana. Se quedan a la vista (GODS_FIXEDOLD=1: como antes). Con otro valor (guardian cayendo) los vuelve a llevar el juego: no se resucita lo recogido */
        { static int old = -1; if (old < 0) old = getenv("GODS_FIXEDOLD") != NULL;
          if ((rd16(0x3B8) != 1 || old) && ox > -36 && ox < 324 && oy > -40 && oy < 196) continue; }
        if (x < -32 || x > host_vw || y < -64 || y > host_vh) continue;
        uint32_t bpr = g->kind == 2 ? 8u : 16u, n = (uint32_t)g->rows * bpr;
        int dup = 0; for (int i = 0; i < c->nspr; i++) if (c->spr[i].ret == g->ret && c->spr[i].ord == g->ord && abs(c->spr[i].x - x) < 3) {
            dup = 1;                                                    /* el juego sigue dibujando el objeto pero con otros graficos (p. ej. la puerta cerrada): se le ponen los de antes */
            if (c->spr[i].rows == g->rows && c->spr[i].kind == g->kind) memcpy(c->pool + c->spr[i].goff, g->gfx, n);
        }
        if (dup || c->nspr >= SC_MAXSPR || c->pool_used + n > c->pool_cap) continue;
        SprRec *r = &c->spr[c->nspr]; r->x = (int16_t)x; r->y = (int16_t)y; r->kind = (uint8_t)g->kind; r->rows = (uint16_t)g->rows; r->dest = rd32(0x110A); r->ret = g->ret; r->gptr = 0; r->sid = g->sid;
        r->goff = c->pool_used; memcpy(c->pool + c->pool_used, g->gfx, n); c->pool_used += n; r->shadow = 0;
        r->ord = (uint16_t)g->ord; r->id = 0; r->ox = r->oy = 0; c->nspr++;
    }
}
/* Calavera del guardian final (mundo 4): sube dibujando sus piezas cada paso ($BF3E y $BF7C; retornos $BF5C, $BF7A y $BFBC) y, al terminar de subir, el juego deja de llamarlas: lo que quedo dibujado en la
 * pagina sigue ahi, porque en esa sala no se vuelve a pintar el fondo. Con la escena (area ampliada o movimiento suave) la imagen sale de los sprites anotados en cada paso y la calavera desaparecia
 * (solo quedaba el casco de arriba). Se guardan las piezas del ultimo paso en que se dibujaron y se anotan en cada paso (debajo de todo lo demas) mientras dure el combate ($3B8 != 0). */
#define BP_MAX 24
static struct { SprRec r; int wx, wy; uint8_t gfx[16 * 128]; } bp[BP_MAX]; static int bp_n, bp_world = -1, bp_part = -1;
static int is_bosspiece(const SprRec *r) { return r->ret == 0x00BFBC || r->ret == 0x00BF5C || r->ret == 0x00BF7A; }
static void boss_persist(Scene *c)
{
    int w = rd16(0x352), pt = rd16(0x3E4);
    if (w != bp_world || pt != bp_part || !rd16(0x3B8)) { bp_n = 0; bp_world = w; bp_part = pt; }          /* otro nivel o sin combate: nada que guardar */
    if (w != 4 || !rd16(0x3B8)) return;
    int any = 0; for (int i = 0; i < c->nspr; i++) if (is_bosspiece(&c->spr[i])) { any = 1; break; }
    if (any) {                                                          /* se esta dibujando: se guardan las piezas de este paso */
        bp_n = 0;
        for (int i = 0; i < c->nspr && bp_n < BP_MAX; i++) {
            const SprRec *r = &c->spr[i]; if (!is_bosspiece(r)) continue;
            uint32_t bpr = r->kind == 2 ? 8u : 16u, n = (uint32_t)r->rows * bpr; if (n > sizeof bp[0].gfx) continue;
            bp[bp_n].r = *r; bp[bp_n].wx = r->x + c->cx; bp[bp_n].wy = r->y + c->cy; memcpy(bp[bp_n].gfx, c->pool + r->goff, n); bp_n++;
        }
        return;
    }
    if (!bp_n || c->nspr + bp_n > SC_MAXSPR) return;
    uint32_t need = 0; for (int k = 0; k < bp_n; k++) need += (uint32_t)bp[k].r.rows * (bp[k].r.kind == 2 ? 8u : 16u);
    if (c->pool_used + need > c->pool_cap) return;
    memmove(c->spr + bp_n, c->spr, (size_t)c->nspr * sizeof c->spr[0]);          /* debajo de los demas: en la pagina estaban dibujadas antes que el heroe y los enemigos */
    for (int k = 0; k < bp_n; k++) {
        SprRec *r = &c->spr[k]; *r = bp[k].r; uint32_t n = (uint32_t)r->rows * (r->kind == 2 ? 8u : 16u);
        r->x = (int16_t)(bp[k].wx - c->cx); r->y = (int16_t)(bp[k].wy - c->cy); r->dest = c->page; r->gptr = 0; r->goff = c->pool_used; memcpy(c->pool + c->pool_used, bp[k].gfx, n); c->pool_used += n;
    }
    c->nspr += bp_n;
}
static void scene_flip_body(void);
void scene_flip(void)
{
    scene_flip_body();
    loop_active = 0;
    scene_active = 0;
}
/* area ampliada: los ids de tile del mapa de la ventana (columna y fila de partida una por delante de la camara: la imagen se desplaza hasta 24 px entre dos pasos) y, con piel, lo que dibuja cada casilla */
static void capture_ids(Scene *c)
{
    c->ids_c0 = (c->cx >> 5) - 1; c->ids_r0 = (c->cy >> 4) - 1; c->cap_w = host_vw; c->cap_h = host_vh; c->w1x = !host_wide;            /* w1x: el paso se ejecuto con la ventana original (el gate estaba en modo 1x: la camara es la original, no la ampliada) */
    c->ids_cols = (host_vw + 24 + 64) / 32 + 2; c->ids_rows = (host_vh + 24 + 32) / 16 + 2;
    if (c->ids_cols > WG_MAXCOLS) c->ids_cols = WG_MAXCOLS;
    if (c->ids_rows > WG_MAXROWS) c->ids_rows = WG_MAXROWS;
    for (int r = 0; r < c->ids_rows; r++) for (int q = 0; q < c->ids_cols; q++) c->ids[r * WG_MAXCOLS + q] = (uint8_t)bg_map_id(c->ids_c0 + q, c->ids_r0 + r);      /* mapa del mundo (bgrender.c): parte * 128 + id; los ids sin grafico salen vacios */
    c->skin_on = 0;
    if (skin_mode || skin_map) {
        unsigned gen = 0;
        if (skin_wide_begin(c->ids_c0 * 32, c->ids_r0 * 16, c->ids_cols, c->ids_rows, &gen)) {
            c->skin_on = 1; c->skin_gen = gen;
            for (int r = 0; r < c->ids_rows; r++) for (int q = 0; q < c->ids_cols; q++) {
                int tile = 0, kd = c->ids[r * WG_MAXCOLS + q] ? skin_wide_cell(c->ids_c0 + q, c->ids_r0 + r, &tile) : 0;
                c->skin_kind[r * WG_MAXCOLS + q] = (uint8_t)kd; c->skin_tile[r * WG_MAXCOLS + q] = (uint8_t)tile;
            }
        }
    }
    { static int tl = -1; static uint32_t last[8192]; static uint8_t seen[8192]; static uint32_t seen_n[8192], cap_n;                                  /* prueba: GODS_TILELOG=1 anota las casillas cuyo dibujo cambia entre dos escenas */
      if (tl < 0) tl = getenv("GODS_TILELOG") != NULL;
      if (tl && c->frame) { extern int bg_part(void);
          int nch = 0; cap_n++;
          for (int r = 0; r < c->ids_rows; r++) for (int q = 0; q < c->ids_cols; q++) {
              int col = c->ids_c0 + q, row = c->ids_r0 + r; if (col < 0 || col >= 128 || row < 0 || row >= 64) continue;
              int k = row * 128 + col, i = r * WG_MAXCOLS + q;
              uint32_t v = (uint32_t)c->ids[i] | ((uint32_t)(c->skin_on ? c->skin_kind[i] : 0) << 8) | ((uint32_t)(c->skin_on ? c->skin_tile[i] : 0) << 16) | 0x1000000u;
              if (seen[k] && seen_n[k] + 1 == cap_n && last[k] != v && nch++ < 40) fprintf(stderr, "[f%llu] casilla %d,%d cambia: id %u kind %u skin %u -> id %u kind %u skin %u (RAM %d, parte %d)%c", (unsigned long long)frame_count, col, row, last[k] & 255, (last[k] >> 8) & 255, (last[k] >> 16) & 255, v & 255, (v >> 8) & 255, (v >> 16) & 255, bg_map_id_raw(col, row), bg_part(), 10);
              last[k] = v; seen[k] = 1; seen_n[k] = cap_n;
          }
          if (nch > 40) fprintf(stderr, "[f%llu] ... %d casillas cambiadas%c", (unsigned long long)frame_count, nch, 10);
      } }
}
/* historial de desplazamientos del sprite i del paso ci (emparejado con el j del paso pi, que va justo antes) y su ritmo a rafagas */
static void hist_push(int ci, int i, int pi, int j, int vx, int vy)
{
    g_hx[ci][i][0] = (int16_t)vx; g_hy[ci][i][0] = (int16_t)vy; g_hn[ci][i] = 1;
    if (g_hn[pi][j]) { memcpy(&g_hx[ci][i][1], g_hx[pi][j], (HN - 1) * sizeof(int16_t)); memcpy(&g_hy[ci][i][1], g_hy[pi][j], (HN - 1) * sizeof(int16_t)); g_hn[ci][i] = (uint8_t)(g_hn[pi][j] + 1 > HN ? HN : g_hn[pi][j] + 1); }
    { int W = burst_period(g_hx[ci][i], g_hy[ci][i], g_hn[ci][i]), Wp = g_hn[pi][j] ? g_hw[pi][j] : 0;          /* ritmo a rafagas de este paso; se mantiene el de antes mientras siga a saltos (al darse la vuelta el ritmo
                                                                                                                  se rompe un paso: al apagarse y volver a encenderse el suavizado la figura se paraba, corria y retrocedia) */
      if (!W && Wp) { int nz = 0, big = 0, still = 1, m = Wp - 1 > 2 ? Wp - 1 : 2;
          for (int k = 0; k < g_hn[ci][i] && k < 2 * Wp; k++) { int z = !g_hx[ci][i][k] && !g_hy[ci][i][k]; if (k < m && !z) nz++; if (abs(g_hx[ci][i][k]) > 12 || abs(g_hy[ci][i][k]) > 12) big = 1; if (k < Wp && !z) still = 0; }
          if (nz <= 1 && !big && !still) W = Wp; }          /* quieto W pasos: la media ya es su posicion, se suelta sin salto */
      g_hw[ci][i] = (uint8_t)W; }
}
static void scene_flip_body(void)
{
    scene_init();
    int lvl = in_level();
    uint32_t next_back = rd32(0x110E);                                 /* tras el cambio de pagina la trasera sera la que ahora se ve */
    if (lvl) tick_no++;
    if (dump_dir && lvl && !scene_enabled) {                          /* oraculo: la pagina original completa de este paso */
        static uint8_t raw[SC_W * SC_H]; char p[600];
        decode_page(rd32(0x110A), raw);
        snprintf(p, sizeof p, "%s/r%05u.bin", dump_dir, tick_no);
        FILE *f = fopen(p, "wb"); if (f) { fwrite(raw, 1, sizeof raw, f); fclose(f); }
    }
    if (!lvl) hud_untrack();
    if (!lvl) scene_att_clear();
    if (!scene_enabled || !lvl) { S[rec_i].nspr = 0; S[rec_i].pool_used = 0; true_back = next_back; return; }
    Scene *c = &S[rec_i];
    c->t = scene_vtime + (double)machine_cur_line() / (double)machine_cur_lines() * scene_frame_dur;
    { static int stretched; int pj = nclosed ? closed[nclosed - 1] : -1;                          /* el ultimo paso antes del marcador de fin de nivel llega 1 VBL despues del anterior (4 px en un fotograma): se retrasa a 3 VBL para que la interpolacion lo reparta (no si el paso anterior ya se retraso) */
      if (pj >= 0 && S[pj].valid && c->t - S[pj].t > 0 && c->t - S[pj].t < 1.5 * scene_frame_dur && !stretched && !getenv("GODS_NOSTRETCH")) { c->t = S[pj].t + 3 * scene_frame_dur; stretched = 1; }
      else stretched = 0; }
    if (getenv("GODS_NSPRLOG") && getenv("GODS_NSPRLOG")[0] == 'a') fprintf(stderr, "[f%llu] sprites en el paso: %d cam %d,%d%c", (unsigned long long)frame_count, c->nspr, c->cx, c->cy, 10);
    if (getenv("GODS_NSPRLOG") && getenv("GODS_NSPRLOG")[0] == 'a') { uint32_t d[4] = {0}; int n[4] = {0}, nd = 0; for (int i = 0; i < c->nspr; i++) { int k; for (k = 0; k < nd && d[k] != c->spr[i].dest; k++); if (k == nd && nd < 4) d[nd++] = c->spr[i].dest; if (k < 4) n[k]++; } for (int k = 0; k < nd; k++) fprintf(stderr, "   pagina %06X: %d sprites (primero en i=?)%c", d[k], n[k], 10); }
    if (getenv("GODS_NSPRLOG") && c->nspr > 60) fprintf(stderr, "[f%llu] sprites en el paso: %d (pool %u)%c", (unsigned long long)frame_count, c->nspr, c->pool_used, 10);
    if (getenv("GODS_SCDUMPX")) { fprintf(stderr, "[f%llu] escena t=%.3f cam=%d,%d n=%d:", (unsigned long long)frame_count, c->t, c->cx, c->cy, c->nspr); for (int q = 0; q < c->nspr; q++) { unsigned cs = 0; for (unsigned z = 0; z < (unsigned)c->spr[q].rows * 16u && c->spr[q].goff + z < c->pool_used; z++) cs += c->pool[c->spr[q].goff + z]; fprintf(stderr, " [%d %d,%d r%06X d%06X k%d rows%d cs%u]", c->spr[q].sid, c->spr[q].x, c->spr[q].y, c->spr[q].ret, c->spr[q].dest, c->spr[q].kind, c->spr[q].rows, cs); } fprintf(stderr, " pag=%06X%c", c->page, 10); }
    marklog_init();
    if (marklog) fprintf(marklog, "%llu F cx=%d cy=%d rdcx=%d hero=%d,%d st=%d%c", (unsigned long long)frame_count, have_cam ? bg_cx : (int)(int16_t)rd16(0x4D6), have_cam ? bg_cy : (int)(int16_t)rd16(0x4D8), (int)(int16_t)rd16(0x4D6), (int)(int16_t)rd16(0x35E), (int)(int16_t)rd16(0x360), (int)(int16_t)rd16(0x31A), 10);
    c->hstate = (int16_t)rd16(0x31A); c->hx = (int16_t)rd16(0x35E); c->hy = (int16_t)rd16(0x360);
    c->page = rd32(0x110A); c->frame = frame_count; c->cx = have_cam ? bg_cx : (int16_t)rd16(0x4D6); c->cy = have_cam ? bg_cy : (int16_t)rd16(0x4D8); have_cam = 0;
    ghosts_add(c);
    if (host_wide_req) {                                                  /* tras cambiar el tamano o cargar una partida el fondo del primer paso se dibuja con la camara de antes (mas de 24 px de la actual): se pasa todo a la camara actual para que no salga un fotograma con otra zona */
        int rcx = (int16_t)rd16(0x4D6), rcy = (int16_t)rd16(0x4D8), dcx = c->cx - rcx, dcy = c->cy - rcy;
        if (abs(dcx) > 24 || abs(dcy) > 24) { for (int i = 0; i < c->nspr; i++) { c->spr[i].x = (int16_t)(c->spr[i].x + dcx); c->spr[i].y = (int16_t)(c->spr[i].y + dcy); } c->cx = (int16_t)rcx; c->cy = (int16_t)rcy; }
    }
    fixed_step(c);
    boss_persist(c);
    { static int cl = -1; if (cl < 0) cl = getenv("GODS_CAMLOG") != NULL; if (cl) fprintf(stderr, "[f%llu] escena grabada: t=%.4f camara del fondo %d,%d (RAM %d,%d) heroe %d,%d%c", (unsigned long long)frame_count, c->t, c->cx, c->cy, (int16_t)rd16(0x4D6), (int16_t)rd16(0x4D8), (int16_t)rd16(0x35E), (int16_t)rd16(0x360), 10); }
    { int pv_i = nclosed ? closed[nclosed - 1] : -1;                    /* al reaparecer el heroe en otro punto (la camara salta) el primer paso aun dibuja a los enemigos del sitio anterior en sus mismas posiciones de pantalla: se quitan */
      if (pv_i >= 0 && S[pv_i].valid) {
          const Scene *pv = &S[pv_i];
          if (getenv("GODS_JUMPSTALE") && (abs(c->cx - pv->cx) > 24 || abs(c->cy - pv->cy) > 24 || abs(c->hx - pv->hx) > 48 || abs(c->hy - pv->hy) > 48)) {
              int w = 0;
              for (int i = 0; i < c->nspr; i++) {
                  const SprRec *r = &c->spr[i]; int stale = 0;
                  if (r->kind <= 2 && r->ret != 0x01303E && r->ret != 0x019374 && r->ret != 0x01A6F4)                 /* un objeto del mundo no puede seguir casi en el mismo sitio de la pantalla si la camara salto */
                      for (int j = 0; j < pv->nspr && !stale; j++) { const SprRec *q = &pv->spr[j]; stale = q->ret == r->ret && q->kind == r->kind && abs(q->x - r->x) <= 12 && abs(q->y - r->y) <= 12 && q->rows == r->rows; }
                  if (!stale) c->spr[w++] = c->spr[i];
              }
              if (getenv("GODS_STALELOG") && w != c->nspr) fprintf(stderr, "[f%llu] reaparicion: %d sprites del sitio anterior quitados%c", (unsigned long long)frame_count, c->nspr - w, 10);
              c->nspr = w;
          }
      }
    }
    static uint8_t full[SC_W * SC_H];
    decode_page(c->page, full);
    if (pass_full_ok) { memcpy(full, pass_full, SC_W * 192); pass_full_ok = 0; }
    if (have_pre) {
        memcpy(c->bg, pre_hud, SC_W * SC_H);
        hud_mask(full, pre_hud, c->hud);
        memcpy(c->bg + 192 * SC_W, full + 192 * SC_W, 8 * SC_W);
    } else { memcpy(c->bg, full, SC_W * SC_H); memset(c->hud, 0xFF, sizeof c->hud); }
    have_pre = 0; hud_untrack();
    c->ids_cols = 0; c->hudn = 0;
    if (host_wide_req) {                                                           /* partes del marcador: rectangulos de celdas de 8 x 8 conectadas (con huecos de hasta 2 celdas) */
        static uint8_t g[24][40]; static int lab[24][40], stk[24 * 40 * 2]; memset(g, 0, sizeof g); memset(lab, 0, sizeof lab);
        for (int y = 0; y < 192; y++) for (int x = 0; x < SC_W; x++) if (c->hud[y * SC_W + x] != 0xFF) g[y >> 3][x >> 3] = 1;
        int nl = 0;
        for (int cy = 0; cy < 24; cy++) for (int cx = 0; cx < 40; cx++) if (g[cy][cx] && !lab[cy][cx]) {
            int sp = 0, x0 = cx, x1 = cx, y0 = cy, y1 = cy; lab[cy][cx] = ++nl; stk[sp++] = cy; stk[sp++] = cx;
            while (sp) {
                int px = stk[--sp], py = stk[--sp];
                if (px < x0) x0 = px; if (px > x1) x1 = px; if (py < y0) y0 = py; if (py > y1) y1 = py;
                for (int dy = -2; dy <= 2; dy++) for (int dx = -2; dx <= 2; dx++) { int qy = py + dy, qx = px + dx; if (qy >= 0 && qy < 24 && qx >= 0 && qx < 40 && g[qy][qx] && !lab[qy][qx]) { lab[qy][qx] = nl; stk[sp++] = qy; stk[sp++] = qx; } }
            }
            if (c->hudn < 32) { c->hudc[c->hudn].x0 = x0 * 8; c->hudc[c->hudn].y0 = y0 * 8; c->hudc[c->hudn].x1 = x1 * 8 + 8; c->hudc[c->hudn].y1 = y1 * 8 + 8; c->hudn++; }
        }
    }
    if (getenv("GODS_HUDLOG") && ((tick_no % 15) == 0 || getenv("GODS_HUDLOG")[0] == 'a')) { fprintf(stderr, "hud f%llu t%u:", (unsigned long long)frame_count, tick_no); for (int q = 0; q < c->hudn; q++) fprintf(stderr, " [%d,%d-%d,%d]", c->hudc[q].x0, c->hudc[q].y0, c->hudc[q].x1, c->hudc[q].y1); fprintf(stderr, "%c", 10); }
    { extern void bg_view_set(int); if (!getenv("GODS_NOVIEWFIX")) bg_view_set(0); }          /* un paso del bucle de nivel dibuja con el nivel de la RAM: fuera la vista del nivel anterior (puesta mientras se veia la puntuacion); con ella la primera escena tras la puntuacion salia con los tiles de la otra parte */
    if (host_wide_req) capture_ids(c);
    c->nospr = host_pass_screen ? 1 : rd16(0x3AE) != 0 ? 2 : 0; c->arrived = 0;
    if (c->nospr == 2) { extern uint64_t host_hero_jump_frame; static int ao = -1; if (ao < 0) ao = getenv("GODS_ARRIVEOLD") != NULL;          /* puerta que lleva a otro sitio (el heroe salta de sitio) y la puntuacion sale alli: como el original, fundido de entrada del sitio nuevo con el heroe de cara y, encima, la puntuacion. Antes se quedaba la imagen del sitio de antes, sin el (GODS_ARRIVEOLD=1: como antes) */
        if (!ao && host_hero_jump_frame && frame_count < host_hero_jump_frame + 150) { c->nospr = 0; c->arrived = 1; } }          /* 2 = por $3AE (fin de la parte, puntuacion... o un mensaje de ayuda vacio, ver abajo) */
    { int pj = nclosed ? closed[nclosed - 1] : -1; static int mo = -1; if (mo < 0) mo = getenv("GODS_MSGOLD") != NULL;          /* el heroe pasa por un punto de mensaje de ayuda ($1342A): el juego pone $3AE = 1 un paso y, si el mensaje esta vacio, lo quita sin pantalla ($13510 -> $1391A). Ese paso salia sin sprites: bloques moviles, palancas... desaparecian dos fotogramas (save 6 / save 1 del usuario, saltar a la derecha desde lo alto de la escalera). Si el paso siguiente llega enseguida y ya sin $3AE, aquel paso era de nivel (GODS_MSGOLD=1: como antes) */
      if (!mo && pj >= 0 && !c->nospr && S_(pj)->nospr == 2 && c->t - S_(pj)->t <= 0.15) S_(pj)->nospr = 0; }
    c->has_rgb = 0;
    if (skin_mode || skin_map) { memset(c->bgrgb, 0, (size_t)SC_W * 192 * 4); c->has_rgb = skin_bg(c->bg, c->bgrgb, c->cx, c->cy); }                            /* piel de tiles (despues de separar el marcador, que se calculo con la pagina del juego) */
    c->valid = 1;
    if (getenv("GODS_BGCHECK")) {                                           /* prueba: el fondo propio (bgrender.c) contra el del juego */
        static uint8_t mine[320 * 192]; static unsigned long tot, bad, skipped; static int shown;
        bg_render(mine, c->cx, c->cy);
        static uint8_t skipm[320 * 192]; memset(skipm, 0, sizeof skipm);       /* los tiles con id >= 124 no son de la tabla (son de la parte b) y no se comparan */
        { int sx = -(c->cx & 31), sy = -(c->cy & 15);
          for (int r = 0; r < 13; r++) for (int cc = 0; cc < 11; cc++) if (bg_map_id((c->cx >> 5) + cc, (c->cy >> 4) + r) >= 124)
              for (int y = 0; y < 16; y++) for (int x = 0; x < 32; x++) { int yy = sy + r * 16 + y, xx = sx + cc * 32 + x; if (yy >= 0 && yy < 192 && xx >= 0 && xx < 320) skipm[yy * 320 + xx] = 1; } }
        unsigned long b = 0, first = 0;
        for (int i = 0; i < 320 * 192; i++) if (!skipm[i] && mine[i] != c->bg[i]) { if (!b) first = (unsigned long)i; b++; }
        tot++; if (b) bad++;
        if (b && shown < 6) { int r0 = 999, r1 = -1; for (int y = 0; y < 192; y++) for (int x = 0; x < 320; x++) if (mine[y * 320 + x] != c->bg[y * 320 + x]) { if (y < r0) r0 = y; if (y > r1) r1 = y; }
                              fprintf(stderr, "   filas con diferencias %d..%d (cy&15=%d)%c", r0, r1, c->cy & 15, 10); }
        if (b && shown < 12) { shown++; fprintf(stderr, "[f%llu] bgcheck cam=%d,%d distintos=%lu primero=(%lu,%lu) mio=%d juego=%d%c", (unsigned long long)frame_count, c->cx, c->cy, b, first % 320, first / 320, mine[first], c->bg[first], 10); }
        if (tot % 50 == 0) fprintf(stderr, "[f%llu] bgcheck %lu pasos, %lu con diferencias, %lu sin contar (ids >= 124)%c", (unsigned long long)frame_count, tot, bad, skipped, 10);
    }
    { int ax = -1; for (int i = 0; i < c->nspr; i++) if (c->spr[i].ret == 0xBFBC && c->spr[i].sid == 448) ax = c->spr[i].x;          /* calavera del jefe final ($BFBC): sus tres piezas de ojo (3608-3610) se pintan alineadas a 16 px de la pantalla, no del mundo; mientras la camara se desplaza el ojo izquierdo se deslizaba de lado (4 px por paso y vuelta de golpe). Se colocan donde les toca respecto a la pieza 448 */
      if (ax >= 0) for (int i = 0; i < c->nspr; i++) if (c->spr[i].ret == 0xBFBC && c->spr[i].sid >= 3608 && c->spr[i].sid <= 3610) c->spr[i].x = (int16_t)(ax + 16 * (c->spr[i].sid - 3607)); }
    { static uint8_t whole[SC_W * SC_H]; scene_compose(c, whole); encode_page(c->page, whole); }   /* la pagina del juego queda completa (con los sprites que no se pintaron): si el nivel termina, lo que se ve es correcto */
    { int ci = rec_i, pi = nclosed ? closed[nclosed - 1] : -1;
      memset(&g_vel[ci], 0, sizeof g_vel[ci]); g_prev_of[ci] = -1; for (int i = 0; i < SC_MAXSPR; i++) g_mprev[ci][i] = -1;
      memset(g_alt[ci], 0, sizeof g_alt[ci]); memset(g_ddx[ci], 0, sizeof g_ddx[ci]); memset(g_ddy[ci], 0, sizeof g_ddy[ci]); memset(g_hn[ci], 0, sizeof g_hn[ci]); memset(g_hw[ci], 0, sizeof g_hw[ci]);
      if (pi >= 0 && S[ci].t > S[pi].t && S[ci].t - S[pi].t <= 0.15 && !getenv("GODS_NOVEL")) {          /* GODS_NOVEL: prueba, sin la velocidad previa */
          build_matches(&S[pi], &S[ci], &S[ci], &S[pi], g_mprev[ci], &g_vel[pi]); g_prev_of[ci] = pi;
          for (int i = 0; i < S[ci].nspr; i++) if (g_mprev[ci][i] >= 0) {
              const SprRec *r = &S[ci].spr[i], *q = &S[pi].spr[g_mprev[ci][i]];
              int vx = (r->x + S[ci].cx) - (q->x + S[pi].cx), vy = (r->y + S[ci].cy) - (q->y + S[pi].cy);
              if (abs(vx) + abs(vy) >= 6 && abs(vx) <= 40 && abs(vy) <= 40 && !walk_wrap(&S[pi], q, &S[ci], r)) { g_vel[ci].has[i] = 1; g_vel[ci].vx[i] = vx; g_vel[ci].vy[i] = vy; }          /* (el salto del ciclo de un andante no es una velocidad: dos a 16 px se confundian entre si) */
              if (abs(vx) <= 40 && abs(vy) <= 40) {
                  int j = g_mprev[ci][i], zero = !vx && !vy; g_ddx[ci][i] = (int16_t)vx; g_ddy[ci][i] = (int16_t)vy;
                  hist_push(ci, i, pi, j, vx, vy);
                  if (g_prev_of[pi] >= 0 && g_mprev[pi][j] >= 0) {
                      int px = g_ddx[pi][j], py = g_ddy[pi][j], pz = !px && !py;
                      int mag = abs(vx) > abs(vy) ? abs(vx) : abs(vy), pmag = abs(px) > abs(py) ? abs(px) : abs(py);
                      if (zero != pz && mag + pmag >= 3 && mag + pmag <= 12 && g_alt[pi][j] < 255) g_alt[ci][i] = (uint8_t)(g_alt[pi][j] + 1);
                  }
              }
          }
      } else if (pi >= 0 && S[pi].valid && S[ci].t > S[pi].t && S[ci].t - S[pi].t <= 5.0) {          /* entre los dos pasos hubo una pausa (puerta, inventario...): no hay interpolacion, pero los pasos del juego son seguidos;
                                                                                                         el historial del ritmo a rafagas sigue (si no, al reanudar el suavizado tardaba unos pasos en volver y la figura iba a tirones) */
          static int tmp[SC_MAXSPR]; build_matches(&S[pi], &S[ci], &S[ci], &S[pi], tmp, NULL);
          for (int i = 0; i < S[ci].nspr; i++) if (tmp[i] >= 0 && tmp[i] < S[pi].nspr) {
              const SprRec *r = &S[ci].spr[i], *q = &S[pi].spr[tmp[i]];
              int vx = (r->x + S[ci].cx) - (q->x + S[pi].cx), vy = (r->y + S[ci].cy) - (q->y + S[pi].cy);
              if (abs(vx) <= 12 && abs(vy) <= 12 && r->ret == q->ret) hist_push(ci, i, pi, tmp[i], vx, vy);          /* el mismo objeto en el mismo sitio del mundo (tras una puerta a otra sala no se empareja nada) */
          }
      }
    }
    prev_i = last_i; last_i = rec_i;
    if (nclosed == NS - 1) { memmove(closed, closed + 1, (NS - 2) * sizeof closed[0]); nclosed--; }
    closed[nclosed++] = rec_i;
    { int used[NS] = { 0 }; for (int k = 0; k < nclosed; k++) used[closed[k]] = 1; int n = 0; while (used[n]) n++; rec_i = n; }
    S[rec_i].nspr = 0; S[rec_i].pool_used = 0; S[rec_i].valid = 0;
    true_back = next_back;
    if (dump_dir) {
        static uint8_t img[SC_W * SC_H]; char p[600];
        scene_compose(&S[last_i], img);
        snprintf(p, sizeof p, "%s/c%05u.bin", dump_dir, tick_no);
        FILE *f = fopen(p, "wb"); if (f) { fwrite(img, 1, sizeof img, f); fclose(f); }
    }
}

/* diagnostico (F9 en el juego): vuelca los ultimos pasos (camara, instante, sprites con su llamador, fondo y marcador) para estudiar un fallo de movimiento */
int scene_dump_ring(const char *path)
{
    FILE *f = fopen(path, "wb");
    if (!f) return -1;
    fprintf(f, "GODSSCENE1 %d%c", nclosed, 10);
    for (int q = 0; q < nclosed; q++) {
        const Scene *c = &S[closed[q]];
        fprintf(f, "T %.5f cam %d %d page %06X nspr %d%c", c->t, c->cx, c->cy, c->page, c->nspr, 10);
        for (int i = 0; i < c->nspr; i++) { const SprRec *r = &c->spr[i]; fprintf(f, "S %d %d kind %d rows %d ret %06X dest %06X g %06X%c", r->x, r->y, r->kind, r->rows, r->ret, r->dest, r->gptr, 10); }
        fwrite(c->bg, 1, SC_W * SC_H, f); fwrite(c->hud, 1, SC_W * SC_H, f); fputc(10, f);
    }
    fclose(f);
    return 0;
}

const Scene *scene_last(void) { return last_i >= 0 && S[last_i].valid ? &S[last_i] : NULL; }
const Scene *scene_prev(void) { return prev_i >= 0 && S[prev_i].valid ? &S[prev_i] : NULL; }

/* dibuja un sprite sobre una imagen indexada de escala S (cada pixel del juego son SxS pixeles); (xs, ys) = posicion en subpixeles (x * S para una posicion entera) */
static void draw_spr(const Scene *s, const SprRec *r, uint8_t *out, int S, int xs, int ys)
{
    const uint8_t *g = s->pool + r->goff;
    if (r->kind == 3) {                                                  /* punto de 2x2 */
        int W = SC_W * S;
        for (int yy = ys; yy < ys + 2 * S; yy++) for (int xx = xs; xx < xs + 2 * S; xx++) if (yy >= 0 && yy < 192 * S && xx >= 0 && xx < W) out[yy * W + xx] = 7;
        return;
    }
    int bpr = r->kind == 2 ? 8 : 16, w = r->kind == 2 ? 16 : 32, W = SC_W * S;
    for (int row = 0; row < r->rows; row++) {
        const uint8_t *p = g + row * bpr;
        unsigned wd[8];
        for (int k = 0; k < bpr / 2; k++) wd[k] = (p[2 * k] << 8) | p[2 * k + 1];
        for (int i = 0; i < w; i++) {
            int half = i >> 4, b = 15 - (i & 15), base = half * 4;
            int c = (int)(((wd[base] >> b) & 1) | (((wd[base + 1] >> b) & 1) << 1) | (((wd[base + 2] >> b) & 1) << 2) | (((wd[base + 3] >> b) & 1) << 3));
            if (!c && r->kind != 1) continue;
            for (int sy = 0; sy < S; sy++) {
                int yy = ys + row * S + sy;
                if (yy < 0 || yy >= 192 * S) continue;
                for (int sx = 0; sx < S; sx++) {
                    int xx = xs + i * S + sx;
                    if (xx >= 0 && xx < W) out[yy * W + xx] = (uint8_t)c;
                }
            }
        }
    }
}

/* Opcion "giro suave de la serpiente del jefe final" (scene_snake_smooth): la cabeza de la serpiente que sale de la calavera ($B978) solo tiene ocho orientaciones (cada 45 grados, en pasos) y el juego
 * salta de una a otra. Los 16 graficos del juego (479-486 y 496-503) son en realidad TRES imagenes y una de lado: 479 (boca cerrada, "mirando a la derecha"), 496 y 497 (boca abierta, dos grados) y 480
 * (diagonal); el resto son giros exactos de 90 grados de esas (481 = 479 girada 90, 498 = 496 girada 90, 482 = 480 girada 90...). Aqui se toma UNA imagen de partida (479, o 496 / 497 con la boca abierta)
 * y se gira en tiempo real al angulo que toca: entre el paso a y el b el angulo va del uno al otro por el camino corto, y la boca cambia de grado a mitad del paso. Los graficos se leen de la tabla de
 * sprites del juego ($10E6). */
int scene_snake_smooth = 1;
/* angulo (grados, sentido horario desde "derecha") y grado de apertura de la boca (0 cerrada, 1 y 2 abierta) de un grafico de la cabeza; -1 si no lo es */
static int snake_dir(int sid, int *mouth)
{
    if (sid >= 479 && sid <= 486) { *mouth = 0; return (sid - 479) * 45; }
    if (sid >= 496 && sid <= 503) { *mouth = 1 + ((sid - 496) & 1); return ((sid - 496) >> 1) * 90; }
    return -1;
}
static double snk_prev_th; static uint64_t snk_prev_fc; static const Scene *snk_prev_a; static double snk_prev_f; static int snk_prev_ok;          /* ultimo angulo de la cabeza (limite de giro por imagen) */
/* ms: paso cuya cabeza esta recortada por la calavera (o NULL) y (mx, my) la esquina de la imagen girada en su pantalla: se borra lo que queda por debajo del borde (snake_lim) */
static int rnd(double v);
static int snake_rot(const SprRec *ra, const SprRec *rb, double f, const Scene **gs, const SprRec **gr, double th_set, const Scene *ms, double mx, double my)
{
    static uint8_t buf[16][512]; static Scene sc; static int n;          /* sc: escena falsa con las imagenes giradas (la ruta de la GPU busca cada sprite en la tabla de su escena) */
    int ma, mb, aa = snake_dir(ra->sid, &ma), ab = snake_dir(rb->sid, &mb); if (aa < 0 || ab < 0) return 0;
    double th = th_set >= 0 ? th_set : aa + (double)(((ab - aa + 540) % 360) - 180) * f, phi = th * 3.14159265358979 / 180.0;
    if (th_set < 0) { snk_prev_th = fmod(th + 720.0, 360.0); snk_prev_fc = frame_count; snk_prev_a = NULL; snk_prev_ok = 1; }          /* sin trayectoria (p. ej. recien salida, sin cuello): el giro suave seguira desde este angulo, no desde uno viejo */
    int sid = (f < 0.5 ? ma : mb) == 0 ? 479 : (f < 0.5 ? ma : mb) == 1 ? 496 : 497;
    uint32_t tab = rd32(0x10E6) & 0xFFFFFF, e = tab + (uint32_t)sid * 8u; if (e + 8 > RAMSZ) return 0;
    int rows = (int16_t)rd16(e + 2) + 1; uint32_t g = rd32(e + 4) & 0xFFFFFF; if (rows < 1 || rows > 32 || (int16_t)rd16(e) != -31 || g + 512 > RAMSZ) return 0;
    uint8_t src[32][32]; memset(src, 0, sizeof src);
    for (int y = 0; y < rows; y++) for (int x = 0; x < 32; x++) { const uint8_t *p = ram + g + y * 16 + (x >> 4) * 8; int b = 15 - (x & 15); src[y][x] = (uint8_t)(((((p[0] << 8) | p[1]) >> b) & 1) | (((((p[2] << 8) | p[3]) >> b) & 1) << 1) | (((((p[4] << 8) | p[5]) >> b) & 1) << 2) | (((((p[6] << 8) | p[7]) >> b) & 1) << 3)); }
    double cs = cos(phi), sn = sin(phi); uint8_t *o = buf[n & 15]; memset(o, 0, 512);
    for (int y = 0; y < 32; y++) for (int x = 0; x < 32; x++) {
        double dx = x - 15.5, dy = y - 15.5; int sx = (int)floor(15.5 + cs * dx + sn * dy + 0.5), sy = (int)floor(15.5 - sn * dx + cs * dy + 0.5), c;
        if (sx < 0 || sx > 31 || sy < 0 || sy > 31 || !(c = src[sy][sx])) continue;
        if (ms && rnd(my) + y > snake_lim(ms, rnd(mx) + x)) continue;
        uint8_t *q = o + y * 16 + (x >> 4) * 8; int b = 15 - (x & 15); for (int k = 0; k < 4; k++) if ((c >> k) & 1) q[2 * k + (b >> 3 ? 0 : 1)] |= (uint8_t)(1u << (b & 7));
    }
    SprRec *r = &sc.spr[n & 15]; n++; *r = *rb; r->sid = (int16_t)sid; r->rows = 32; r->gptr = 0; r->goff = (uint32_t)((o - &buf[0][0]));
    sc.pool = &buf[0][0]; sc.pool_cap = sizeof buf; sc.nspr = 16; sc.frame++; *gs = &sc; *gr = r; return 1;
}

void scene_compose(const Scene *s, uint8_t *out)
{
    memcpy(out, s->bg, SC_W * SC_H);
    for (int i = 0; i < s->nspr; i++) if (s->spr[i].dest == s->page) draw_spr(s, &s->spr[i], out, 1, s->spr[i].x, s->spr[i].y);
    for (int i = 0; i < SC_W * SC_H; i++) if (s->hud[i] != 0xFF) out[i] = s->hud[i];
}


static int16_t pin_cx, pin_cy, pin_hx, pin_hy; static int pin_active, pin_steps;   /* camara que se mantiene tras un hueco largo mientras el heroe no se mueva */
void scene_pin_cam(void) { const Scene *l = scene_last(); pin_active = l != NULL; pin_steps = 0; if (l) { pin_cx = l->cx; pin_cy = l->cy; pin_hx = l->hx; pin_hy = l->hy; } }
void scene_mark(uint32_t addr)
{
    if (addr == 0x18036 && pin_active) {                                  /* el juego ya recalculo la camara en este paso: mientras el heroe siga donde estaba, y la camara solo se ajuste unos pixeles (el heroe parado se queda a 204 de pantalla en vez de 208), se deja la de antes */
        int16_t ncx = (int16_t)rd16(0x4D6), ncy = (int16_t)rd16(0x4D8);
        if ((rd8(0x3A4) & 0x0F) || (int16_t)rd16(0x35E) != pin_hx || (int16_t)rd16(0x360) != pin_hy || ++pin_steps > 600 || abs(ncx - pin_cx) > 8 || abs(ncy - pin_cy) > 8) pin_active = 0;
        else { wr16(0x4D6, (uint16_t)pin_cx); wr16(0x4D8, (uint16_t)pin_cy); }
    }
    if (addr == 0x18036) { int16_t nx = (int16_t)rd16(0x4D6), ny = (int16_t)rd16(0x4D8); if (have_cam && (nx != last_cx || ny != last_cy)) { old_cx = last_cx; old_cy = last_cy; old_ok = 1; if (!getenv("GODS_NOREDRAWFIX")) { Scene *c = &S[rec_i]; if (getenv("GODS_NSPRLOG")) fprintf(stderr, "[f%llu] fondo redibujado en el mismo paso con otra camara (%d,%d -> %d,%d): fuera %d sprites%c", (unsigned long long)frame_count, last_cx, last_cy, nx, ny, c->nspr, 10); c->nspr = 0; c->pool_used = 0; } }          /* (al reaparecer tras morir el juego dibuja los objetos con la camara de antes, recoloca la camara y lo redibuja todo: los sprites de la primera tanda salian duplicados 16 px durante el fundido) */ bg_cx = last_cx = nx; bg_cy = last_cy = ny; have_cam = 1; }
    marklog_init();
    if (marklog && in_level()) fprintf(marklog, "%llu M %06X ret=%06X%c", (unsigned long long)frame_count, addr, rd32(a7) & 0xFFFFFF, 10);
}

/* ------------------------------------------------------------------------------------------------ interpolacion */
#define RANK_PEN 8                                      /* coste extra (px) de emparejar dos sprites que no ocupan el mismo puesto entre los de su llamador */
#define MATCH_COST 24                                   /* desvio maximo (px) respecto a "se mueve con la camara" o "no se mueve" para emparejar dos sprites */

/* Empareja los sprites de `main` con los de `other` (mismo llamador y tipo): asignacion voraz por menor coste, donde el coste es lo que se aparta el cambio de posicion de
 * lo esperado para un objeto del mundo (se mueve con la camara) o de la pantalla (no se mueve). m[i] = indice en other o -1. */
static void build_matches(const Scene *a, const Scene *b, const Scene *main, const Scene *other, int *m, const VelInfo *vi)
{
    typedef struct { int cost, i, j, pri; } Cand;
    static Cand cand[SC_MAXSPR * 8];
    int n = 0, dcx = b->cx - a->cx, dcy = b->cy - a->cy;
    for (int i = 0; i < main->nspr; i++) m[i] = -1;
    /* orden entre los sprites del mismo llamador: el juego pinta los objetos en el orden de su lista, asi que dos enemigos iguales que se cruzan siguen en el mismo orden relativo. Sin esto, al pasar
     * uno junto al otro (se mueven 4 px por paso) el emparejamiento mas barato era intercambiarlos y los dos se quedaban parados un paso */
    static int rkm[SC_MAXSPR], rko[SC_MAXSPR];
    static int slotold = -1; if (slotold < 0) slotold = getenv("GODS_FBSLOTOLD") != NULL;
    for (int i = 0; i < main->nspr; i++) { int k = 0; for (int h = 0; h < i; h++) k += main->spr[h].ret == main->spr[i].ret; rkm[i] = k; }
    for (int j = 0; j < other->nspr; j++) { int k = 0; for (int h = 0; h < j; h++) k += other->spr[h].ret == other->spr[j].ret; rko[j] = k; }
    for (int i = 0; i < main->nspr; i++) {
        const SprRec *r = &main->spr[i];
        for (int j = 0; j < other->nspr && n < (int)(sizeof cand / sizeof *cand); j++) {
            const SprRec *q = &other->spr[j];
            int hand;          /* premio que sale de un enemigo: lo mueve su rutina ($846A, o $84B2 los pequenos) y al acabar pasa a ser un objeto del suelo ($48AE) que cae: mismo grafico y misma x. Sin emparejarlos se paraba y daba un salto de 3 px justo antes de caer */
            { const SprRec *pa_ = main == a ? r : q, *pb_ = main == a ? q : r; int hy = (pb_->y - pa_->y) + dcy;
              hand = (pa_->ret == 0x00846A || pa_->ret == 0x0084B2) && pb_->ret == 0x0048AE && pa_->sid == pb_->sid && (pb_->x - pa_->x) + dcx == 0 && hy >= 0 && hy <= 8 && !slotold; }
            if ((q->ret != r->ret && !hand) || (q->kind != r->kind && (q->kind > 1 || r->kind > 1))) continue;                 /* el bloque opaco ($19634, kind 1) pasa a kind 0 al salirse por los lados (x > $120): es el mismo objeto */
            if (r->ret == 0xBFBC && q->sid != r->sid) continue;                                                  /* las piezas de la calavera del jefe: cada una con la suya (con el ojo desalineado se emparejaban con otra y se dibujaban dos veces) */
            if (r->kind == 3 && q->id != r->id) continue;                                                        /* los puntos tienen identidad propia */
            const SprRec *ra = main == a ? r : q, *rb = main == a ? q : r;
            int ddx = rb->x - ra->x, ddy = rb->y - ra->y;
            if (r->ret == 0x0048AE && ddx + dcx != 0 && !slotold) continue;          /* objetos del suelo ($1AF62): solo suben y bajan. Si el juego reutiliza la casilla (el heroe recoge uno y otro nace al lado en el mismo paso) se deslizaba de uno a otro, "moviendose con el heroe" */
            if (r->ret == 0x0045CA && !slotold) {          /* particulas de un reventon: salen todas del mismo punto y varias son iguales; cada una con la de su casilla ($236, 10 bytes) */
                if (q->id == r->id && abs(ddx + dcx) + abs(ddy + dcy) <= 2 * MATCH_COST) { cand[n].cost = (abs(ddx + dcx) + abs(ddy + dcy)) * 4; cand[n].i = i; cand[n].j = j; cand[n].pri = 0; n++; }
                continue;
            }
            if (r->ret == 0x00C91A && !slotold) {          /* bolas del guardian: van en fila, separadas justo lo que avanzan en un paso, y la de atras cae donde estaba la de delante: por cercania se daba por quieta y salia a tirones (se quedaba 3 fotogramas). Cada una con la de su casilla (GODS_FBSLOTOLD=1: como antes) */
                int cw = abs(ddx + dcx) + abs(ddy + dcy);
                if (q->id == r->id && cw <= 2 * MATCH_COST && n < (int)(sizeof cand / sizeof *cand)) { cand[n].cost = cw * 4; cand[n].i = i; cand[n].j = j; cand[n].pri = 0; n++; }
                continue;
            }
            int c1 = abs(ddx + dcx) + abs(ddy + dcy), c0 = abs(ddx) + abs(ddy), c = c1 < c0 ? c1 : c0;
            int ia = main == a ? i : j;                                                                           /* indice de ra en A */
            int tb = getenv("GODS_RANKOLD") ? 0 : (rkm[i] != rko[j] ? 2 : 0) + (q->sid != r->sid ? 1 : 0);          /* desempate a igual coste: el mismo puesto y el mismo grafico (dos objetos en el mismo sitio no cambian cual va encima) */
            int pen = rkm[i] != rko[j] && (c > 0 || getenv("GODS_RANKOLD")) ? RANK_PEN : 0;          /* el mismo sitio exacto (objeto quieto) no paga el puesto: dos objetos iguales juntos que el juego pinta un paso en un orden y otro en el otro se cruzaban y se movian sin sentido (GODS_RANKOLD=1: como antes) */
            if (vi && vi->has[ia]) {                                                                              /* se mueve rapido: lo esperado es que siga con su velocidad, no que se quede; esos emparejamientos van primero */
                int cv = abs(ddx + dcx - vi->vx[ia]) + abs(ddy + dcy - vi->vy[ia]) + pen;
                if (cv <= MATCH_COST && n < (int)(sizeof cand / sizeof *cand)) { cand[n].cost = cv * 4 + tb; cand[n].i = i; cand[n].j = j; cand[n].pri = 1; n++; }
            }
            c += pen;
            if (c <= MATCH_COST && n < (int)(sizeof cand / sizeof *cand)) { cand[n].cost = c * 4 + tb; cand[n].i = i; cand[n].j = j; cand[n].pri = 0; n++; }
        }
    }
    /* ordena por coste (insercion: pocas candidatas) */
    for (int k = 1; k < n; k++) { Cand t = cand[k]; int q = k - 1; while (q >= 0 && (cand[q].pri < t.pri || (cand[q].pri == t.pri && cand[q].cost > t.cost))) { cand[q + 1] = cand[q]; q--; } cand[q + 1] = t; }
    unsigned char used[SC_MAXSPR]; memset(used, 0, sizeof used);
    for (int k = 0; k < n; k++) if (m[cand[k].i] < 0 && !used[cand[k].j]) {
        m[cand[k].i] = cand[k].j; used[cand[k].j] = 1;
        if (getenv("GODS_MATCHCOST") && cand[k].cost > 24) fprintf(stderr, "matchcost ret=%06X cost=%d%c", main->spr[cand[k].i].ret, cand[k].cost, 10);
    }
}

static int rnd(double v) { return (int)(v + (v >= 0 ? 0.5 : -0.5)); }

/* Suavizado vertical (opcion, experimental). El juego mueve la camara vertical media distancia del exceso por paso (zona muerta de 32 a 112 px, $12D82..$12DFC) y al subir una escalera el heroe
 * avanza 6 px cada DOS pasos: la camara da 4, 2, 4, 2 px (la horizontal da 4 siempre) y el heroe 6, 0, 6, 0, lo que se ve como un vaiven a 8 Hz aunque se interpole. Con la opcion, la camara de
 * cada paso es la media de la suya y la del paso anterior (2, 2 -> 3, 3) y lo mismo la y del heroe cuando solo se mueve en vertical; el desfase (media - real) se aplica al fondo y a los
 * sprites. Cuesta medio paso (30 ms) de retraso en lo vertical. Solo cuando el cambio de camara es pequeno (sin saltos de zona ni reapariciones). */
int scene_smooth_vert, scene_fixed_delay;
/* el suavizado vertical se desvanece con la velocidad (un paso que se mueve 28 px o mas ya no se suaviza): con el corte brusco a 12 px la imagen daba un salto de medio paso (7 px) al empezar a caer deprisa */
static double smw(int d) { d = abs(d); return d <= 12 ? 1.0 : d >= 28 ? 0.0 : (28 - d) / 16.0; }
static int near_other(const Scene *x, const Scene *y) { return x && y && abs(y->cx - x->cx) <= 24 && abs(y->hy - x->hy) <= 40 && abs(y->hx - x->hx) <= 48; }
static int near_ok(const Scene *x, const Scene *y) { return x && y && abs(y->cy - x->cy) <= 12 && abs(y->cx - x->cx) <= 24 && abs(y->hy - x->hy) <= 24 && abs(y->hx - x->hx) <= 48; }
static const SprRec *hero_spr(const Scene *s, const SprRec *like)
{
    if (!s) return NULL;
    for (int i = 0; i < s->nspr; i++) if (s->spr[i].ret == 0x01303E && s->spr[i].kind == like->kind && s->spr[i].x == like->x) return &s->spr[i];
    return NULL;
}
/* fila r (0..191) del fondo de una escena expandida a escala S: indices (0xFE si hay color real) y color real (0 = usar el indice) */
static void expand_row(const Scene *sc, int r, int S, uint8_t *oi, uint32_t *oc)
{
    const uint8_t *bg = sc->bg + (size_t)r * SC_W; const uint32_t *rg = sc->has_rgb ? sc->bgrgb + (size_t)r * SC_W : NULL;
    for (int x = 0; x < SC_W; x++) {
        uint32_t v = rg ? rg[x] : 0; uint8_t i = v ? 0xFE : bg[x];
        for (int k = 0; k < S; k++) { oi[x * S + k] = i; oc[x * S + k] = v; }
    }
}
/* ritmo a rafagas de un sprite segun sus ultimos desplazamientos (d[0] = el del ultimo paso): W = 2 o 3 si se mueve exactamente en uno de cada W pasos, siempre lo mismo
 * (como mucho 12 px) y quieto en los demas; 0 si no. Los enemigos que andan 4 px uno de cada tres pasos ($A064) tartamudeaban: el suavizado de dos pasos se encendia y apagaba */
static int burst_period(const int16_t *hx, const int16_t *hy, int n)
{
    for (int W = 2; W <= 3; W++) {
        if (n < 2 * W) continue;
        int nz = -1, ok = 1, cnt = 0;
        for (int k = 0; k < 2 * W && ok; k++) {
            if (!hx[k] && !hy[k]) continue;
            if (abs(hx[k]) > 12 || abs(hy[k]) > 12) ok = 0;
            else if (nz < 0) nz = k;
            else if (k - nz != W * cnt || hx[k] != hx[nz] || hy[k] != hy[nz]) ok = 0;
            cnt++;
        }
        if (ok && cnt == 2) return W;
    }
    return 0;
}
/* Los sprites de la imagen entre los pasos a y b (f de 0 a 1), en el orden del paso dominante: se dibujan en out (escala S) o, si wi != NULL, se anotan en wi (ruta de area ampliada, en GPU). */
/* Opcion "fuego del dragon suave" (scene_fire_smooth): el chorro del guardian del mundo 2 son llamas quietas cada 7 px ($CFF4); en cada paso aparece una al final del chorro y,
 * al apagarse, desaparece la de la boca. La llama nueva sale desde la anterior del chorro y se desliza hasta su sitio durante el paso, y la que se apaga se desliza hasta la siguiente
 * y desaparece al final del paso: el chorro crece y mengua de forma continua en vez de a saltos de 7 px. */
int scene_fire_smooth = 1;
static void fire_pass(const Scene *a, const Scene *b, double f, const Scene *main, const int *match, int S, uint8_t *out, WideItems *wi)
{
    static unsigned char ma[SC_MAXSPR], mb[SC_MAXSPR];
    memset(ma, 0, sizeof ma); memset(mb, 0, sizeof mb);
    for (int i = 0; i < main->nspr; i++) if (match[i] >= 0) { if (main == a) { ma[i] = 1; mb[match[i]] = 1; } else { mb[i] = 1; ma[match[i]] = 1; } }
    double ccx = a->cx + f * (b->cx - a->cx), ccy = a->cy + f * (b->cy - a->cy);
    for (int side = 0; side < 2; side++) {
        const Scene *own = side ? b : a, *oth = side ? a : b; const unsigned char *mk = side ? mb : ma;
        for (int i = 0; i < own->nspr; i++) {
            const SprRec *r = &own->spr[i];
            if (r->ret != 0xCFF4 || mk[i] || r->kind == 3 || own->page != r->dest) continue;
            double px = r->x + own->cx, py = r->y + own->cy, qx = px, qy = py, best = 1e9;
            for (int j = 0; j < oth->nspr; j++) { const SprRec *q = &oth->spr[j]; if (q->ret != 0xCFF4) continue; double wx = q->x + oth->cx, wy = q->y + oth->cy, d = (wx - px) * (wx - px) + (wy - py) * (wy - py); if (d < best) { best = d; qx = wx; qy = wy; } }
            if (best > 24.0 * 24.0) { qx = px; qy = py; }
            double t = side ? f : 1.0 - f;                                  /* nueva (en b): desde la vecina de a (t = 0) hasta su sitio; la que se apaga (en a): de su sitio a la vecina de b */
            double wx = qx + (px - qx) * t, wy = qy + (py - qy) * t, ix = wx - ccx, iy = wy - ccy;
            if (wi) { if (wi->n < SC_MAXSPR) { wi->it[wi->n].spr = r; wi->it[wi->n].sc = own == main ? NULL : own; wi->it[wi->n].xs = rnd(ix * S) + r->ox * S; wi->it[wi->n].ys = rnd(iy * S) + r->oy * S; wi->n++; } }
            else draw_spr(own, r, out, S, rnd(ix * S) + r->ox * S, rnd(iy * S) + r->oy * S);
        }
    }
}
/* Giro suave de la cabeza de la serpiente del jefe final: el juego ya mueve la serpiente por una curva suave (la direccion del movimiento gira unos 10 grados por paso hacia la que apunta), pero la
 * cabeza solo tiene ocho imagenes (cada 45 grados) y cada una la coloca en un sitio distinto respecto al cuello, asi que la cabeza saltaba en angulo y en posicion. El primer segmento (el cuello) va
 * pegado a la cabeza y sigue la trayectoria real. Aqui la cabeza se orienta con la direccion de esa trayectoria en el cuello (del punto de la cadena 10 px por detras hasta el cuello, con las
 * posiciones interpoladas: cambia de forma continua) y se coloca girando la imagen de partida (479, que mira a la derecha con el cuello en (-19,-5) desde su centro) alrededor del cuello.
 * snk_th: angulo (grados, horario desde la derecha); snk_hx/hy: esquina de la cabeza; snk_head: su indice en la escena principal */
static double snk_th, snk_hx, snk_hy; static int snk_head = -1, snk_on;
static void snake_path(const Scene *a, const Scene *b, double f, const Scene *main, const Scene *other, const int *match, int dx, int dy)
{
    snk_on = 0; snk_head = -1;
    if (!scene_snake_smooth || b == a) return;
    int idx[64], n = 0, head = -1; double px[64], py[64];
    for (int i = 0; i < main->nspr && n < 64; i++) {
        const SprRec *r = &main->spr[i]; if ((r->ret != 0xB772 && r->ret != 0xB978) || r->dest != main->page) continue;
        double x, y;
        if (!snake_rim_on() && r->ret == 0xB978 && (r->rows < 32 || (match[i] >= 0 && other->spr[match[i]].rows < 32))) return;          /* cabeza recortada (entrando o saliendo de la calavera): sin girar, como la pone el juego */
        if (match[i] >= 0) { const SprRec *q = &other->spr[match[i]], *ra = f < 0.5 ? r : q, *rb = f < 0.5 ? q : r; x = ra->x + (rb->x - ra->x) * f; y = ra->y + (rb->y - ra->y) * f; }
        else if (r->ret == 0xB978) return;                                                /* la cabeza sin pareja (aparece o cambia de grafico raro): como la pone el juego */
        else { x = r->x + main->cx - (a->cx + f * dx); y = r->y + main->cy - (a->cy + f * dy); }
        double c = r->ret == 0xB978 ? 15.5 : 7.5;                                       /* centro del grafico: cabeza 32 x 32, segmento 16 x 16 */
        if (r->ret == 0xB978) { if (head >= 0) return; head = n; }
        idx[n] = i; px[n] = x + c; py[n] = y + c; n++;
    }
    if (head < 0 || n < 3) return;
    int ord[64], m = 0; ord[m++] = head;          /* cadena: cabeza y los segmentos en el orden en que los dibuja el juego (cuello, cabeza, resto del cuerpo). Antes era "el mas cercano al anterior", que
                                                     * con el cuerpo doblado junto a la cabeza podia coger otro segmento por cuello y la cabeza saltaba de angulo */
    for (int k = 0; k < n; k++) { if (k == head) continue; if (hypot(px[k] - px[ord[m - 1]], py[k] - py[ord[m - 1]]) > 40) break; ord[m++] = k; }
    if (m < 3) return;
    double nx = px[ord[1]], ny = py[ord[1]], tx = nx, ty = ny, left = 10.0;           /* punto de la cadena 10 px por detras del cuello */
    for (int k = 2; k < m && left > 0; k++) {
        double sx = px[ord[k]] - tx, sy = py[ord[k]] - ty, d = hypot(sx, sy);
        if (d >= left) { tx += sx * left / d; ty += sy * left / d; left = 0; } else { tx += sx; ty += sy; left -= d; }
    }
    double ddx = nx - tx, ddy = ny - ty; if (ddx * ddx + ddy * ddy < 4) return;
    double th = atan2(ddy, ddx) * 180.0 / 3.14159265358979;
    {   /* el angulo de la cabeza sigue al de la trayectoria con un limite de giro por imagen (y un poco de inercia): en un quiebro de la trayectoria la cabeza giraba de golpe y temblaba */
        int same = snk_prev_ok && snk_prev_a == a && snk_prev_f == f;
        if (same) th = snk_prev_th;
        else if (snk_prev_ok && frame_count - snk_prev_fc <= 3) { double d = fmod(th - snk_prev_th + 540.0, 360.0) - 180.0; d *= 0.6; if (d > 9) d = 9; if (d < -9) d = -9; th = snk_prev_th + d; }
        snk_prev_th = th; snk_prev_fc = frame_count; snk_prev_a = a; snk_prev_f = f; snk_prev_ok = 1;
    }
    snk_th = fmod(th + 720.0, 360.0);
    double cs = cos(snk_th * 3.14159265358979 / 180.0), sn = sin(snk_th * 3.14159265358979 / 180.0);
    snk_hx = nx + cs * 19.0 - sn * 5.0 - 15.5; snk_hy = ny + sn * 19.0 + cs * 5.0 - 15.5;
    snk_head = idx[head]; snk_on = 1;
}
static void sprite_pass(const Scene *a, const Scene *b, double f, const Scene *pa, double camoff, int S, uint8_t *out, WideItems *wi)
{
    int dx = b->cx - a->cx, dy = b->cy - a->cy;
    const Scene *main = f < 0.5 ? a : b, *other = f < 0.5 ? b : a;
    static int match[SC_MAXSPR];
    { int ai = (int)(a - scene_base()), bi = (int)(b - scene_base());
      if (b != a && bi >= 0 && bi < NS && ai >= 0 && ai < NS && g_prev_of[bi] == ai) {                      /* emparejamiento guardado al cerrar el paso B */
          for (int i = 0; i < main->nspr; i++) match[i] = -1;
          if (main == b) { for (int i = 0; i < b->nspr; i++) match[i] = g_mprev[bi][i]; }
          else for (int j = 0; j < b->nspr; j++) if (g_mprev[bi][j] >= 0 && g_mprev[bi][j] < a->nspr) match[g_mprev[bi][j]] = j;
      } else build_matches(a, b, main, other, match, NULL);
    }
    if (scene_snake_smooth && b != a) {          /* la cabeza de la serpiente es unica: si el emparejamiento general no la une (al cambiar de imagen, p. ej. de 315 a 270 grados subiendo junto a la puerta, se
                                                  * desplaza mucho) se emparejan igual; si no, el giro suave se cortaba unos fotogramas y la cabeza saltaba a la imagen del juego y volvia */
        int hm = -1, ho = -1, nm = 0, no = 0;
        for (int i = 0; i < main->nspr; i++) if (main->spr[i].ret == 0xB978 && main->spr[i].dest == main->page) { hm = i; nm++; }
        for (int j = 0; j < other->nspr; j++) if (other->spr[j].ret == 0xB978 && other->spr[j].dest == other->page) { ho = j; no++; }
        if (nm == 1 && no == 1 && match[hm] < 0) { int used = 0; for (int i = 0; i < main->nspr; i++) if (match[i] == ho) used = 1; if (!used) match[hm] = ho; }
    }
    snake_path(a, b, f, main, other, match, dx, dy);
    int mi_hw_used = 0;
    static int snk_behind = -1; if (snk_behind < 0) snk_behind = getenv("GODS_SNAKEBEHIND") != NULL;
    for (int ph = 0; ph < (snk_behind ? 2 : 1); ph++) for (int i = 0; i < main->nspr; i++) {
        const SprRec *r = &main->spr[i];
        if (snk_behind && ((r->ret == 0xB772 || r->ret == 0xB978) ? 0 : 1) != ph) continue;          /* GODS_SNAKEBEHIND=1: la serpiente del jefe final antes que todo (salia por detras de la calavera). Por defecto, el orden del juego: boca de la calavera,
                                                                                                         * serpiente y encima el borde de la calavera ($B7C4/$B7E0); con el recorte del juego en la abertura (gen/wide_patch_boss.py) sale de dentro, como en el original */
        double ix = r->x, iy = r->y;
        const Scene *gs = main; const SprRec *gr = r;                                                     /* de donde sale el grafico que se dibuja */
        if (match[i] >= 0) {
            const SprRec *q = &other->spr[match[i]];
            const SprRec *ra = f < 0.5 ? r : q, *rb = f < 0.5 ? q : r;           /* ra = del paso A, rb = del paso B */
            ix = ra->x + (rb->x - ra->x) * f; iy = ra->y + (rb->y - ra->y) * f;
            /* el heroe, al cambiar de postura (p. ej. disparar en una escalera: sube 4 px y vuelve, solo en vertical), se mueve de golpe en el juego: no se desliza */
            if (r->ret == 0x01303E && a->hstate != b->hstate && rb->x == ra->x && abs(rb->y - ra->y) <= 5) { ix = r->x; iy = r->y; }
            else if (scene_smooth_vert && r->ret == 0x01303E && ra->x == rb->x && b != a && near_other(a, b)) {          /* heroe que solo sube o baja: y del mundo suavizada con la del paso anterior (con el mismo desvanecimiento que la camara) */
                double wa = ra->y + a->cy, wb = rb->y + b->cy, wp = wa;
                const SprRec *hp = pa && near_other(pa, a) && pa->hstate == a->hstate ? hero_spr(pa, ra) : NULL;          /* no con el paso anterior si el heroe cambio de postura (sube 4 px de golpe al disparar en una escalera) */
                if (hp) wp = hp->y + pa->cy;
                double sa = wa + (wp - wa) / 2 * smw((int)(wa - wp)), sb = wb + (wa - wb) / 2 * smw((int)(wb - wa));
                iy = sa + (sb - sa) * f - (a->cy + dy * f);
            }
        }
        if (match[i] >= 0 && r->ret != 0x01303E && b != a) {                                                   /* objeto que se mueve a rafagas (un paso si y W - 1 no, W = 2 o 3): media de las posiciones de W pasos seguidos */
            int ai = (int)(a - scene_base()), bi = (int)(b - scene_base());
            int ia = main == a ? i : match[i], ib = main == a ? match[i] : i;
            int ok = ai >= 0 && ai < NS && bi >= 0 && bi < NS && g_prev_of[bi] == ai, hn = ok ? g_hn[bi][ib] : 0;
            const int16_t *hx = ok ? g_hx[bi][ib] : NULL, *hy = ok ? g_hy[bi][ib] : NULL;
            int Wb = ok ? g_hw[bi][ib] : 0, Wa = ok && g_hn[bi][ib] > 1 ? g_hw[ai][ia] : 0;          /* ritmo al terminar el paso b y al terminar el a (el que uso el paso anterior: sin saltos entre pasos) */
            if (Wa || Wb) {
                /* el paso empieza donde termino el anterior (media de Wa pasos hasta a, o a si no iba a rafagas) y termina en la media de Wb pasos hasta b (o b): sin saltos al empezar
                   o dejar de ir a rafagas (al darse la vuelta el ritmo se rompe un par de pasos) */
                const SprRec *ra = &a->spr[ia], *rb = &b->spr[ib];
                double wax = ra->x + a->cx, way = ra->y + a->cy, pos[HN + 1][2]; int np = 1;
                pos[0][0] = rb->x + b->cx; pos[0][1] = rb->y + b->cy;
                for (int k = 0; k < hn && np <= HN; k++, np++) { pos[np][0] = pos[np - 1][0] - hx[k]; pos[np][1] = pos[np - 1][1] - hy[k]; }
                double sax = wax, say = way, sbx = pos[0][0], sby = pos[0][1];
                if (Wa && np >= Wa + 1) { sax = say = 0; for (int k = 1; k <= Wa; k++) { sax += pos[k][0]; say += pos[k][1]; } sax /= Wa; say /= Wa; }
                if (Wb && np >= Wb) { sbx = sby = 0; for (int k = 0; k < Wb; k++) { sbx += pos[k][0]; sby += pos[k][1]; } sbx /= Wb; sby /= Wb; }
                ix = sax + (sbx - sax) * f - (a->cx + dx * f); iy = say + (sby - say) * f - (a->cy + dy * f);
                /* el grafico de un paso se ve cuando la posicion suavizada (que va por detras) llega a la de ese paso; antes, el del paso anterior. Si no, al darse la vuelta
                   al final de una plataforma el sprite salia ya girado mientras aun avanzaba hacia el borde (el juego lo gira en el mismo paso en que llega al extremo) */
                double wx = ix + a->cx + dx * f; int dir = 0; for (int k = 1; k < hn && !dir; k++) dir = hx[k] > 0 ? 1 : hx[k] < 0 ? -1 : 0;          /* sentido del ultimo movimiento hasta a (al girar, el paso del giro esta en la misma x que el de llegada a la pared: el grafico girado salia antes de llegar) */
                int pj = g_prev_of[ai] >= 0 ? g_mprev[ai][ia] : -1; const Scene *P = g_prev_of[ai] >= 0 ? scene_base() + g_prev_of[ai] : NULL;
                if (dir && (wx - wax) * dir < -0.01 && P && pj >= 0 && pj < P->nspr) { gs = P; gr = &P->spr[pj]; } else { gs = a; gr = ra; }
            }
        }
        if (match[i] >= 0 && b != a && walk_wrap(a, main == a ? r : &other->spr[match[i]], b, main == a ? &other->spr[match[i]] : r) && !getenv("GODS_WALKWRAPOLD")) { ix = r->x + main->cx - (a->cx + f * dx); iy = r->y + main->cy - (a->cy + f * dy); }          /* cada grafico en la posicion de su paso (GODS_WALKWRAPOLD=1: como antes) */
        if ((b == a || match[i] < 0) && r->ret != 0x01303E) {                                                /* paso ensenado solo (imagen congelada: puerta, inventario, primer paso tras una pausa): si el sprite va a rafagas, su posicion
                                                                                                                    suavizada, la misma con que termino la imagen anterior y empieza la siguiente (sin suavizar saltaba hasta 4 px y volvia) */
            int mi = (int)(main - scene_base());
            if (mi >= 0 && mi < NS && g_hw[mi][i] && g_hn[mi][i] >= g_hw[mi][i] - 1) {
                int W = g_hw[mi][i]; double px = r->x + main->cx, py = r->y + main->cy, sx = 0, sy = 0;
                for (int k = 0; k < W; k++) { sx += px; sy += py; if (k < W - 1) { px -= g_hx[mi][i][k]; py -= g_hy[mi][i][k]; } }
                ix = sx / W - (a->cx + dx * f); iy = sy / W - (a->cy + dy * f); mi_hw_used = 1;
            }
        }
        if (match[i] < 0 && b != a && r->ret != 0x01303E && !(mi_hw_used) && !getenv("GODS_UNMATCHOLD")) { ix = r->x + main->cx - (a->cx + f * dx); iy = r->y + main->cy - (a->cy + f * dy); }          /* sin pareja en el otro paso (aparece, desaparece, cae deprisa): en su sitio del mundo con la camara interpolada.
            Con su posicion de pantalla de ese paso iba con la camara (que sigue al heroe) medio paso y despues saltaba: objetos "enganchados" al heroe, la pieza del mosaico 1 px desplazada (GODS_UNMATCHOLD=1: como antes) */
        mi_hw_used = 0;
        if (match[i] < 0 && b != a && r->ret == 0xCFF4 && scene_fire_smooth) continue;          /* llamas del dragon que aparecen o se apagan: las dibuja fire_pass */
        if (snk_on && snk_head == i) { ix = snk_hx; iy = snk_hy; }                         /* cabeza de la serpiente del jefe final: girada alrededor del cuello (snake_path) */
        if (scene_smooth_vert) iy -= camoff;
        if (main->page != r->dest) continue;
        if (r->ret == 0x01303E && getenv("GODS_HEROLOG")) fprintf(stderr, "H f=%.3f ix=%.3f iy=%.3f cam=%.3f camy=%.3f a=%d,%d b=%d,%d S=%d rows=%d hs=%d,%d m=%d%c", f, ix, iy, a->cx + f * dx, a->cy + f * dy + camoff, a->cx, a->cy, b->cx, b->cy, S, r->rows, a->hstate, b->hstate, match[i], 10);
        if (r->ret != 0x01303E && getenv("GODS_SPRLOG") && (r->y < 100 || getenv("GODS_SPRLOG")[0] == 'a')) fprintf(stderr, "SP fr=%llu sid=%d at=%.4f f=%.3f i=%d m=%d qx=%d mn=%d ret=%06X k=%d wx=%.2f wy=%.2f rx=%d ry=%d a=%d,%d b=%d,%d%c", (unsigned long long)frame_count, gr->sid, a->t, f, i, match[i], match[i] >= 0 ? other->spr[match[i]].x : -1, main == a, r->ret, r->kind, ix + a->cx + f * dx, iy + a->cy + f * dy, r->x, r->y, a->cx, a->cy, b->cx, b->cy, 10);
        if (match[i] >= 0 && b != a && r->ret == 0xB978 && scene_snake_smooth && (snake_rim_on() || (r->rows >= 32 && other->spr[match[i]].rows >= 32))) { int ia_ = main == a ? i : match[i], ib_ = main == a ? match[i] : i;
            const Scene *ms = r->clipped ? main : other->spr[match[i]].clipped ? other : NULL; double ccx = a->cx + f * dx, ccy = a->cy + f * dy;          /* (las imagenes que miran a los lados tienen 28 o 30 filas, no 32: se tomaban por recortadas y el giro se apagaba) */
            snake_rot(&a->spr[ia_], &b->spr[ib_], f, &gs, &gr, snk_on && snk_head == i ? snk_th : -1.0, ms, ms ? ix + ccx - ms->cx : 0, ms ? iy + ccy - ms->cy : 0); }          /* cabeza de la serpiente del jefe final: giro suave (no recortada al entrar o salir de la calavera: el giro usa la imagen entera y salia dentro del craneo) */
        if (wi) { if (wi->n < SC_MAXSPR) { wi->it[wi->n].spr = gr; wi->it[wi->n].sc = gs == main ? NULL : gs; wi->it[wi->n].xs = rnd(ix * S) + gr->ox * S; wi->it[wi->n].ys = rnd(iy * S) + gr->oy * S; wi->n++; } }
        else draw_spr(gs, gr, out, S, rnd(ix * S) + gr->ox * S, rnd(iy * S) + gr->oy * S);
    }
    if (scene_fire_smooth && b != a) fire_pass(a, b, f, main, match, S, out, wi);
}
static void scene_interp2(const Scene *a, const Scene *b, double f, int S, uint8_t *out, const Scene *pa);
void scene_interp(const Scene *a, const Scene *b, double f, int S, uint8_t *out) { scene_interp2(a, b, f, S, out, NULL); }
static void scene_interp2(const Scene *a, const Scene *b, double f, int S, uint8_t *out, const Scene *pa)
{
    if (f < 0) f = 0;
    if (f > 1) f = 1;
    int W = SC_W * S;
    int dx = b->cx - a->cx, dy = b->cy - a->cy;
    double oa = 0, ob = 0;                                              /* desfase vertical de la camara suavizada respecto a la real, en pixeles del juego */
    if (scene_smooth_vert && b != a && near_other(a, b)) { ob = -dy / 2.0 * smw(dy); if (pa && near_other(pa, a)) oa = (pa->cy - a->cy) / 2.0 * smw(pa->cy - a->cy); }
    double camoff = (1 - f) * oa + f * ob;                              /* camara mostrada - camara interpolada */
    int jump = dx > 24 || dx < -24 || dy > 24 || dy < -24 || abs(b->hx - a->hx) > 48 || abs(b->hy - a->hy) > 48;               /* salto de camara (cambio de zona, reaparicion): corte seco, sin interpolar */
    if (jump) { scene_interp2(f < 0.5 ? a : b, f < 0.5 ? a : b, 0, S, out, NULL); return; }
    int sx = rnd(f * dx * S), sy = rnd((f * dy + camoff) * S);                       /* desplazamiento del fondo en subpixeles */
    const Scene *main = f < 0.5 ? a : b, *other = f < 0.5 ? b : a;
    if (getenv("GODS_MATCHLOG")) { static const Scene *lastb; if (lastb != b) { lastb = b; static int mm[SC_MAXSPR]; build_matches(a, b, b, a, mm, NULL); int m = 0; for (int i = 0; i < b->nspr; i++) if (mm[i] >= 0) m++; fprintf(stderr, "match: B=%d A=%d emparejados=%d%c", b->nspr, a->nspr, m, 10); } }
    /* fondo: la ventana de A desplazada; lo que descubre sale de la ventana de B (que es la de A movida dx, dy) */
    static uint32_t *plane; static size_t plane_n; int anyrgb = 0;                       /* plano de color real: ver machine_rgb_plane */
    { size_t need = (size_t)W * SC_H * S; if (plane_n < need) { free(plane); plane = (uint32_t *)malloc(need * 4); plane_n = need; } }
    {                                                                    /* por filas: cada fila de origen se expande una vez a escala S (sin divisiones por pixel) y se copia desplazada */
        static uint8_t exAi[SC_W * 16], exBi[SC_W * 16]; static uint32_t exAc[SC_W * 16], exBc[SC_W * 16];
        int ayc = -1, byc = -1, hasrgb = a->has_rgb || b->has_rgb;
        for (int Y = 0; Y < 192 * S; Y++) {
            uint8_t *o = out + (size_t)Y * W; uint32_t *pp = plane + (size_t)Y * W;
            int ay = Y + sy, by = ay - dy * S, X0 = 0;
            int okA = ay >= 0 && ay < 192 * S, okB = by >= 0 && by < 192 * S;
            if (okA && ay / S != ayc) { ayc = ay / S; expand_row(a, ayc, S, exAi, exAc); }
            if (okB && by / S != byc) { byc = by / S; expand_row(b, byc, S, exBi, exBc); }
            for (int X = 0; X < W; X++) {
                int ax = X + sx;
                if (okA && ax >= 0 && ax < W) { o[X] = exAi[ax]; if (hasrgb) pp[X] = exAc[ax]; }
                else {
                    int bx = ax - dx * S;
                    if (okB && bx >= 0 && bx < W) { o[X] = exBi[bx]; if (hasrgb) pp[X] = exBc[bx]; } else { o[X] = 0; if (hasrgb) pp[X] = 0; }
                }
            }
            (void)X0;
        }
        anyrgb = hasrgb;
    }
    machine_rgb_plane = anyrgb ? plane : NULL;
    for (int Y = 192 * S; Y < 200 * S; Y++) { uint8_t *o = out + Y * W; for (int X = 0; X < W; X++) o[X] = main->bg[(Y / S) * SC_W + X / S]; }
    sprite_pass(a, b, f, pa, camoff, S, out, NULL);
    for (int Y = 0; Y < SC_H * S; Y++) { const uint8_t *h = main->hud + (size_t)(Y / S) * SC_W; uint8_t *o = out + (size_t)Y * W; for (int x = 0; x < SC_W; x++) if (h[x] != 0xFF) for (int k = 0; k < S; k++) o[x * S + k] = h[x]; }
}


/* ------------------------------------------------------------------------------------------------ rotulo inferior (lineas 192-199)
 * El juego lo mueve en cada VBL (no en cada paso de logica), asi que se interpola aparte, con los fotogramas de cada VBL: se mide cuanto se desplazo entre dos VBL y se reparte */
#define TK 5
#define TKW 1400
typedef struct { uint8_t px[8 * SC_W]; double t; int shift; uint8_t w[8 * TKW]; int wvw, ws; uint8_t bg[8]; } TickRow;       /* w: el rotulo en el area ampliada (ancho wvw): lo que el juego pinta (sus 320 px, pegados a la derecha) y, a la izquierda, lo que ya salio de ellos */
static TickRow tk[TK]; static int tk_n;
const uint8_t *machine_line_indices(int y);
/* paleta por linea de los ultimos VBL (raster de colores de las ventanas): el presentador muestra el juego con 3 VBL de retraso, y con la paleta de "ahora" el raster se apagaba/movia 50 ms antes
 * que la ventana a la que pertenece (se veia como un fallo del raster al caer) */
#define PR 8
static struct { double t; uint16_t pal[SC_H][16]; } palring[PR]; static int pr_n;
static int tick_bg(const uint8_t *row) { int cnt[16] = { 0 }, bg = 0; for (int x = 0; x < SC_W; x++) cnt[row[x] & 15]++; for (int v = 1; v < 16; v++) if (cnt[v] > cnt[bg]) bg = v; return bg; }          /* fondo de la barra en esa linea: el valor mas frecuente */
/* barra del rotulo sin texto: cada linea de un solo color */
static int tick_flat(const uint8_t *px) { for (int y = 0; y < 8; y++) for (int x = 1; x < SC_W; x++) if (px[y * SC_W + x] != px[y * SC_W]) return 0; return 1; }
/* al terminar de imprimir un mensaje de mas de 40 caracteres ($172D0) la pagina que se ensena lleva un VBL la barra vacia: el rotulo parpadeaba y daba un salto (el suavizado media mal el desplazamiento y en la vista ancha
 * se pegaba el hueco en el centro). Si el anterior se estaba desplazando y, desplazado, aun tendria texto, ese fotograma se rehace con el (un solo fotograma seguido: un borrado de verdad sale uno despues; GODS_TICKBLINK=1: como antes) */
static void tick_unblink(uint8_t *px, const TickRow *p)
{
    static int held;
    if (held || !p || !p->shift || !rd16(0x472) || !tick_flat(px) || getenv("GODS_TICKBLINK")) { held = 0; return; }
    static uint8_t w[8 * SC_W]; int s = p->shift;
    for (int y = 0; y < 8; y++) for (int x = 0; x < SC_W; x++) w[y * SC_W + x] = x + s >= 0 && x + s < SC_W ? p->px[y * SC_W + x + s] : px[y * SC_W + x];
    if (tick_flat(w)) return;
    memcpy(px, w, sizeof w); held = 1;
}
void scene_ticker_push(double t)
{
    { int k = pr_n % PR; palring[k].t = t; machine_get_line_pal(palring[k].pal); pr_n++; }
    TickRow n; n.t = t; n.shift = 0; long best_sad = 0; (void)best_sad;
    for (int y = 0; y < 8; y++) memcpy(n.px + y * SC_W, machine_line_indices(192 + y), SC_W);
    tick_unblink(n.px, tk_n ? &tk[tk_n - 1] : NULL);
    if (tk_n) {                                                       /* desplazamiento horizontal respecto al anterior: n(x) = prev(x + s) */
        const TickRow *p = &tk[tk_n - 1];
        long best = -1; int bs = 0;
        for (int k2 = 0; k2 < 25; k2++) {                                  /* en orden 0, 1, -1, 2, -2...: con el rotulo liso (todos los desplazamientos empatan) gana 0 */
            int s = k2 ? ((k2 + 1) / 2) * (k2 & 1 ? 1 : -1) : 0;
            long sad = 0; int cnt = 0;
            for (int y = 0; y < 8; y++) for (int x = 16; x < SC_W - 16; x++) { int xs = x + s; if (xs < 0 || xs >= SC_W) continue; sad += n.px[y * SC_W + x] != p->px[y * SC_W + xs]; cnt++; }
            if (best < 0 || sad < best) { best = sad; bs = s; }
        }
        n.shift = bs; best_sad = best;
    }
    n.wvw = 0; n.ws = 0;
    if (host_wide_req && host_vw > 320 && host_vw <= TKW) {                 /* el texto entra por el borde derecho de la ventana y sale por el izquierdo: la tira ancha se desplaza como el rotulo y a la derecha se escribe lo que pinta el juego */
        int vw = host_vw, ex = (vw - 320) / 2; n.wvw = vw;          /* el rotulo del juego en el centro (ex a cada lado): a la izquierda lo que ya salio de el, a la derecha la barra vacia */
        const TickRow *p = tk_n && tk[tk_n - 1].wvw == vw ? &tk[tk_n - 1] : NULL;
        static int tk_old = -1; if (tk_old < 0) tk_old = getenv("GODS_TICKKEEPOLD") != NULL;
        if (p && !tk_old) for (int y = 0; y < 8; y++) if (tick_bg(n.px + y * SC_W) != tick_bg(p->px + y * SC_W)) { p = NULL; break; }          /* cambio de pantalla (la barra tiene otro fondo, p. ej. al volver de la tienda): lo de antes no sigue a la izquierda. Si no, las lineas 192-199 de la tienda se quedaban
                                                                                                                                                                                   para siempre en el primer cuarto del rotulo (sin texto que se desplace no se borran). GODS_TICKKEEPOLD=1: como antes */
        static int drain, last_shift;
        if (n.shift) { last_shift = n.shift; drain = ex / abs(n.shift) + 180; }                 /* con solo la linea lisa a la vista el desplazamiento no se puede medir (todos empatan): se sigue con el ultimo durante 3 s */
        int hs = n.shift ? n.shift : (drain > 0 ? last_shift : 0);                 /* el texto que ya salio de los 320 px sigue su camino hasta el borde izquierdo aunque el juego haya dejado de moverlo */
        if (!n.shift && drain > 0) drain--;
        n.ws = hs;
        /* el mensaje entero, dibujado aqui desde su texto: el juego ($17578) lo imprime centrado si cabe en sus 40 caracteres y, si no, solo los 40 primeros (el resto se veia cortado
         * en el borde derecho de sus 320 px) y luego lo desplaza 1 px por VBL anadiendo columnas por la derecha ($172D0). Aqui se centra en todo el ancho y se desplaza igual que el del juego:
         * desplazamiento g sacado de $DE2/$DE0; la fuente esta en $1F3E4 (8 bytes por caracter, filas 0-6 en las lineas 193-199); el texto es el plano 1 (indice | 2) */
        int fresh = 0;
        static int m_on, m_len, m_base, m_g; static uint32_t m_ptr; static uint8_t m_s[256]; static unsigned m_tick; static int m_idle = 1000;
        if (tick_no != m_tick) { m_tick = tick_no; m_idle = 0; } else if (m_idle < 1000) m_idle++;
        int lvl = m_idle < 25;                                                      /* hubo un paso del bucle de nivel hace poco (el juego mueve el rotulo en cada VBL, la logica va cada 2 o mas) */
        int act = lvl && rd16(0x472) != 0 && !getenv("GODS_NOTICKMODEL");
        if (act) {
            uint32_t ptr = rd32(0xDD8) & 0xFFFFFF; int len = 0;
            while (len < 255 && ptr + (uint32_t)len < RAMSZ && ram[ptr + len]) len++;
            int de2 = (int16_t)rd16(0xDE2), de0 = (int16_t)rd16(0xDE0), g;
            if (len > 40) g = de2 >= 0 ? de2 - 320 : len * 8 - 320 + 1 + de0;
            else g = de0 - (((40 - len) >> 1) - 8);
            if (!m_on || ptr != m_ptr || g < m_g || len != m_len) {                 /* mensaje nuevo (o el mismo impreso otra vez) */
                m_on = 1; m_ptr = ptr; m_len = len; memcpy(m_s, ram + ptr, (size_t)len);
                m_base = len <= 40 ? ex + ((40 - len) >> 1) * 8 : (len * 8 < vw ? (vw - len * 8) / 2 : 0);
                n.ws = 0; fresh = 1;
            } else n.ws = g - m_g;
            m_g = g;
        } else if (m_on) {                                                          /* el juego ya lo dio por terminado: lo que queda a la vista sigue hasta el borde izquierdo */
            int paused = rd16(0x508) || rd16(0x414) || rd16(0x3EA);
            if (!paused) m_g++;
            n.ws = paused ? 0 : 1;
            if (m_base + m_len * 8 - m_g <= 0 || !lvl) m_on = 0;
        }
        if (m_on) {
            int bad = 0;
            for (int y = 0; y < 8; y++) {
                uint8_t *o = n.w + y * TKW; int bg; { int cnt[16] = { 0 }; bg = 0; for (int x = 0; x < SC_W; x++) cnt[n.px[y * SC_W + x] & 13]++; for (int v = 1; v < 16; v++) if (cnt[v] > cnt[bg]) bg = v; } n.bg[y] = (uint8_t)bg; uint8_t tx = (uint8_t)(bg | 2);          /* fondo: el valor mas frecuente sin el plano del texto (en una linea con mucho texto ganaba el color del texto) */
                for (int x = 0; x < vw; x++) {
                    int p = x - m_base + m_g, on = 0;
                    if (y >= 1 && p >= 0 && p < m_len * 8) on = (rd8(0x1F3E4 + (uint32_t)m_s[p >> 3] * 8 + (uint32_t)(y - 1)) >> (7 - (p & 7))) & 1;
                    o[x] = on ? tx : (uint8_t)bg;
                }
                if (act) { int off = m_len <= 40 ? ex : m_base; for (int x = 0; x < SC_W; x++) if (x + off >= 0 && x + off < vw) bad += o[x + off] != n.px[y * SC_W + x]; }          /* comprobacion: donde el juego tiene su rotulo debe coincidir */
            }
            { static int ck = -1; if (ck < 0) ck = getenv("GODS_TICKCHK") != NULL; if (ck) fprintf(stderr, "rotulo t=%.3f len=%d g=%d base=%d ws=%d act=%d distintos=%d '%.*s'%c", t, m_len, m_g, m_base, n.ws, act, bad, m_len < 60 ? m_len : 60, (const char *)m_s, 10); }
            if (bad <= 40) goto tk_done;                                            /* si no coincide (p. ej. el fotograma en que el juego aun no lo ha impreso en pantalla) se usa lo que pinta el juego */
            n.ws = hs;
            if (fresh && p && !getenv("GODS_TICKOLD")) {                            /* mensaje nuevo (o el mismo otra vez, al coger un objeto del mercader) que el juego aun no ha impreso: la tira de antes sigue su camino un paso mas. Mezclarla con la barra
                                                                                       vacia del juego dejaba el texto cortado un par de fotogramas y despues saltaba (GODS_TICKOLD=1: como antes) */
                for (int y = 0; y < 8; y++) { uint8_t *o = n.w + y * TKW; const uint8_t *pw = p->w + y * TKW; n.bg[y] = p->bg[y]; for (int x = 0; x < vw; x++) { int xs = x + hs; o[x] = xs < 0 || xs >= vw ? p->bg[y] : pw[xs]; } }
                goto tk_done;
            }
        }
        for (int y = 0; y < 8; y++) {                                               /* sin historia: la barra vacia (repetir el borde izquierdo del rotulo alargaba lineas y caracteres) */
            uint8_t *o = n.w + y * TKW; int bg = tick_bg(n.px + y * SC_W); n.bg[y] = (uint8_t)bg;
            for (int x = 0; x < ex; x++) { int xs = x + hs; uint8_t v = !p || xs < 0 ? (uint8_t)bg : p->w[y * TKW + (xs >= vw ? vw - 1 : xs)]; o[x] = p && v == p->bg[y] ? (uint8_t)bg : v; }          /* el fondo de antes pasa a ser el de ahora (al cargar una partida la barra empieza en negro) */
            memcpy(o + ex, n.px + y * SC_W, SC_W);
            memset(o + ex + SC_W, bg, (size_t)(vw - ex - SC_W));
        }
    }
tk_done:
    if (tk_n == TK) { memmove(tk, tk + 1, (TK - 1) * sizeof tk[0]); tk_n--; }
    tk[tk_n++] = n;
}
/* escribe las 8 lineas del rotulo para el instante tt en out (escala S) */
static void ticker_rows_ex(double tt, int S, uint8_t *out, int yoff)
{
    int W = SC_W * S;
    if (tk_n < 1) return;
    int k = tk_n - 1;
    while (k > 0 && tk[k].t > tt) k--;
    const TickRow *a = &tk[k], *b = k + 1 < tk_n ? &tk[k + 1] : NULL;
    double f = 0; int sh = 0;
    if (b && b->t - a->t < 0.1 && b->t > a->t) { f = (tt - a->t) / (b->t - a->t); if (f < 0) f = 0; if (f > 1) f = 1; sh = b->shift; }
    int sx = rnd(f * sh * S);
    for (int Y = 0; Y < 8 * S; Y++) {
        uint8_t *o = out + (size_t)(yoff + Y) * W;
        for (int X = 0; X < W; X++) {
            int ax = X + sx;
            if (ax >= 0 && ax < W) o[X] = a->px[(Y / S) * SC_W + ax / S];
            else {
                int bx = ax - sh * S;
                o[X] = (b && bx >= 0 && bx < W) ? b->px[(Y / S) * SC_W + bx / S] : a->px[(Y / S) * SC_W + (X < W / 2 ? 0 : SC_W - 1)];
            }
        }
    }
}

static void ticker_rows(double tt, int S, uint8_t *out) { ticker_rows_ex(tt, S, out, 192 * S); }
/* el rotulo del area ampliada (vw x S de ancho, 8 S de alto): las tiras anchas (scene_ticker_push: el rotulo del juego centrado y, a su izquierda, lo que ya salio de el) */
static uint8_t tk_shown_bg[8];          /* fondo de cada linea del ultimo rotulo ampliado compuesto */
static void ticker_rows_wide(double tt, int S, uint8_t *out, int vw)
{
    int W = vw * S;
    if (tk_n < 1) return;
    int k = tk_n - 1;
    while (k > 0 && tk[k].t > tt) k--;
    const TickRow *a = &tk[k], *b = k + 1 < tk_n ? &tk[k + 1] : NULL;
    for (int y = 0; y < 8; y++) tk_shown_bg[y] = (uint8_t)(a->wvw == vw ? a->bg[y] : tick_bg(a->px + y * SC_W));
    if (a->wvw != vw) { for (int Y = 0; Y < 8 * S; Y++) { int bg = tick_bg(a->px + (Y / S) * SC_W); for (int X = 0; X < W; X++) { int ax = X / S - (vw - 320) / 2; out[(size_t)Y * W + X] = ax < 0 || ax >= SC_W ? (uint8_t)bg : a->px[(Y / S) * SC_W + ax]; } } return; }
    double f = 0; int sh = 0;
    if (b && b->wvw == vw && b->t - a->t < 0.1 && b->t > a->t) { f = (tt - a->t) / (b->t - a->t); if (f < 0) f = 0; if (f > 1) f = 1; sh = b->ws; }
    int sx = rnd(f * sh * S);
    { static int tl = -1; if (tl < 0) tl = getenv("GODS_TICKLOG2") != NULL; if (tl && sh) fprintf(stderr, "rotulo tt=%.4f a.t=%.4f b.t=%.4f ws=%d f=%.3f sx=%d (S=%d)%c", tt, a->t, b->t, sh, f, sx, S, 10); }
    for (int Y = 0; Y < 8 * S; Y++) {
        uint8_t *o = out + (size_t)Y * W; const uint8_t *ra = a->w + (Y / S) * TKW, *rb = b && b->wvw == vw ? b->w + (Y / S) * TKW : NULL;
        for (int X = 0; X < W; X++) {
            int ax = X + sx;
            if (ax >= 0 && ax < W) o[X] = ra[ax / S];
            else { int bx = ax - sh * S; o[X] = (rb && bx >= 0 && bx < W) ? rb[bx / S] : ra[X < W / 2 ? 0 : vw - 1]; }
        }
    }
}

static void tick_crop(uint8_t *out, int S, int vw, int pvw)
{
    if (pvw >= vw) return;                                                  /* lienzo mas pequeno que la ventana logica (zoom hacia 1x): la parte central de la tira (el rotulo va centrado) */
    int x0 = (vw - pvw) / 2 * S;
    for (int Y = 0; Y < 8 * S; Y++) memmove(out + (size_t)Y * pvw * S, out + (size_t)Y * vw * S + (size_t)x0, (size_t)pvw * S);
}

/* la paleta por linea que corresponde a la imagen de td (anillo de paletas) */
static void pal_select(double td)
{
    machine_pal_override = NULL; { extern double machine_pal_gain; machine_pal_gain = 1.0; }
    if (pr_n > 0 && !getenv("GODS_NOPALLAG")) {                           /* la paleta del fotograma que termino en td + 1 VBL (el que se veria con la imagen de td) */
        int best = -1; double bt = -1;
        for (int i = 0; i < PR && i < pr_n; i++) if (palring[i].t <= td + scene_frame_dur + 1e-6 && palring[i].t > bt) { bt = palring[i].t; best = i; }
        if (best >= 0 && td + scene_frame_dur - bt < 0.1) machine_pal_override = palring[best].pal;
    }
}
static double mk_ox, mk_oy; static int mk_ok;                                  /* esquina superior izquierda de la ultima imagen presentada, en coordenadas del mundo (marcar tiles) */
int scene_mark_origin(double *ox, double *oy) { if (!mk_ok) return 0; *ox = mk_ox; *oy = mk_oy; return 1; }
static int scene_present_in(double td, int scale, uint8_t *out)
{
    pal_select(td);
    int plog = getenv("GODS_PRESLOG") != NULL;
    if (nclosed < 1) { if (plog) fprintf(stderr, "P td=%.3f sin escenas%c", td, 10); return 0; }
    int k = -1;                                                        /* la escena mas reciente con t <= td */
    for (int q = 0; q < nclosed; q++) if (S[closed[q]].t <= td) k = q;
    if (k < 0) { if (plog) fprintf(stderr, "P td=%.3f ninguna escena anterior%c", td, 10); return 0; }
    const Scene *a = &S[closed[k]], *b = NULL;
    if (k + 1 < nclosed && S[closed[k + 1]].t - a->t <= 0.15) b = &S[closed[k + 1]];
    double f = 0;
    if (b) f = (td - a->t) / (b->t - a->t);
    else if (td - a->t > 0.5 * 3 * scene_frame_dur && !(host_wide_mode == 0 && scene_page_unchanged())) { if (plog) fprintf(stderr, "P td=%.3f RAW (ultima escena t=%.3f cam=%d hero=%d)%c", td, a->t, a->cx, a->hx, 10); return 0; }           /* el juego dejo el bucle de nivel: se vuelve a la imagen del propio juego */
    if (getenv("GODS_INTERPLOG")) fprintf(stderr, "td=%.4f tA=%.4f tB=%.4f f=%.2f%c", td, a->t, b ? b->t : 0.0, f, 10);
    if (plog) fprintf(stderr, "P td=%.3f escena a=%.3f cam=%d b=%s%d f=%.2f%c", td, a->t, a->cx, b ? "" : "-", b ? b->cx : 0, f, 10);
    { const Scene *pa2 = k > 0 ? &S[closed[k - 1]] : NULL;
      if (!b && pa2 && a->t - pa2->t <= 0.15 && !pa2->w1x && !a->w1x) { b = a; a = pa2; pa2 = k > 1 ? &S[closed[k - 2]] : NULL; f = 1; }          /* ver scene_present_wide_in */
      scene_interp2(a, b ? b : a, f, scale, out, pa2); }
    ticker_rows(td + 2.0 * scene_frame_dur, scale, out);
    mk_ox = a->cx + f * ((b ? b : a)->cx - a->cx); mk_oy = a->cy + f * ((b ? b : a)->cy - a->cy); mk_ok = 1;          /* esquina de la imagen en el mundo (marcar tiles) */
    return 1;
}
int scene_present(double td, int scale, uint8_t *out)
{
    int r = scene_present_in(td, scale, out);
    if (!r && (nclosed < 1 || td - S[closed[nclosed - 1]].t > 0.5)) machine_pal_override = NULL;         /* fuera del nivel (intro, cargas, menu, tienda) la imagen del juego va con su propia paleta: con la del historial, en cada cambio de pantalla la imagen nueva salia un fotograma con colores de la anterior (un color en blanco, el menu en rojo) */
    /* imagen del propio juego: con la paleta del historial elegida para td (pal_select), como las escenas; con la de ahora el brillo saltaba en los fundidos al alternar escena e imagen del juego */
    return r;
}

/* ------------------------------------------------------------------------------------------------ area ampliada (GPU)
 * Lo mismo que scene_present_in / scene_interp2 pero sin pintar: devuelve en pl lo que hay que componer (el mapa de la escena a desplazado, los sprites y su posicion, el marcador de la escena dominante y las
 * filas del rotulo). El fondo sale de los ids del mapa que se anotaron en cada paso (c->ids) y no de la pagina del juego, que solo tiene 320 px de ancho. */
/* El juego sale del bucle de nivel un rato (fundidos de entrada y salida, muerte, marcador de fin de area) pero lo que se ve sigue siendo su nivel: se compone el mapa ampliado con la camara con que el juego dibujo el fondo
 * y encima la imagen del propio juego (320 x 192, anclada a la izquierda como en el nivel; la pone el anfitrion en pl->rawpx), sin las partes del marcador de la ultima escena, que se colocan en las esquinas. Solo si esa imagen es
 * un nivel (coincide con el mapa de esa camara): si no (titulo, tienda, pantallas de imagen) se queda la imagen del juego en 4:3. */
static Scene snap; static int snap_ok;
/* 1 si lo que se ve (la imagen del propio juego) es el nivel: coincide en >= 40 % con el mapa dibujado con la camara con que el juego dibujo el fondo (o la de la RAM si no hay escenas) */
int last_level_match;
extern void bg_view_set(int); extern int bg_view_old(void), bg_snap_differs(void);
static uint8_t lvl_page[320 * 192]; static int lvl_page_ok;
static int page_match(int cx, int cy)
{
    static uint8_t mine[320 * 192]; extern int bg_no_extra;
    bg_no_extra = 1; bg_render(mine, cx, cy); bg_no_extra = 0;                 /* el fondo tal como lo pinta el juego: sin el catalogo ni las casillas que toman el tile de otra parte */
    long eq = 0, n = 0;
    for (int y = 0; y < 192; y += 2) { const uint8_t *r = machine_line_indices(y); for (int x = 0; x < 320; x += 2) { n++; eq += r[x] == mine[y * 320 + x]; } }
    return (int)(eq * 100 / n);
}
int scene_page_is_level(void)
{
    int w = rd16(0x352);
    { extern int host_in_engine(void); if (!host_in_engine()) return 0; }          /* intro, titulo...: otro programa (una pantalla casi negra coincidia con el mapa vacio y salia como nivel, en pequeno) */
    if (w < 1 || w > 4 || !rd32(0xE30)) return 0;
    int cx = nclosed ? last_cx : (int16_t)rd16(0x4D6), cy = nclosed ? last_cy : (int16_t)rd16(0x4D8);
    int m = page_match(cx, cy); page_cx = (int16_t)cx; page_cy = (int16_t)cy;
    if (m < 40) for (int d = -1; d <= 1; d += 2) { int m1 = page_match(cx + d, cy); if (m1 > m) { m = m1; page_cx = (int16_t)(cx + d); } }          /* el juego pinta su pagina con la x de la camara par: con la camara ampliada impar (zoom 1, 1,25, 2...) la imagen salia 1 px desplazada, la coincidencia bajaba al ~28 % y la pantalla de puntuacion se quedaba en negro */
    if (m < 40 && nclosed && old_ok && (old_cx != cx || old_cy != cy)) { int m2 = page_match(old_cx, old_cy); if (m2 > m) { m = m2; page_cx = old_cx; page_cy = old_cy; } }
    if (m < 40) {                                                             /* no coincide con el nivel de la RAM: puede ser el nivel anterior (copia del ultimo paso) o al reves */
        int was = bg_view_old(); bg_view_set(!was);
        if (bg_view_old() != was) { int m3 = page_match(cx, cy); if (m3 > m && m3 >= 40) { m = m3; page_cx = (int16_t)cx; page_cy = (int16_t)cy; } else bg_view_set(was); }
    }
    if (m < 40 && rd16(0x3AE) != 0 && nclosed) { m = 40; page_cx = (int16_t)cx; page_cy = (int16_t)cy; }          /* pantalla de puntuacion ($3AE != 0: el heroe ha salido por la puerta del final; dura toda la puntuacion): con algunos zooms la pagina
                                                                                   del juego no coincide con el mapa ampliado (a zoom 1, 1,75, 2,5... el juego la redibuja en la puerta con el fondo duplicado y desplazado; en el ancho no se ve) y la puntuacion se quedaba en negro */
    last_level_match = m;
    { static int gl = -1; if (gl < 0) gl = getenv("GODS_GATELOG") != NULL; if (gl) fprintf(stderr, "coincidencia con el mapa: %d %% (camara %d,%d; anterior %d,%d ok=%d; elegida %d,%d; RAM %d,%d)%c", last_level_match, cx, cy, old_cx, old_cy, old_ok, page_cx, page_cy, (int16_t)rd16(0x4D6), (int16_t)rd16(0x4D8), 10); }
    return m >= 40;
}
void scene_snapshot_page(void)                                                   /* la imagen del juego en el ultimo paso de nivel (para saber que dibuja la pantalla de puntuacion encima) */
{
    for (int y = 0; y < 192; y++) memcpy(lvl_page + y * 320, machine_line_indices(y), 320);
    lvl_page_ok = 1;
}
int scene_page_unchanged(void)                                                   /* la imagen del juego sigue siendo la del ultimo paso de nivel (fundido de salida de una puerta: la RAM ya tiene otra camara y otro mapa, pero lo que se ve es lo de antes) */
{
    { extern int host_in_engine(void); if (!lvl_page_ok || !host_in_engine()) return 0; }
    long eq = 0, n = 0;
    for (int y = 0; y < 192; y += 2) { const uint8_t *r = machine_line_indices(y); for (int x = 0; x < 320; x += 2) { n++; eq += r[x] == lvl_page[y * 320 + x]; } }
    return eq * 100 >= n * 97;
}
int scene_score_text_alive(void)                                                 /* el texto de la pantalla de puntuacion sigue en la pagina que se ve (el juego ya carga lo siguiente pero aun no ha dibujado otra cosa) */
{
    if (sc_ov_clear) return 0;
    int n = 0;
    for (int y = 0; y < 192; y++) { const uint8_t *r = machine_line_indices(y); for (int x = 0; x < 320; x++) { uint8_t v = sc_lay[y * 320 + x]; n += v != 0xFF && r[x] == v; } }
    return n > 150;
}
/* Lo que se pega encima del mapa ampliado en la pantalla de puntuacion y en la del codigo de nivel (indices 320 x 192, 0xFF = transparente): la capa de texto, los tres cuadros de
 * iconos de la puntuacion (el juego los dibuja con rutinas propias; cuadro opaco entero en cuanto cambia respecto a como estaba al empezar) y, en la puntuacion, las zonas del marcador. */
/* casilla maciza (suelo, cornisa, muro) en el mapa de colisiones del juego ($E30 + 8192: casillas de 32 x 16, 128 por fila; 1 = maciza): las sombras no caen sobre ellas */
int scene_cell_solid(int col, int row)
{
    uint32_t base = rd32(0xE30) & 0xFFFFFF;
    if (!base || col < 0 || col >= 128 || row < 0 || row >= 512) return 0;
    uint32_t a = base + 8192u + (uint32_t)col + (uint32_t)row * 128u;
    if (a >= RAMSZ) return 0;
    if (ram[a] == 0 && ram[a - 8192u] == 60 && rd16(0x352) == 2 && !rd16(0x3E4)) return 2;          /* mundo 2, primera parte: trampilla abierta (tile 60 en casilla ya no maciza): sin sombra sobre la madera de sus dos hojas (en medio se ve la pared) */
    return ram[a] == 1;
}
static const Scene *ov_scene;
int scene_overlay_score;          /* la ultima capa devuelta es la de la puntuacion (1) o la del codigo de nivel (0) */
int scene_text_overlay(uint8_t *ix)
{
    if (!(host_score_screen || host_pass_screen || scene_gameover_text)) return 0;
    int prev = sc_prev_on && machine_display_base() != sc_lay_pg;          /* se sigue viendo la pagina de antes (la puntuacion fundiendose mientras el juego escribe el codigo de nivel en la otra) */
    if (prev) { memcpy(ix, sc_prev, sizeof sc_prev); if (getenv("GODS_SCLOG")) fprintf(stderr, "SC f%llu se ensena la capa anterior%c", (unsigned long long)frame_count, 10); }
    else { sc_prev_on = 0; if (sc_ov_clear) return 0; memcpy(ix, sc_lay, sizeof sc_lay); }
    int score = prev ? sc_prev_score : sc_lay_score; scene_overlay_score = score;          /* con la capa anterior, si era la de la puntuacion: sus iconos siguen en la pagina que se ve (faltaba el del medio, el escudo, mientras se fundia) */          /* (no $3AE: en el ultimo fotograma de la puntuacion ya vale 0 y esa imagen se mantiene unos fotogramas; salia sin el icono del medio) */
    if (score && icon_snap_ok)
        for (int k = 0; k < 3; k++) {
            int dn = 0; for (int y = icon_top[k]; y < icon_top[k] + 24; y++) for (int x = 48; x < 72; x++) { uint8_t v = machine_line_indices(y)[x]; dn += v != icon_snap[0][y - 59][x - 48] && v != icon_snap[1][y - 59][x - 48]; }
            { static int il = -1; if (il < 0) il = getenv("GODS_ICONLOG") != NULL; if (il) fprintf(stderr, "ICON f%llu k=%d dn=%d pag=%06X%c", (unsigned long long)frame_count, k, dn, machine_display_base(), 10); }
            if (dn > 20) for (int y = icon_top[k]; y < icon_top[k] + 24; y++) for (int x = 48; x < 72; x++) ix[y * 320 + x] = machine_line_indices(y)[x];
        }
    if (score && ov_scene) for (int y = 0; y < 192; y++) for (int x = 0; x < 320; x++) if (ov_scene->hud[y * SC_W + x] != 0xFF) ix[y * 320 + x] = machine_line_indices(y)[x];
    return 1;
}
static double pan_lx, pan_ly, pan_vx, pan_vy, pan_lkx, pan_lky, pan_cx, pan_cy; static int pan_have, pan_lock, pan_hx, pan_hy, pan_rel;          /* pan_hx/hy: heroe al bloquear; pan_rel: el heroe ya se movio, la vista alcanza a la camara del juego */
static void pan_note(double cx, double cy) { pan_lx = cx; pan_ly = cy; pan_have = 1; }
static int wide_raw_level(double td, int Sc, WidePlan *pl, const Scene *a)
{
    if (!snap_ok) { snap.ids = (uint8_t *)calloc(WG_MAXCOLS * WG_MAXROWS, 1); snap.skin_kind = (uint8_t *)calloc(WG_MAXCOLS * WG_MAXROWS, 1); snap.skin_tile = (uint8_t *)calloc(WG_MAXCOLS * WG_MAXROWS, 1); memset(snap.hud, 0xFF, sizeof snap.hud); snap_ok = 1; }
    if (!pl || !scene_page_is_level()) return 0;
    int cx = page_cx, cy = page_cy;                                              /* la camara de la imagen (scene_page_is_level); sin escenas (justo tras cargar una partida) la camara es la de la RAM */
    { static int dl = -1; if (dl < 0) dl = getenv("GODS_PRESWR") != NULL; if (dl) fprintf(stderr, "[f%llu] nivel en bruto: camara %d,%d (ultima escena %d,%d, RAM %d,%d, oculta %d,%d)%c", (unsigned long long)frame_count, cx, cy, last_cx, last_cy, (int16_t)rd16(0x4D6), (int16_t)rd16(0x4D8), (int16_t)rd16(0x3FFF20), (int16_t)rd16(0x3FFF22), 10); }
    int vcx = (int16_t)rd16(0x4D6), vcy = (int16_t)rd16(0x4D8);                  /* el mapa ampliado se dibuja con la camara ampliada de ahora; la imagen del juego (320 x 192, dibujada con la camara cx, cy: en los fundidos tras morir o cambiar de zona puede ser la de 1x) va donde esta en el mundo respecto a ella */
    if (host_score_screen && a && !a->w1x && abs(a->cx - cx) <= 24 && abs(a->cy - cy) <= 24) { vcx = a->cx; vcy = a->cy; }      /* pantalla de puntuacion: el mapa sigue donde lo dejo la ultima escena (la de la pagina que se ve). La RAM ya tiene la camara del paso siguiente (4 px mas alla al andar): con ella el mapa saltaba al empezar y al terminar la puntuacion */
    if (cx - vcx <= -320 || cx - vcx >= host_vw || cy - vcy <= -192 || cy - vcy >= host_vh) { vcx = cx; vcy = cy; }   /* la camara de la RAM ya es la de otra zona (el heroe cruza una puerta y se mueve antes de que el juego redibuje): la imagen del juego, que sigue siendo la de antes, quedaria fuera de la ventana; el mapa se dibuja con la camara de esa imagen (el fundido de salida se ve en la zona de origen) */
    snap.cx = vcx; snap.cy = vcy; snap.t = td; snap.frame = 0;
    pan_note(vcx, vcy); if (host_score_screen) { pan_lock = 1; pan_lkx = vcx; pan_lky = vcy; pan_hx = (int16_t)rd16(0x35E); pan_hy = (int16_t)rd16(0x360); pan_rel = 0; }
    capture_ids(&snap);
    snap.nspr = 0; snap.hudn = 0;
    const Scene *m = &snap;
    if (a && td - a->t < 6.0 && !host_score_screen) m = a;                      /* el marcador de la ultima escena (si es reciente) va a sus zonas y se tapa en la imagen del juego (en la pantalla de puntuacion el marcador va dentro de la imagen del juego) */
    pl->fg = NULL; ov_scene = a; pl->ov = host_score_screen || scene_gameover_text;          /* puntuacion: solo el mapa y, encima, la capa de texto (el anfitrion la pide con scene_text_overlay) */
    pl->S = Sc; pl->bg = &snap; pl->bgx = (snap.ids_c0 * 32 - snap.cx) * Sc; pl->bgy = (snap.ids_r0 * 16 - snap.cy) * Sc;
    pl->rox = cx - vcx; pl->roy = cy - vcy;
    pl->main = m; pl->items.n = 0; pl->raw = 1; pl->rawpx = NULL; pl->score = host_score_screen; pl->nohud = 0;
    static uint8_t *tick; static int tick_cap; int vw = host_vw;
    if (tick_cap < vw * Sc * 8 * Sc) { free(tick); tick_cap = vw * Sc * 8 * Sc; tick = (uint8_t *)malloc(tick_cap); }
    ticker_rows_wide(td + 2.0 * scene_frame_dur, Sc, tick, vw); { int pvw = host_pvw > 0 && host_pvw < vw ? host_pvw : vw; tick_crop(tick, Sc, vw, pvw); pl->tickw = pvw; } pl->tick = tick;
    return 2;
}

/* Camara libre (modo marcar tiles): el mapa del nivel con la camara (cx, cy) en coordenadas del mundo, sin sprites ni marcador; lw = ancho logico del lienzo. Lo compone widegl_render. */
int scene_free_view(int cx, int cy, int Sc, int lw, WidePlan *pl)
{
    if (!snap_ok) { snap.ids = (uint8_t *)calloc(WG_MAXCOLS * WG_MAXROWS, 1); snap.skin_kind = (uint8_t *)calloc(WG_MAXCOLS * WG_MAXROWS, 1); snap.skin_tile = (uint8_t *)calloc(WG_MAXCOLS * WG_MAXROWS, 1); memset(snap.hud, 0xFF, sizeof snap.hud); snap_ok = 1; }
    if (!pl || !rd32(0xE30)) return 0;
    bg_view_set(0);
    if (cx < 0) cx = 0;
    if (cy < 0) cy = 0;
    snap.cx = (int16_t)cx; snap.cy = (int16_t)cy; snap.t = 0; snap.frame = 0;
    capture_ids(&snap);
    snap.nspr = 0; snap.hudn = 0;
    pl->S = Sc; pl->bg = &snap; pl->bgx = (snap.ids_c0 * 32 - cx) * Sc; pl->bgy = (snap.ids_r0 * 16 - cy) * Sc;
    pl->rox = pl->roy = 0; pl->nohud = 0; pl->main = &snap; pl->items.n = 0; pl->raw = 1; pl->rawpx = NULL; pl->score = 0; pl->fg = NULL; pl->ov = 0;
    static uint8_t *tick; static int tick_cap; int need = lw * Sc * 8 * Sc;
    if (tick_cap < need) { free(tick); tick_cap = need; tick = (uint8_t *)malloc((size_t)tick_cap); }
    memset(tick, 0, (size_t)need); pl->tick = tick; pl->tickw = lw;
    mk_ox = cx; mk_oy = cy; mk_ok = 1;
    return 1;
}
static double hold_t0 = -1, ramp_t0 = -1;                                      /* espera en negro tras una parada del bucle y fundido de entrada propio desde la primera escena nueva */
static void pal_scale(double k)                                                /* fundido propio: el brillo de la imagen presentada multiplicado por k (0..1) sobre los colores ya calculados (machine.c machine_pal_gain); escalar la paleta del juego a medio fundido daba grises (al reaparecer el juego sube la paleta con todos los colores iguales) */
{
    extern double machine_pal_gain; machine_pal_gain = k;
}
extern int bg_tiles_hold(void);
/* Tras la pantalla de puntuacion la imagen congelada tiene la camara de la ultima escena (p. ej. 736) y las escenas del nivel que se reanudan traen la que tiene el juego ya (p. ej. 756): a 1x eran
 * unos pocos pixeles, ampliado un salto de 60 px de pantalla hacia un lado. Se recuerda la camara que se enseno por ultima vez y, si al volver las escenas la camara es otra, el mapa y los sprites se
 * desplazan desde donde estaban hasta la nueva en ~0,5 s (suavizado), a cualquier zoom (unidades de juego). */

static int scene_present_wide_in(double td, int Sc, WidePlan *pl);
extern int host_level_running(void);
int scene_present_wide(double td, int Sc, WidePlan *pl)
{
    bg_view_set(!host_level_running() && bg_snap_differs());                  /* el bucle esta parado y la RAM ya es otro nivel: se dibuja el de la copia */
    { static double lt; if (td - lt > 0.5) hold_t0 = ramp_t0 = -1; lt = td; }          /* hace rato que no se compone la imagen ampliada (tienda): la espera en negro o el fundido que estuviera a medias ya no valen. Al empezar el mundo 3 en la tienda quedaba la espera de la carga, que al salir daba un fundido, negro y otro fundido */
    int r = scene_present_wide_in(td, Sc, pl);
    { static int zrun; if (r == 0) zrun++; else { if (r == 1 && zrun >= 10 && host_wide_mode == 0 && ramp_t0 < 0) { ramp_t0 = td; pal_scale(0); } zrun = 0; } }          /* tras un rato sin imagen de nivel (vuelta de la tienda: negro) la primera escena entra con el fundido propio de 12 fotogramas */
    if ((r == 1 || r == 2) && pl->bg && Sc > 0) { mk_ox = pl->bg->ids_c0 * 32.0 - pl->bgx / (double)Sc; mk_oy = pl->bg->ids_r0 * 16.0 - pl->bgy / (double)Sc; mk_ok = 1; }
    return r;
}
/* solo las lineas del rotulo para el instante td (fotogramas en los que se mantiene la ultima imagen: gods_host.c las dibuja sobre ella) */
const uint8_t *scene_ticker_wide(double td, int Sc, int *tickw)
{
    static uint8_t *tk_; static int cap; int vw = host_vw;
    if (tk_n < 1 || Sc <= 0) return NULL;
    if (cap < vw * Sc * 8 * Sc) { free(tk_); cap = vw * Sc * 8 * Sc; tk_ = (uint8_t *)malloc((size_t)cap); }
    uint8_t bg0[8]; memcpy(bg0, tk_shown_bg, 8);
    ticker_rows_wide(td + 2.0 * scene_frame_dur, Sc, tk_, vw);
    for (int y = 0; y < 8; y++) if (tk_shown_bg[y] != bg0[y]) {          /* el juego ya ha borrado su barra y la imagen mantenida aun no: el texto sigue sobre el fondo que se esta viendo (si no, la franja se ponia negra antes que el resto) */
        uint8_t nb = tk_shown_bg[y]; uint8_t *o = tk_ + (size_t)y * Sc * vw * Sc;
        for (int i = 0; i < Sc * vw * Sc; i++) if (o[i] == nb) o[i] = bg0[y]; else if (o[i] == (uint8_t)(nb | 2)) o[i] = (uint8_t)(bg0[y] | 2);
    }
    memcpy(tk_shown_bg, bg0, 8);
    { int pvw = host_pvw > 0 && host_pvw < vw ? host_pvw : vw; tick_crop(tk_, Sc, vw, pvw); *tickw = pvw; }
    return tk_;
}
static int host_after_score_now(void) { extern int host_after_score; return host_after_score; }
/* Fin de la parte (el heroe sale por la puerta): la ultima escena de antes de la puerta, quieta, con su camara y sus sprites (palancas, objetos...) menos el heroe y, en la puntuacion, su
 * texto encima. Antes las escenas de esos pasos ($3AE = 1) no ensenaban ningun sprite y traian la camara del juego, que seguia avanzando: desaparecian todos los objetos con el heroe, la
 * vista avanzaba 3 fotogramas y despues la imagen del juego (camara de un paso antes) la hacia volver (GODS_ENDRAW=1: como antes) */
static const Scene *last_live(int k)
{
    for (int q = k; q >= 0 && q > k - 40; q--) { const Scene *c = S_(closed[q]); if (!c->nospr && !c->w1x && c->ids_cols && c->cap_w == host_vw && c->cap_h == host_vh) return c; }
    return NULL;
}
static int present_frozen(const Scene *a, double td, int Sc, WidePlan *pl, int plog)
{
    if (plog) fprintf(stderr, "W td=%.3f fin de la parte: escena quieta t=%.3f cam=%d%c", td, a->t, a->cx, 10);
    pl->raw = 0; pl->rawpx = NULL; pl->fg = NULL; pl->score = 0; pl->ov = host_score_screen || scene_gameover_text; pl->nohud = host_score_screen && (!a->hudn || getenv("GODS_HUDOLD")); ov_scene = a;          /* en la puntuacion el marcador sigue donde estaba jugando y a su tamano (gods_host.c lo saca de la capa de texto) */
    pl->S = Sc; pl->bg = a; pl->bgx = (a->ids_c0 * 32 - a->cx) * Sc; pl->bgy = (a->ids_r0 * 16 - a->cy) * Sc; pl->main = a;
    pl->items.n = 0; sprite_pass(a, a, 0, NULL, 0, Sc, NULL, &pl->items);
    if (!a->arrived) { int n = 0; for (int q = 0; q < pl->items.n; q++) if (pl->items.it[q].spr->ret != 0x01303E) pl->items.it[n++] = pl->items.it[q]; pl->items.n = n; }          /* recien llegado por una puerta: el heroe se ve */
    pan_note(a->cx, a->cy); if (host_score_screen) { pan_lock = 1; pan_lkx = a->cx; pan_lky = a->cy; pan_hx = (int16_t)rd16(0x35E); pan_hy = (int16_t)rd16(0x360); pan_rel = 0; }
    static uint8_t *tk; static int tk_cap; int vw = host_vw;
    if (tk_cap < vw * Sc * 8 * Sc) { free(tk); tk_cap = vw * Sc * 8 * Sc; tk = (uint8_t *)malloc(tk_cap); }
    ticker_rows_wide(td + 2.0 * scene_frame_dur, Sc, tk, vw); { int pvw = host_pvw > 0 && host_pvw < vw ? host_pvw : vw; tick_crop(tk, Sc, vw, pvw); pl->tickw = pvw; } pl->tick = tk;
    return 1;
}
static int scene_present_wide_in(double td, int Sc, WidePlan *pl)
{
    { static int pl_ = -1; if (pl_ < 0) pl_ = getenv("GODS_PARTLOG") != NULL; if (pl_) { extern int bg_part(void), bg_use_snap(void), bg_view_old(void), bg_world(void), skin_ram_part(void); fprintf(stderr, "PART f%llu parte=%d copia=%d vista_vieja=%d mundo=%d ram_parte=%d 3E4=%d F1A=%06X%c", (unsigned long long)frame_count, bg_part(), bg_use_snap(), bg_view_old(), bg_world(), skin_ram_part(), rd16(0x3E4), rd32(0xF1A) & 0xFFFFFF, 10); } }
    double pal_t = td;
    { static int nh; static double hold_t = -1; if (!bg_tiles_hold()) { nh = 0; hold_t = -1; } else if (getenv("GODS_HOLDOLD")) { if (++nh < 180) return -1; } else if (++nh < 180) { if (hold_t < 0) hold_t = td; pal_t = hold_t; } }
          /* el juego carga al guardian (2 o 3 pasos con $3B8 = 1 y $3D8 = 0: tiles y paleta de borrador): las escenas siguen (el fondo sale de la copia del nivel) con la paleta de antes de la carga.
             Antes se mantenia la ultima imagen y, como el juego seguia (la camara avanza hacia el guardian), al acabar la carga camara y heroe saltaban ~11 px (GODS_HOLDOLD=1: como antes) */
                                          /* el juego carga al guardian (usa los tiles y la paleta de borrador): se mantiene la ultima imagen */
    pal_select(pal_t);
    static int plog = -1; if (plog < 0) plog = getenv("GODS_PRESLOG") != NULL;
    if (nclosed < 1) { if (plog) fprintf(stderr, "W td=%.3f sin escenas%c", td, 10); machine_pal_override = NULL; return wide_raw_level(td, Sc, pl, NULL); }
    int k = -1;
    for (int q = 0; q < nclosed; q++) if (S_(closed[q])->t <= td) k = q;
    if (k < 0) {                                                          /* la primera escena tras cargar o empezar un nivel llega unos pasos despues del primer fotograma: se muestra ya (en vez de la imagen del juego en 4:3) */
        if (S_(closed[0])->t - td < 0.2) k = 0;
        else { if (plog) fprintf(stderr, "W td=%.3f ninguna escena anterior%c", td, 10); machine_pal_override = NULL; return 0; }
    }
    if (k + 1 < nclosed && td - S_(closed[k])->t > 0.5 && S_(closed[k + 1])->t - td < 0.2) k++;
    else if (k + 1 < nclosed && td - S_(closed[k])->t > 4 * scene_frame_dur && S_(closed[k + 1])->t - td < 2 * scene_frame_dur) k++;          /* la escena anterior es vieja (antes de morir) y la siguiente esta a punto: se usa ya (salia un fotograma de la de antes con el raster encendido sobre negro) */          /* la escena anterior es de mucho antes (antes de la puntuacion, con la tabla de tiles de la otra parte) y la siguiente esta a punto: se usa ya la siguiente */
    const Scene *a = S_(closed[k]), *b = NULL;
    int pass = host_pass_screen && a->frame >= scene_pass_frame && !a->w1x && a->cap_w == host_vw && a->cap_h == host_vh;          /* (la escena del redibujado de esa pantalla; antes, la de la puntuacion que se esta fundiendo)          /* pantalla del codigo de nivel: la escena de su redibujado (nivel, heroe, objetos) quieta y, encima, la capa de texto */
    if (pass && plog) fprintf(stderr, "W td=%.3f codigo de nivel (escena t=%.3f)%c", td, a->t, 10);
    if (!pass && a->nospr && !host_after_score_now() && !getenv("GODS_ENDRAW")) { const Scene *lv = last_live(k); if (lv && present_frozen(lv, td, Sc, pl, plog)) return 1; }
    if (!pass && k + 1 < nclosed && S_(closed[k + 1])->t - a->t <= 0.15) b = S_(closed[k + 1]);
    if (!pass && b && b->nospr && !host_after_score_now() && !getenv("GODS_ENDRAW") && present_frozen(a, td, Sc, pl, plog)) return 1;          /* el paso siguiente ya es de despues de la puerta: no se avanza hacia el */
    double f = 0;
    if (b) f = (td - a->t) / (b->t - a->t);
    else if (pass) b = a;
    else if ((a->w1x && host_wide_mode == 0) || (td - a->t > 0.5 * 3 * scene_frame_dur && !(host_wide_mode == 0 && scene_page_unchanged()))) {
        if (plog) fprintf(stderr, "W td=%.3f RAW (ultima escena t=%.3f cam=%d)%c", td, a->t, a->cx, 10);
        { extern int host_after_score; if (host_after_score) return -1; }          /* tras la puntuacion: la imagen del juego aun es la puntuacion (sin ampliar) o el cambio de tiles a medias; se mantiene la ultima imagen hasta la primera escena del nivel */
        if ((host_score_screen || rd16(0x3AE)) && hold_t0 < 0 && !getenv("GODS_ENDRAW")) { const Scene *lv = last_live(k); if (lv && present_frozen(lv, td, Sc, pl, plog)) return 1; }
        int r = wide_raw_level(td, Sc, pl, a);          /* paleta: la del historial para td (pal_select), como las escenas */
        if (hold_t0 >= 0 && (a->t > hold_t0 + 1e-6 || host_score_screen || td - hold_t0 >= 2.0)) { if (ramp_t0 < 0) ramp_t0 = td; hold_t0 = -1; }          /* fin de la espera: escena nueva, empieza la puntuacion (tras la puerta del final de la parte) o 2 s */
        if (r == 2 && !host_score_screen && ramp_t0 < 0 && (a->w1x || abs(a->cx - (int16_t)rd16(0x4D6)) > 24 || abs(a->cy - (int16_t)rd16(0x4D8)) > 24)) { if (hold_t0 < 0) hold_t0 = a->t; pal_scale(0); }
        else if (ramp_t0 >= 0) { double k = (td - ramp_t0) / (12 * scene_frame_dur); if (k >= 1) ramp_t0 = -1; else pal_scale(k < 0 ? 0 : k); }          /* el fundido propio sigue aunque la imagen sea la del juego (la puntuacion empieza justo tras la puerta) */          /* el juego redibujo la pantalla (puerta, reaparicion) pero aun no ha reanudado el bucle: los objetos y enemigos de la zona ampliada no existen hasta su primer paso; se espera en negro a esa primera escena */
        return r;
    }
    const Scene *pa = k > 0 ? S_(closed[k - 1]) : NULL;
    int extrap = 0;
    if (!b && pa && !getenv("GODS_NOFALLBACK") && a->t - pa->t <= 0.15 && pa->cap_w == a->cap_w && pa->cap_h == a->cap_h && !pa->w1x && !a->w1x) {          /* la escena siguiente aun no se ha emulado (un paso del juego dura mas que el retraso de presentacion): se usa el par anterior en f = 1, que da la misma posicion suavizada que ya se estaba ensenando; con a = b se ensenaba la posicion SIN suavizar (un fotograma por paso: botecito de 2-3 px en los objetos que se mueven a rafagas) */
        double den = a->t - pa->t; b = a; a = pa; pa = k > 1 ? S_(closed[k - 2]) : NULL; f = den > 0 ? (td - a->t) / den : 1; if (f < 1) f = 1; if (f > 1.6) f = 1.6; extrap = 1;          /* sigue con la velocidad del paso anterior (extrapola hasta 0,6 pasos): mantener la posicion un fotograma y recuperar despues daba tirones */
    }
    if (!b) b = a;
    if (!a->ids_cols || !b->ids_cols || a->cap_w != host_vw || a->cap_h != host_vh || b->cap_w != host_vw || b->cap_h != host_vh) { machine_pal_override = NULL; return -1; }          /* escenas de antes de cambiar el tamano (o de 1x): aun no sirven para componer la imagen ampliada */
    if (f < 0) f = 0; if (f > (extrap ? 1.6 : 1)) f = extrap ? 1.6 : 1;
    int dx = b->cx - a->cx, dy = b->cy - a->cy;
    double oa = 0, ob = 0;
    if (scene_smooth_vert && b != a && near_other(a, b)) { ob = -dy / 2.0 * smw(dy); if (pa && near_other(pa, a)) oa = (pa->cy - a->cy) / 2.0 * smw(pa->cy - a->cy); }
    double camoff = (1 - f) * oa + f * ob;
    int jump = dx > 24 || dx < -24 || dy > 24 || dy < -24 || abs(b->hx - a->hx) > 48 || abs(b->hy - a->hy) > 48;
    if (jump) { const Scene *m = f < 0.5 ? a : b; a = b = m; f = 0; pa = NULL; dx = dy = 0; camoff = 0; }
    int sx = rnd(f * dx * Sc), sy = rnd((f * dy + camoff) * Sc);
    if (plog) fprintf(stderr, "W td=%.3f escena a=%.3f cam=%d f=%.2f%c", td, a->t, a->cx, f, 10);
    pl->raw = 0; pl->rawpx = NULL; pl->fg = NULL; pl->score = 0; pl->ov = pass || scene_gameover_text; pl->nohud = 0; ov_scene = NULL;
    pl->S = Sc; pl->bg = a; pl->bgx = (a->ids_c0 * 32 - a->cx) * Sc - sx; pl->bgy = (a->ids_r0 * 16 - a->cy) * Sc - sy;
    pl->main = f < 0.5 ? a : b;
    pl->items.n = 0; if (!pl->main->nospr) sprite_pass(a, b, f, pa, camoff, Sc, NULL, &pl->items);
    { extern int host_post_score; double tcx = a->cx + f * dx, tcy = a->cy + f * dy + camoff, vx = 0, vy = 0;
      if (pan_have && (fabs(tcx - pan_lx) > 24 || fabs(tcy - pan_ly) > 24)) pan_lock = 0;          /* salto de camara (otro nivel, el heroe muere): se olvida el bloqueo */
      if (host_post_score && pan_lock) {                                       /* tras cruzar la puerta de la pantalla de puntuacion la camara mostrada se queda bloqueada hasta volver de la tienda: las escenas traen la camara del juego, que sigue andando */
          const Scene *hm = pl->main;
          if (!getenv("GODS_NOPANREL") && (abs(hm->hx - pan_hx) > 2 || abs(hm->hy - pan_hy) > 2)) pan_rel = 1;          /* el heroe se mueve (2-2 -> 2-3: sin tienda ni codigo de nivel, se sigue jugando): la vista va alcanzando a la camara del juego, 3 px por imagen; si no, se quedaba fija y salian franjas negras */
          if (pan_rel) { double ex = tcx - pan_lkx, ey = tcy - pan_lky, st = 3.0; pan_lkx += ex > st ? st : ex < -st ? -st : ex; pan_lky += ey > st ? st : ey < -st ? -st : ey; }
          vx = pan_lkx - tcx; vy = pan_lky - tcy;
          if (pan_rel && fabs(vx) < 0.5 && fabs(vy) < 0.5) { pan_lock = 0; vx = vy = 0; }
          if (fabs(vx) > 200 || fabs(vy) > 200) { pan_lock = 0; vx = vy = 0; }          /* seguro: el heroe se alejo tanto que saldria de la ventana */
      } else pan_lock = 0;                                                    /* vuelta de la tienda: nivel recien cargado, camara del juego sin desplazamiento */
      if (vx != 0 || vy != 0) { int px = -rnd(vx * Sc), py = -rnd(vy * Sc); pl->bgx += px; pl->bgy += py; for (int q = 0; q < pl->items.n; q++) { pl->items.it[q].xs += px; pl->items.it[q].ys += py; } }
      { static int pl_ = -1; if (pl_ < 0) pl_ = getenv("GODS_PANLOG") != NULL; if (pl_ && host_post_score) fprintf(stderr, "PAN f%llu cam=%.1f,%.1f desplaza=%.1f,%.1f%c", (unsigned long long)frame_count, tcx, tcy, vx, vy, 10); }
      { static int cp = -1; if (cp < 0) cp = getenv("GODS_CAMPRES") != NULL; if (cp) fprintf(stderr, "CP %.5f %.3f %.3f %.2f%c", td, tcx + vx, tcy + vy, f, 10); }
      pan_note(tcx, tcy); }
    if (hold_t0 >= 0 && a->t > hold_t0 + 1e-6) { if (ramp_t0 < 0) ramp_t0 = td; hold_t0 = -1; }          /* primera escena nueva tras la espera: fundido de entrada de 12 fotogramas */
    if (ramp_t0 >= 0) { double k = (td - ramp_t0) / (12 * scene_frame_dur); if (k >= 1) ramp_t0 = -1; else pal_scale(k < 0 ? 0 : k); }
    static uint8_t *tick; static int tick_cap; int vw = host_vw;
    if (tick_cap < vw * Sc * 8 * Sc) { free(tick); tick_cap = vw * Sc * 8 * Sc; tick = (uint8_t *)malloc(tick_cap); }
    ticker_rows_wide(td + 2.0 * scene_frame_dur, Sc, tick, vw); { int pvw = host_pvw > 0 && host_pvw < vw ? host_pvw : vw; tick_crop(tick, Sc, vw, pvw); pl->tickw = pvw; } pl->tick = tick;
    return 1;
}
void scene_wide_palette(uint32_t *out)
{
    static uint8_t idx[SC_W * SC_H]; static uint32_t col[SC_W * SC_H];
    for (int y = 0; y < SC_H; y++) for (int x = 0; x < SC_W; x++) idx[y * SC_W + x] = (uint8_t)(x & 15);
    machine_rgb_plane = NULL; machine_resolve_indexed(idx, 1, col);
    for (int y = 0; y < SC_H; y++) for (int x = 0; x < 16; x++) out[y * 16 + x] = col[y * SC_W + x];
}
