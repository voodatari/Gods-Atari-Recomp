/*
 * startup.c - Las pantallas previas al juego, dibujadas dentro de la ventana con la libreria de interfaz del programa (ui2d), como en Dogs of War:
 *
 *   - la pantalla de carga: que ficheros se han encontrado y se van a usar, y una barra de progreso del arranque. Pasa sola dos segundos despues de
 *     acabar de cargar, o al momento con un boton de disparo (o Intro / Espacio / Esc). La opcion "Pantalla de inicio" del menu la desactiva;
 *   - la pantalla que explica que hacer cuando faltan los discos originales: que fichero va en que carpeta. No se puede desactivar; se queda hasta
 *     que se cierra la ventana (el programa se vuelve a iniciar despues).
 *
 * Las dos son capas sobre una imagen negra: no se usa ningun cuadro de dialogo del sistema operativo, asi que se ven igual en todas partes.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include "vk.h"
#include "host.h"
#include "port.h"
#include "ui2d.h"
#include "menu.h"
#include "video.h"
#include "lang.h"
#include "input.h"
#include "startup.h"
#include "../src/machine.h"

int show_startup = 1;

#define NLINES  6
#define AUTO_S  2.0          /* segundos que se queda la pantalla de carga cuando ha acabado */
#define FIRE_VK 0x10D

typedef struct { char label[64], value[400]; int used, pending; } Line;

static int active, finished, quit_asked;
static Line lines[NLINES];
static double progress, t_done;
static char detail[300];
static int pad_fire_prev[2];
static int shown_w, shown_h;
static char shown_sig[900];

/* ---------------------------------------------------------------------------------------------- ayudas de dibujo */

/* Copia s en out recortandolo (con "...") para que quepa en maxw pixeles con esa fuente. */
static void fit(Ui2dFont f, const char *s, double maxw, char *out, size_t n)
{
    snprintf(out, n, "%s", s);
    if (ui2d_text_w(f, out) <= maxw) return;
    size_t len = strlen(out);
    while (len > 1) {
        len--;
        while (len > 0 && ((unsigned char)out[len] & 0xC0) == 0x80) len--;
        out[len] = 0;
        char cut[460];
        snprintf(cut, sizeof cut, "%s...", out);
        if (ui2d_text_w(f, cut) <= maxw) { snprintf(out, n, "%s", cut); return; }
    }
}

/* Como fit, pero conserva el FINAL del texto (una ruta: importan sus ultimas carpetas). */
static void fit_tail(Ui2dFont f, const char *s, double maxw, char *out, size_t n)
{
    snprintf(out, n, "%s", s);
    if (ui2d_text_w(f, out) <= maxw) return;
    size_t len = strlen(s), cut = 1;
    for (; cut < len; cut++) {
        while (cut < len && ((unsigned char)s[cut] & 0xC0) == 0x80) cut++;
        snprintf(out, n, "...%s", s + cut);
        if (ui2d_text_w(f, out) <= maxw) return;
    }
}

/* Las palabras del texto en lineas de como mucho width pixeles (out: hasta max lineas). Devuelve cuantas. */
static int wrap(Ui2dFont f, const char *text, double width, char out[][200], int max)
{
    char buf[1024], cur[200] = "";
    int nl = 0;
    snprintf(buf, sizeof buf, "%s", text);
    for (char *w = strtok(buf, " "); w; w = strtok(NULL, " ")) {
        char t[260];
        snprintf(t, sizeof t, "%s%s%s", cur, cur[0] ? " " : "", w);
        if (ui2d_text_w(f, t) <= width || !cur[0]) snprintf(cur, sizeof cur, "%s", t);
        else { if (nl < max) snprintf(out[nl++], 200, "%s", cur); snprintf(cur, sizeof cur, "%s", w); }
    }
    if (cur[0] && nl < max) snprintf(out[nl++], 200, "%s", cur);
    return nl;
}

/* Tamanos de los textos para un lienzo de esa altura (los del menu de opciones) */
typedef struct { int fh, fhb, lh, pad; Ui2dFont f, fb, fsm; } Sizes;
static Sizes sizes_for(int H)
{
    Sizes s;
    int fs = H / 26;
    if (fs < 14) fs = 14;
    s.fh = (int)((fs + 6) * 0.80);
    s.fhb = (int)((fs + 6) * 1.08);
    s.f = ui2d_font_gdi(s.fh, 0);
    s.fb = ui2d_font_gdi(s.fhb, 1);
    s.fsm = ui2d_font_gdi((int)(s.fh * 0.82), 0);
    s.lh = ui2d_font_height(s.f) + 6;
    s.pad = s.fh;
    return s;
}

/* La imagen atenuada y el panel con el estilo del menu, de alto ph y centrado. Devuelve el lienzo. */
static Ui2d *panel(int W, int H, int pw, int ph, int *px, int *py)
{
    Ui2d *u = ui2d_new(W, H);
    if (!u) return NULL;
    *px = (W - pw) / 2;
    *py = (H - ph) / 2;
    ui2d_rect_fill(u, 0, 0, W, H, 0, 150);
    menu_slab((struct Ui2d *)u, *px, *py, pw, ph, H / 760.0);
    return u;
}

static void centred(Ui2d *u, Ui2dFont f, const char *s, int px, int pw, int y, long col)
{
    ui2d_text_top(u, f, s, px + (pw - ui2d_text_w(f, s)) / 2, y, col);
}

static uint8_t *draw_loading(int W, int H)
{
    Sizes z = sizes_for(H);
    int pw = (int)(W * 0.74), n = 0;
    for (int i = 0; i < NLINES; i++) n += lines[i].used;
    int bar_h = z.fh * 7 / 10 + 4;
    int ph = z.pad + ui2d_font_height(z.fb) + z.pad / 2 + n * z.lh + z.pad / 2 + bar_h + z.lh + z.lh + z.pad;
    int px, py;
    Ui2d *u = panel(W, H, pw, ph, &px, &py);
    if (!u) return NULL;
    int y = py + z.pad / 2 + 4;
    menu_gold_title((struct Ui2d *)u, px + pw / 2.0, y + ui2d_font_height(z.fb) / 2.0, z.fhb * 1.5);
    y += ui2d_font_height(z.fb) + z.pad / 2;
    double labw = 0;
    for (int i = 0; i < NLINES; i++) if (lines[i].used && ui2d_text_w(z.f, lines[i].label) > labw) labw = ui2d_text_w(z.f, lines[i].label);
    int x0 = px + z.pad, x1 = x0 + (int)labw + z.pad;
    for (int i = 0; i < NLINES; i++) {
        if (!lines[i].used) continue;
        char v[460];
        fit(z.f, lines[i].value, px + pw - z.pad - x1, v, sizeof v);
        ui2d_text_top(u, z.f, lines[i].label, x0, y, 0xd9ab52);
        ui2d_text_top(u, z.f, lines[i].pending ? (v[0] ? v : "...") : v, x1, y, lines[i].pending ? 0x8a7e68 : 0xe6d9bb);
        y += z.lh;
    }
    y += z.pad / 2;
    {   /* la barra de progreso */
        double bw = pw - 2.0 * z.pad;
        double fill = bw * (progress < 0 ? 0 : progress > 1 ? 1 : progress);
        ui2d_rrect(u, x0, y, bw, bar_h, bar_h / 2.0, 0x100c07, 0x6a512a, 1.5);
        if (fill > bar_h) ui2d_rrect(u, x0 + 1, y + 1, fill - 2, bar_h - 2, (bar_h - 2) / 2.0, 0xe2ac48, UI2D_NONE, 0);
        else if (fill > 2) ui2d_rrect(u, x0 + 1, y + 1, bar_h - 2, bar_h - 2, (bar_h - 2) / 2.0, 0x7a5a24, UI2D_NONE, 0);
        char pc[16];
        snprintf(pc, sizeof pc, "%d %%", (int)(progress * 100 + 0.5));
        ui2d_text(u, z.fsm, pc, x0 + bw / 2, y + bar_h / 2.0, progress > 0.55 ? 0x241806 : 0xe6d9bb, 1);
    }
    y += bar_h + z.lh / 4;
    char d[460];
    fit(z.fsm, detail, pw - 2.0 * z.pad, d, sizeof d);
    centred(u, z.fsm, d, px, pw, y, 0xa2937a);
    y += z.lh;
    if (finished) {
        char t[200];
        int left = (int)(AUTO_S - (now_s() - t_done) + 0.999);
        if (left < 0) left = 0;
        trf(t, sizeof t, "startup.go", left);
        centred(u, z.f, t, px, pw, y, 0xf0c463);
    }
    int cw, ch;
    return ui2d_take(u, &cw, &ch);
}

static char data_dir_path[800];

static uint8_t *draw_missing_k(int W, int H, double k, int *fits)
{
    Sizes z = sizes_for((int)(H * k));
    int pw = (int)(W * 0.80);
    enum { MAXL = 28 };
    char text[MAXL][200], wrapped[8][200];
    int kind[MAXL], nl = 0;          /* kind: 0 blanco, 1 texto, 2 un nombre de fichero, 3 la carpeta */
    double width = pw - 2.0 * z.pad;
#define ADD(k, s) do { if (nl < MAXL) { snprintf(text[nl], 200, "%s", (s)); kind[nl++] = (k); } } while (0)
#define PARA(k, id) do { int cnt_ = wrap(z.f, tr(id), width - ((k) > 1 ? z.pad : 0), wrapped, 8); for (int j_ = 0; j_ < cnt_; j_++) ADD(k, wrapped[j_]); } while (0)
    PARA(1, "startup.missing.1");
    ADD(0, "");
    PARA(1, "startup.missing.2");
    {
        char fixed[860], p[860];
        snprintf(fixed, sizeof fixed, "%s", data_dir_path);
#ifdef _WIN32
        for (char *c = fixed; *c; c++) if (*c == '/') *c = '\\';
#endif
        fit_tail(z.f, fixed, width - z.pad, p, sizeof p);
        ADD(3, p);
    }
    PARA(2, "startup.missing.3");
    PARA(2, "startup.missing.4");
    ADD(0, "");
    PARA(1, "startup.missing.5");
    ADD(0, "");
    PARA(1, "startup.missing.6");
#undef PARA
#undef ADD
    int ph = z.pad + ui2d_font_height(z.fb) + z.pad + nl * z.lh + z.pad;
    *fits = ph <= H * 0.95;
    if (!*fits && k > 0.5) return NULL;
    int px, py;
    Ui2d *u = panel(W, H, pw, ph, &px, &py);
    if (!u) return NULL;
    int y = py + z.pad / 2 + 4;
    centred(u, z.fb, tr("startup.missing.title"), px, pw, y, 0xe8805a);
    y += ui2d_font_height(z.fb) + z.pad;
    for (int i = 0; i < nl; i++) {
        if (text[i][0]) {
            long col = kind[i] == 3 ? 0xf0c463 : kind[i] == 2 ? 0xd9ab52 : 0xe6d9bb;
            ui2d_text_top(u, z.f, text[i], px + z.pad + (kind[i] > 1 ? z.pad : 0), y, col);
        }
        y += z.lh;
    }
    int cw, ch;
    return ui2d_take(u, &cw, &ch);
}

/* la pantalla a tamano completo, o mas pequena si la ventana es baja para el texto */
static uint8_t *draw_missing(int W, int H)
{
    static const double scale[] = { 1.0, 0.85, 0.72, 0.62, 0.5 };
    uint8_t *img = NULL;
    for (size_t i = 0; !img && i < sizeof scale / sizeof scale[0]; i++) { int fits = 0; img = draw_missing_k(W, H, scale[i], &fits); }
    return img;
}

/* ---------------------------------------------------------------------------------------------- eventos y presentacion */

/* Eventos de la ventana y mandos: *skip si se pulso disparo / Intro / Espacio y *escape con Esc. Devuelve 1 si se cerro la ventana. */
static int poll_events(int *skip, int *escape)
{
    VEvent ev;
    int closed = 0;
    while (video_poll(&ev)) {
        if (ev.type == VE_QUIT) closed = 1;
        else if (ev.type == VE_KEY && ev.down && !ev.rep) {
            if (ev.vk == VK_ESCAPE) *escape = 1;
            else if (ev.vk == key_bind[KA_FIRE] || ev.vk == key_bind[KA_FIRE2] || ev.vk == VK_RETURN || ev.vk == VK_SPACE || ev.vk == FIRE_VK) *skip = 1;
        }
    }
    PadRead pr[2];
    int np = pads_read(pr);
    for (int i = 0; i < 2; i++) {
        int fire = i < np && (pr[i].st & J_FIRE);
        if (fire && !pad_fire_prev[i]) *skip = 1;
        pad_fire_prev[i] = fire;
    }
    return closed;
}

static void black_picture(void)
{
    static uint8_t black[SCR_W * SCR_H * 3];
    video_set_source(SCR_W, SCR_H);
    video_upload(black);
}

/* Dibuja la pantalla si lo que muestra cambio (o la ventana) y presenta el fotograma. */
static void present(uint8_t *(*draw)(int, int), const char *sig)
{
    int rx, ry, rw, rh;
    video_rect(&rx, &ry, &rw, &rh);
    if (rw != shown_w || rh != shown_h || strcmp(sig, shown_sig)) {
        uint8_t *img = draw(rw, rh);
        if (img) { video_overlay(img, rw, rh); free(img); }
        shown_w = rw; shown_h = rh;
        snprintf(shown_sig, sizeof shown_sig, "%s", sig);
    }
    {   /* solo desarrollo: GODS_STARTSHOTS=carpeta tambien hace capturas de estas pantallas (dos por segundo) */
        static double last_shot; static int shot_no;
        const char *dir = getenv("GODS_STARTSHOTS");
        if (dir && now_s() - last_shot >= 0.5) {
            char path[900];
            last_shot = now_s();
            snprintf(path, sizeof path, "%s/s%04d.png", dir, shot_no++);
            video_screenshot(path);
        }
    }
    video_draw();
}

static void loading_signature(char *sig, size_t n)
{
    int k = snprintf(sig, n, "%d|%s|%d|", (int)(progress * 1000), detail, finished ? (int)(AUTO_S - (now_s() - t_done) + 0.999) : -1);
    for (int i = 0; i < NLINES && k > 0 && (size_t)k < n; i++) k += snprintf(sig + k, n - (size_t)k, "%d%d%s;", lines[i].used, lines[i].pending, lines[i].value);
}

/* ---------------------------------------------------------------------------------------------- pantalla de carga */

int startup_active(void) { return active; }

/* Empieza la pantalla de carga salvo que la opcion este desactivada (y no en las pruebas automaticas, salvo GODS_SPLASH). */
void startup_begin(void)
{
    active = show_startup && ((!getenv("GODS_TEST") && !getenv("GODS_SECONDS") && !getenv("GODS_HIDDEN")) || getenv("GODS_SPLASH"));
    finished = quit_asked = 0;
    progress = 0;
    detail[0] = 0;
    memset(lines, 0, sizeof lines);
    shown_w = shown_h = 0;
    shown_sig[0] = 0;
    if (!active) return;
    black_picture();
}

/* Pone (o cambia) una linea de la lista: que es y que se encontro. pending: aun no se sabe. */
void startup_line(int slot, const char *label, const char *value, int pending)
{
    if (!active || slot < 0 || slot >= NLINES) return;
    snprintf(lines[slot].label, sizeof lines[slot].label, "%s", label);
    snprintf(lines[slot].value, sizeof lines[slot].value, "%s", value ? value : "");
    lines[slot].used = 1;
    lines[slot].pending = pending;
}

/* Pone el progreso (0..1) y la linea bajo la barra, y muestra la pantalla. Devuelve 0 si se cerro la ventana. */
int startup_progress(double p, const char *what)
{
    if (!active) return 1;
    if (p > progress) progress = p;
    snprintf(detail, sizeof detail, "%s", what ? what : "");
    int skip = 0, esc = 0;
    if (poll_events(&skip, &esc)) quit_asked = 1;
    char sig[900];
    loading_signature(sig, sizeof sig);
    present(draw_loading, sig);
    return !quit_asked;
}

/* La carga acabo: espera dos segundos, o a un boton de disparo, con la lista en pantalla. Devuelve 0 si se cerro la ventana. */
int startup_finish(void)
{
    if (!active) return 1;
    progress = 1.0;
    finished = 1;
    t_done = now_s();
    snprintf(detail, sizeof detail, "%s", tr("startup.ready"));
    int skip = 0, esc = 0;
    while (!quit_asked && !skip && !esc && now_s() - t_done < AUTO_S) {
        if (poll_events(&skip, &esc)) quit_asked = 1;
        char sig[900];
        loading_signature(sig, sizeof sig);
        present(draw_loading, sig);
        sleep_ms(16);
    }
    /* un boton aun pulsado no debe llegar al juego: se espera (un momento) a que se suelte */
    for (int i = 0; i < 60 && !quit_asked; i++) {
        PadRead pr[2];
        int np = pads_read(pr), held = 0;
        for (int k = 0; k < np && k < 2; k++) held |= (pr[k].st & J_FIRE) != 0;
        if (!held) break;
        sleep_ms(16);
    }
    return !quit_asked;
}

/* Quita la pantalla (vuelve a verse la imagen del juego). */
void startup_end(void)
{
    if (!active) return;
    video_overlay(NULL, 0, 0);
    active = 0;
    shown_sig[0] = 0;
}

/* ---------------------------------------------------------------------------------------------- faltan los discos */

/* Los discos son del jugador y el programa no trae ninguno: explica en pantalla que poner y donde, y espera a que se cierre la ventana (o Esc).
 * dir: la carpeta donde van GO1 y GO2 (se crea para que este ahi). */
void startup_missing_data(const char *dir)
{
    snprintf(data_dir_path, sizeof data_dir_path, "%s", dir);
    if (!dir_exists(data_dir_path)) port_mkdir(data_dir_path);
    black_picture();
    shown_w = shown_h = 0;
    shown_sig[0] = 0;
    for (;;) {
        int skip = 0, esc = 0;
        if (poll_events(&skip, &esc) || esc) break;
        present(draw_missing, "missing");
        sleep_ms(30);
    }
    video_overlay(NULL, 0, 0);
    shown_sig[0] = 0;
}
