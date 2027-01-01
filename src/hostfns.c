/* hostfns.c - lo que el juego recompilado necesita del anfitrion: TOS minimo (XBIOS/BIOS/GEMDOS), controlador de disquete,
 * salto de la proteccion y seleccion del programa activo (arranque -> etapa 2 -> introduccion -> motor). */
#include <math.h>
#include "cpu.h"
#include "native.h"
#include "machine.h"
#include "scene.h"
#include "tos.h"
#include "worldx.h"
#include "audio.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

extern int boot_dispatch(uint32_t), s2_dispatch(uint32_t), fe_dispatch(uint32_t), e_dispatch(uint32_t), ei_dispatch(uint32_t), ei_resume(uint32_t);
extern int boot_resume(uint32_t), s2_resume(uint32_t), fe_resume(uint32_t), e_resume(uint32_t);
extern int l_dispatch(uint32_t), l_resume(uint32_t);
enum { P_BOOT, P_FE, P_ENG };
static int cur_prog = P_BOOT;
static const char *pname[] = { "arranque", "introduccion", "motor" };

/* RTE en $AC: la etapa 2 escribe ahi un RTE y apunta a el los vectores que no usa */
static void rte_stub(void) { rte_return(); }

/* ------------------------------------------------------------------------------------------------
 * Piloto de sonido: vector $134 (Timer A del MFP), rutina en $B3C0.
 * La rutina se AUTOMODIFICA: cada fotograma el juego reescribe los desplazamientos de sus tres
 * ADDA.W ($B3E8, $B3EC, $B3F0), asi que no se puede recompilar con valores fijos. Se ejecuta aqui
 * leyendo esos desplazamientos de la RAM tal como los deja el juego en cada momento.
 *
 *   4e61        move  a1,usp          (unico uso de USP: se guarda y se recupera a1)
 *   7e00 7c00   moveq #0,d7 / d6
 *   1e16 1c15   move.b (a6),d7 ; move.b (a5),d6
 *   de46 1c14   add.w d6,d7   ; move.b (a4),d6
 *   de46 1c13   add.w d6,d7   ; move.b (a3),d6
 *   de46        add.w d6,d7
 *   e747        asl.w #3,d7
 *   43f88800    lea   $8800.w,a1
 *   2c3b701c    move.l $b3f8(pc,d7.w),d6
 *   0dc90000    movep.l d6,$0(a1)
 *   22bb7018    move.l $b3fc(pc,d7.w),(a1)
 *   d8ea ....   adda.w d16(a2),a4      <- d16 automodificado (se suma la palabra de a2+d16)
 *   daea ....   adda.w d16(a2),a5      <- d16 automodificado
 *   dcea ....   adda.w d16(a2),a6      <- d16 automodificado
 *   d6da        adda.w (a2)+,a3
 *   4e69        move  usp,a1
 *   4e73        rte
 * ---------------------------------------------------------------------------------------------- */
#define SOUNDA_ADDR 0xB3C0u
void amiga_intro_tick(void);
void amiga_leave_intro(void);
static void timer_a_driver(void)
{
    cpu_budget -= 226;                                        /* ciclos de la rutina original */
    if (cur_prog == P_FE) amiga_intro_tick();                 /* modo Amiga: la melodia de la intro la toca libopenmpt */
    { static long tl = -2, tf; if (tl == -2) { const char *e = getenv("GODS_HOOKREGS"); tl = e ? atol(strchr(e, ':') + 1) : -1; const char *f = getenv("GODS_HOOKFROM"); tf = f ? atol(f) : 0; }
      if (tl > 0 && (long)frame_count >= tf) { tl--; printf("%06X %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X %08X%c", 0xB3C0, d0, d1, d2, d3, d4, d5, d6, d7, a0, a1, a2, a3, a4, a5, a6, rd32(a7), 10); } }
    uint32_t usp = a1;                                        /* move a1,usp */
    uint32_t i = (rd8(a6) + rd8(a5) + rd8(a4) + rd8(a3)) & 0xFFFF;
    i = (i << 3) & 0xFFFF;                                    /* asl.w #3,d7 */
    uint32_t v = rd32(0xB3F8u + i);
    for (int k = 0; k < 4; k++)                               /* movep.l d6,$0(a1) */
        io_write(0xFFFF8800u + (uint32_t)(2 * k), 1, (v >> (24 - 8 * k)) & 0xFF);
    io_write(0xFFFF8800u, 4, rd32(0xB3FCu + i));              /* move.l (pc,d7.w),(a1) */
    a4 += SX16(rd16(a2 + SX16(rd16(0xB3E8u))));               /* adda.w d16(a2),a4 : suma la palabra que hay en a2+d16 (d16 automodificado) */
    a5 += SX16(rd16(a2 + SX16(rd16(0xB3ECu))));
    a6 += SX16(rd16(a2 + SX16(rd16(0xB3F0u))));
    a3 += SX16(rd16(a2)); a2 += 2;                            /* adda.w (a2)+,a3 */
    a1 = usp;                                                 /* move usp,a1 */
    rte_return();                                             /* rte */
}

int prog_dispatch(uint32_t pc)
{
    if (pc == 0xAC) { rte_stub(); return 1; }
    if (pc == SOUNDA_ADDR) { timer_a_driver(); return 1; }
    switch (cur_prog) {
    case P_BOOT:                                     /* sector de arranque -> etapa 2 (+ su desempaquetador en $76000) */
        if (boot_dispatch(pc) || s2_dispatch(pc) || boot_resume(pc) || s2_resume(pc)) return 1;
        break;
    case P_FE:                                       /* introduccion + su cargador (copiado a $76000) */
        if (fe_dispatch(pc) || l_dispatch(pc) || fe_resume(pc) || l_resume(pc)) return 1;
        break;
    case P_ENG:
        if (ei_dispatch(pc) || e_dispatch(pc) || ei_resume(pc) || e_resume(pc) || l_dispatch(pc) || l_resume(pc)) return 1;
        break;
    }
    return 0;
}

/* durante el arranque (sector de arranque y etapa 2) el juego carga datos en la pantalla visible: se muestra negro, como un monitor que aun no tiene senal */
/* Al arrancar, la imagen de carga se desempaqueta en la pantalla visible mientras el cargador sigue leyendo: ruido durante ~1 s hasta que la
 * introduccion pone su propia paleta. Se muestra negro desde el reinicio hasta ese primer cambio de paleta de la introduccion. */
static int video_blank = 1;
int host_blank_video(uint32_t base)
{
    static uint32_t boot_base;                       /* pantalla del cargador: la intro empieza a mostrarse cuando cambia de pagina (antes se ve la hoja de graficos desempaquetada) */
    if (video_blank && cur_prog == P_FE) { if (base == 0) {} else if (!boot_base) boot_base = base; else if (base != boot_base) { if (getenv("GODS_PROGLOG")) fprintf(stderr, "[f%llu] la intro cambia de pagina: se quita el negro%c", (unsigned long long)frame_count, 10); video_blank = 0; } }
    if (video_blank && frame_count > 900) video_blank = 0;
    return video_blank;
}
void host_palette_written(void) { if (cur_prog == P_ENG) video_blank = 0; }
int host_in_engine(void) { return cur_prog == P_ENG; }
int host_boot_fast(void) { return video_blank; }          /* arranque (desempaquetado, carga): sigue en negro hasta la primera paleta de la intro: CPU rapida, no hay nada que sincronizar */
void host_prog_eng(void) { video_blank = 0; amiga_leave_intro(); cur_prog = P_ENG; prog_epoch++; native_set_dispatch(prog_dispatch); machine_set_video_hz(machine_video_force); }   /* arranque desde instantanea: el motor */

static void select_prog(int p)
{
    if (p == cur_prog) return;
    if (getenv("GODS_PROGLOG")) fprintf(stderr, "[f%llu] programa: %s%c", (unsigned long long)frame_count, pname[p], 10);
    if (p == P_ENG) amiga_leave_intro();
    if (p == P_ENG && cur_prog == P_FE) { extern void ym_declick(void); ym_declick(); }          /* la musica de la intro se corta aqui: sin chasquido (ym.c) */
    cur_prog = p; prog_epoch++;
    if (p == P_ENG) machine_set_video_hz(machine_video_force);
}

/* El cargador de la intro se COPIA a si mismo (0x3C4..0x93A) a 0x76000 y salta alli (0x3BE).
 * 0x76000 es tambien el destino del cargador de la etapa 2 (0x2F8D4), pero el codigo es distinto:
 * se distinguen por la firma que acaba de copiar la intro (movea.l #$78000,a7). Cuando esta
 * presente, se ejecuta el codigo recompilado en su direccion original 0x3C4. */
uint32_t host_loader2(void)
{
    if (rd16(0x76000) == 0x2E7C && rd32(0x76002) == 0x00078000) cpu_jump(0x3C4);
    return 0;
}

/* El desempaquetador se llama una vez por programa: la direccion del flujo comprimido (a2) dice cual */
uint32_t host_depack_hook(void)
{
    if (a2 == 0x2FD3A) select_prog(P_FE);
    return 0;
}

uint32_t host_select_eng(void)                       /* el cargador (L) termino de leer el motor: lo desempaqueta y salta a el */
{
    select_prog(P_ENG);
    return 0;
}

/* ---------------------------------------------------------------------------- disquete */
static int cur_disk(void) { return rd16(0x1ed84) == 0x6432 ? 1 : 0; }

/* Sprites del nivel cargados. La tabla de sprites ($10E6, 8 bytes: -ancho, filas - 1, puntero) lleva desde la entrada $1C0 los de "levelWa.dat" y detras los de "levelWb.dat"
 * (fichero: numero y 10 bytes por sprite: ancho - 1, filas - 1, desplazamiento.l, 0). Tras la puntuacion del 2-2 el juego deja jugar la zona de la tienda de la parte b con otros
 * sprites cargados (los del nivel los carga al salir de la tienda): los objetos que solo se ven en el area ampliada salian con graficos de otros sprites (serpientes de los jarrones
 * hechas trozos). host_spr_stale(): los sprites de la parte del mapa no estan en la tabla. Se mira la RAM contra el disco (vale tambien con partidas cargadas). */
void host_spr_set_unknown(void) { }
static int spr_file(int world, int part, uint16_t *e, int max)          /* medidas (ancho - 1, filas - 1) de los sprites de levelWP.dat; numero de sprites o -1 */
{
    for (int dn = 0; dn < 2; dn++) {
        uint32_t sz = 0; const uint8_t *d = tos_disk(dn, &sz);
        if (!d || sz < 26 * 512 || memcmp(d + 22 * 512, "gods", 4)) continue;
        const uint8_t *dr = d + 22 * 512; int off = (dr[16] << 8) | dr[17], q = off, n = 0, hit = -1; char want[12]; snprintf(want, sizeof want, "level%d%c.dat", world, part ? 'b' : 'a');
        while (q < 2048 && dr[q] && n < 256) { if (dr[q] - 1 == 11 && !memcmp(dr + q + 1, want, 11)) hit = n; n++; q += dr[q] + 1; }
        if (hit < 0) continue;
        int pairs = off - 4 - 4 * n; if (pairs < 0) continue; if (((dr[pairs] << 8) | dr[pairs + 1]) != 1) pairs += 4;
        uint32_t lba = (uint32_t)((dr[pairs + 4 * hit] << 8) | dr[pairs + 4 * hit + 1]); if ((lba + 1) * 512 > sz) continue;
        const uint8_t *f = d + lba * 512; int cnt = (f[0] << 8) | f[1]; if (cnt <= 0 || cnt > max || 2 + 10 * cnt > 1024) return -1;
        for (int k = 0; k < cnt; k++) { e[2 * k] = (uint16_t)((f[2 + 10 * k] << 8) | f[3 + 10 * k]); e[2 * k + 1] = (uint16_t)((f[4 + 10 * k] << 8) | f[5 + 10 * k]); }
        return cnt;
    }
    return -1;
}
int host_spr_stale(void)
{
    static int off = -1; if (off < 0) off = getenv("GODS_NOSPRSTALE") != NULL; if (off) return 0;
    static uint64_t lf = ~0ull; static int lr, cw = -1, na = -1, nb = -1; static uint16_t ea[2 * 128], eb[2 * 128];
    if (frame_count == lf) return lr; lf = frame_count; lr = 0;
    int w = rd16(0x352), p = rd16(0x3E4) ? 1 : 0; if (w < 1 || w > 4) return 0;
    if (rd16(0x3B8)) return 0;          /* combate con el guardian: la tabla lleva sus graficos (no son de otra parte); si no, lo que de el quedaba fuera de la ventana original no se dibujaba (cortado por la mitad) */
    if (w == 3) { uint32_t tg = rd32(0x10E6) & 0xFFFFFF; if (tg >= 0x400 && tg + 493 * 8 <= 0x100000u && (rd32(tg + 489 * 8 + 4) & 0xFFFFFF) == 0x3E1000u) return 0; }          /* guardian del mundo 3 ya muerto (tabla con su banco, 489 apuntado a GUARD3_GFX por host_guard3_fix): tampoco es de otra parte. Si no, el cuerpo se cortaba al salir de la ventana original y el interruptor de la puerta (un objeto) solo se actualizaba y dibujaba dentro de ella */
    if (w != cw) { cw = w; na = spr_file(w, 0, ea, 128); nb = spr_file(w, 1, eb, 128); }
    int n = p ? nb : na; const uint16_t *e = p ? eb : ea; if (n <= 0 || (p && na <= 0)) return 0;
    uint32_t t = rd32(0x10E6) & 0xFFFFFF, base = 0x1C0u + (uint32_t)(p ? na : 0); if (!t || t + (base + (uint32_t)n) * 8u > 0x100000u) return 0;
    for (int k = 0; k < n; k++) { uint32_t a = t + (base + (uint32_t)k) * 8u; if (((0x10000u - rd16(a)) & 0xFFFFu) != e[2 * k] || rd16(a + 2) != e[2 * k + 1]) { lr = 1; break; } }
    { static int ll = -1, pr = -1; if (ll < 0) ll = getenv("GODS_SPRSTALELOG") != NULL; if (ll && lr != pr) fprintf(stderr, "[f%llu] sprites del nivel %s (mundo %d parte %c)%c", (unsigned long long)frame_count, lr ? "NO cargados" : "cargados", w, p ? 'b' : 'a', 10); pr = lr; }
    return lr;
}
void host_flop_driver(void)
{
    uint32_t lba = d1 & 0xFFFF, n = d2 & 0xFFFF;
    int dn = cur_disk();
    if (getenv("GODS_DISKLOG")) fprintf(stderr, "[f%llu] DISCO %d lba %u x%u -> %06X%c", (unsigned long long)frame_count, dn + 1, lba, n, a0, 10);
    uint32_t rc = tos_read_sectors(dn, lba, n, a0) ? 1 : 0;
    { extern void worldx_disk_read(int, uint32_t, uint32_t); if (!rc) worldx_disk_read(dn, lba, a0); }          /* WORLD X (worldx.c) */
    d0 = rc; fn = 0; fz = !rc; fv = 0; fc = 0;
}

/* Cambio de pagina del motor ($1ECB0). En el ST el programa principal tarda casi los 3 fotogramas del ciclo, asi que el cambio llega hacia la linea 285 del
 * ultimo fotograma y la pagina nueva se ve en el siguiente. Con la CPU rapida el trabajo acaba mucho antes: se espera a esa linea para que la relacion entre
 * el cambio, las interrupciones del VBL y el haz de video sea la original (si no, el rotulo inferior se mueve a saltos). Si el trabajo tardase mas, no se espera. */
int in_game_ctx(void);
int machine_cur_line(void);
int machine_cur_lines(void);
/* Peticion de efecto del Atari desde el menu de pruebas: se ejecuta en el siguiente cambio de pagina del motor (con los registros del juego a salvo) */
/* Pantalla para escribir el nombre ($6ADE): su ritmo depende de lo que tarda la CPU del ST en dibujar, asi que se ejecuta a la velocidad original */
int host_slow;
uint32_t host_slow_on(void) { host_slow = 1; return 0; }
uint32_t host_slow_off(void) { host_slow = 0; return 0; }
int host_pw_active;                                                           /* pantalla de la contrasena ($6ADE llamada desde $648A): el anfitrion filtra el mando (un toque = una letra, repeticion al mantener) */
uint32_t host_pw_on(void) { host_pw_active = 1; return 0; }
uint32_t host_pw_off(void) { host_pw_active = 0; return 0; }
/* Companero volador (familiar de la tienda; $8B44 al comprarlo, posicion $8D06/$8D08): cada paso busca objetivo con $8B08 en la lista $E80 (x, y en pantalla y prioridad; $38C = entradas - 1)
 * que llenan los enemigos que se ven: los que andan al pasar el recorte de pantalla de $D716 (que ademas pega al borde la coordenada del que asoma) y los voladores ($ED2A...). Con el area
 * ampliada la lista trae los de toda la ventana ancha y a zoom 3 se iba lejos del heroe a por ellos: su rango es siempre el de la ventana original 4:3 a 1x. Al anotar cada enemigo que
 * anda ($D7AC) se repite el recorte con la ventana de 320 x 192 de la camara original oculta (host_fam_note) y la busqueda ($8B08, solo desde el companero: $8808 / $88F8; el arma que busca
 * objetivos, $169FA, no cambia) se hace aqui igual que el juego (la de mas prioridad; la elegida se marca con prioridad 0) con esas coordenadas y sin los que quedan fuera; los voladores,
 * dentro de la caja en que el juego los tiene activos a 1x (camara original -64..+384, -48..+240). */
#define FAM_N 200
static struct { int16_t x, y, p, ox, oy; uint8_t ok; } fam_note[FAM_N];
static struct { int16_t x, y, w, h; uint64_t f; } fam_raw;          /* el enemigo que se esta recortando ($D736: x, y en pantalla antes de alinear a 8, ancho y alto) */
uint32_t host_fam_raw(void) { fam_raw.x = (int16_t)d0; fam_raw.y = (int16_t)d1; fam_raw.w = (int16_t)rd16(0x51A); fam_raw.h = (int16_t)rd16(0x51C); fam_raw.f = frame_count + 1; return 0; }
uint32_t host_fam_note(void)
{
    extern int host_wide;
    if (!host_wide) return 0;
    int i = (int16_t)rd16(0x38C) + 1; if (i < 0 || i >= FAM_N) return 0;
    fam_note[i].x = (int16_t)d0; fam_note[i].y = (int16_t)d1; fam_note[i].p = (int16_t)d2; fam_note[i].ok = 0;
    if (fam_raw.f != frame_count + 1) return 0;
    int ox = (int16_t)rd16(0x4D6) - (int16_t)rd16(0x3FFF20), oy = (int16_t)rd16(0x4D8) - (int16_t)rd16(0x3FFF22), w = fam_raw.w, h = fam_raw.h, ok = 1;
    int x = (fam_raw.x + ox + 4) & ~7, y = (fam_raw.y + oy + 4) & ~7;                                  /* el recorte de $D736..$D7A2 con la ventana original */
    if (y <= -16) { if (h + y + 16 <= 0) ok = 0; else y = -16; } else if (y + h > 0xD0 && 0xD0 - y <= 0) ok = 0;
    if (x <= -16) { if (w + x + 16 <= 0) ok = 0; else x = -16; } else if (x + w > 0x150 && 0x150 - x <= 0) ok = 0;
    fam_note[i].ox = (int16_t)x; fam_note[i].oy = (int16_t)y; fam_note[i].ok = (uint8_t)ok;
    return 0;
}
/* El golpe del companero ($8AAA: marca 2 x 2 casillas de la rejilla de impactos en su posicion) solo cuenta, como a 1x, si cae dentro de la rejilla de la ventana original (desplazamiento
 * 100 + x / 8 + y / 8 * 48 entre 48 y 1500, con x, y respecto a la camara original): con la rejilla ampliada heria a enemigos que a 1x estan fuera de la pantalla */
uint32_t host_fam_hit(void)
{
    extern int host_wide;
    if (!host_wide) return 0;
    int x = (int16_t)rd16(0x8D06) - (int16_t)rd16(0x3FFF20), y = (int16_t)rd16(0x8D08) - (int16_t)rd16(0x3FFF22), off = 100 + (x >> 3) + ((y & ~7) >> 3) * 48;
    if (off >= 48 && off < 1500) return 0;
    if (getenv("GODS_FAMLOG")) fprintf(stderr, "[f%llu] golpe del companero fuera de la ventana original (%d,%d)%c", (unsigned long long)frame_count, x, y, 10);
    int sx = (int16_t)rd16(0x8D06) - (int16_t)rd16(0x4D6), sy = (int16_t)rd16(0x8D08) - (int16_t)rd16(0x4D8);
    d0 = (d0 & 0xFFFF0000u) | ((uint32_t)sx & 0xFFFFu); d1 = (d1 & 0xFFFF0000u) | ((uint32_t)sy & 0xFFFFu);
    return 1;
}
uint32_t host_fam_target(void)
{
    extern int host_wide;
    uint32_t r = rd32(a7);
    int lg = getenv("GODS_FAMLOG") != NULL;
    if (!host_wide && lg && (r == 0x880Cu || r == 0x88FCu)) { int n = (int16_t)rd16(0x38C); fprintf(stderr, "[f%llu] companero 1x en %d,%d camara %d,%d lista:", (unsigned long long)frame_count, (int16_t)rd16(0x8D06), (int16_t)rd16(0x8D08), (int16_t)rd16(0x4D6), (int16_t)rd16(0x4D8)); for (int i = 0; i <= n && i < 200; i++) fprintf(stderr, " (%d,%d p%d)", (int16_t)rd16(0xE80 + 6 * i), (int16_t)rd16(0xE82 + 6 * i), (int16_t)rd16(0xE84 + 6 * i)); fprintf(stderr, "%c", 10); }
    if (!host_wide || (r != 0x880Cu && r != 0x88FCu)) return 0;
    int cx = (int16_t)rd16(0x4D6), cy = (int16_t)rd16(0x4D8), hx = (int16_t)rd16(0x3FFF20), hy = (int16_t)rd16(0x3FFF22), ox = cx - hx, oy = cy - hy;
    int n = (int16_t)rd16(0x38C); uint32_t a = 0xE80u, best = 0;
    int bx = -1, by = -1, bp = -1;
    if (lg) fprintf(stderr, "[f%llu] companero en %d,%d camara original %d,%d lista:", (unsigned long long)frame_count, (int16_t)rd16(0x8D06), (int16_t)rd16(0x8D08), hx, hy);
    for (int i = 0; i <= n && i < FAM_N; i++, a += 6) {
        int x = (int16_t)rd16(a), y = (int16_t)rd16(a + 2), p = (int16_t)rd16(a + 4), ok, tx, ty;
        if (fam_note[i].x == x && fam_note[i].y == y && fam_note[i].p == p) { ok = fam_note[i].ok; tx = fam_note[i].ox; ty = fam_note[i].oy; }          /* enemigo que anda, anotado al recortarlo */
        else { tx = x + ox; ty = y + oy; ok = tx >= -64 && tx < 384 && ty >= -48 && ty < 240; }                                                          /* volador */
        if (lg) fprintf(stderr, " (%d,%d p%d%s)", tx, ty, p, ok ? "" : " fuera");
        if (!ok || bp >= p) continue;
        bp = p; bx = tx + hx; by = ty + hy; best = a;
    }
    if (lg) fprintf(stderr, " -> %s %d,%d%c", best ? "objetivo" : "ninguno", bx, by, 10);
    d7 = (d7 & 0xFFFF0000u) | 0xFFFFu; a0 = 0xE84u + 6u * (uint32_t)(n + 1 > 0 ? n + 1 : 0);
    if (best) {
        a1 = best;
        d0 = ((uint32_t)(int32_t)(int16_t)rd16(best) & 0xFFFF0000u) | ((uint32_t)bx & 0xFFFFu);          /* movem.w (a1) extiende el signo; el add.w de la camara solo toca la palabra baja */
        d1 = ((uint32_t)(int32_t)(int16_t)rd16(best + 2) & 0xFFFF0000u) | ((uint32_t)by & 0xFFFFu);
        d2 = (uint32_t)(int32_t)(int16_t)bp;
        if (bp >= 0) wr16(best + 4, 0);
    } else { d0 = (d0 & 0xFFFF0000u) | 0xFFFFu; d1 = (d1 & 0xFFFF0000u) | 0xFFFFu; d2 = (d2 & 0xFFFF0000u) | 0xFFFFu; }
    return 1;
}
/* Tabla de records ($6890): antes se cargan las fuentes ($3632) en la zona donde esta el fondo (backscr.pi1, con su paleta) y la rutina que prepara el fondo ($6AAE)
 * da el fondo por cargado ($3F4 = 1), asi que la pantalla quedaba negra: se fuerza a cargarlo de nuevo */
uint32_t host_topten_pic(void) { wr16(0x3F4, 0); return 0; }
/* Seleccion de nivel: al empezar la partida desde el menu ($64FE, justo antes de $296E) se cambian el mundo ($352, 1..4) y la parte ($3E4: 0 = a, 1 = b) */
int host_start_world, host_start_part, host_start_weapons = 1;
static uint64_t start_b_at, start_weap_at; static int shop_req, shop_state; static uint32_t shop_money_saved;                      /* la parte b se alcanza como en el juego: se empieza la a y a los pocos segundos se entra por el mismo camino que usa el portal ($13B96) */
static int lsb_spr;                                       /* parte b por seleccion de nivel: faltan por cargar los sprites del nivel (ver lsb_sprites) */
static int cheated;                                       /* ver mas abajo (trampas) */
uint32_t host_start_level(void)
{
    cheated = 0; lsb_spr = 0;
    worldx_cache_sync();                  /* los ficheros de nivel ya guardados en RAM, los de esta partida (WORLD X o el original) */
    if (worldx_active) return 0;          /* WORLD X: siempre desde su principio */
    static int env = -2; static int ew, ep;
    if (env == -2) { env = getenv("GODS_STARTLEVEL") != NULL; if (env) sscanf(getenv("GODS_STARTLEVEL"), "%d:%d", &ew, &ep); }
    int w = env ? ew : host_start_world, p = env ? ep : host_start_part;
    if (w >= 1 && w <= 4) { wr16(0x352, (uint16_t)w); wr16(0x3E4, 0); start_b_at = p ? frame_count + 240 : 0; shop_req = host_start_weapons && !getenv("GODS_NOSHOP") && !(w == 1 && !p); start_weap_at = frame_count + (p ? 700 : 0) + (getenv("GODS_SHOPDELAY") ? (uint64_t)atoi(getenv("GODS_SHOPDELAY")) : 0); shop_state = 0; }
    return 0;
}
/* Ficha de proteccion anticopia. El disco Atari original (STX) tiene a 0 un largo que el juego prueba en varios sitios (operando de instrucciones que el propio
 * juego automodifica); la imagen HAGA y el disco de Amiga lo traen con otros valores y el juego se vuelve mucho mas duro: grupos de enemigos con velocidad maxima 10
 * y picado ($8DA4/$9EAC, ficha en $FEC8), el guardian de cada mundo con ~121 millones de puntos de vida en vez de 1500 ($B4EC), danos del heroe ($D862), vidas
 * extra que no suben ($10FFC) y $400/$402 = ficha (nivel de dificultad). Por defecto se pone lo que tiene el disco original (copia legal, igual que WHDLoad y la Mega Drive); con la opcion 'castigo anticopia' activada, lo de la imagen HAGA. */
int host_copy_punish;
/* Trampas (opciones del menu): energia del heroe $F40 (maximo 24), vidas $3A2 (se mantienen en 2 como minimo: al morir se resta 1 y con 0 acabaria la partida) y dinero $37A (la puntuacion). Se aplican
 * mientras el bucle de nivel esta corriendo (host_loop_tick) o en la tienda ($508). Si se aplicaron en una partida, al acabar ($134D2, fin de partida; es el unico camino a la tabla de records) la
 * puntuacion se pone a 0 para que no entre en la tabla. */
int host_cheat_lives, host_cheat_energy, host_cheat_money;
static uint64_t last_loop_frame, cam_set_frame, run_since;          /* run_since: primer paso de la tanda seguida de pasos del bucle de nivel en curso */
int host_level_running(void) { return frame_count < last_loop_frame + 4; }
int host_level_steady(void) { return host_level_running() && last_loop_frame >= run_since + 6; }          /* se esta jugando de verdad: no vale un paso suelto (al pasar de nivel hay uno antes de la pantalla del codigo) */
int host_offlevel(void) { return last_loop_frame == 0; }                                  /* solo hasta el primer paso de nivel (menu y carga del primer nivel): los fundidos largos de machine.c; la tienda y el resto no */                    /* cam_set_frame: ultima colocacion de la camara en otro sitio (puerta, nivel) */
void host_lact_rebuild_req(void);
int host_track_reset;                                    /* la carga de una partida y los huecos largos del bucle de nivel (nivel nuevo, tienda) lo ponen a 1: reinicia el seguimiento de reapariciones */
void host_apply_cheats(void)
{
    { static int ev = -2; if (ev == -2) { const char *e = getenv("GODS_CHEAT"); ev = 0; if (e) { host_cheat_lives = strchr(e, 'l') != NULL; host_cheat_energy = strchr(e, 'e') != NULL; host_cheat_money = strchr(e, 'm') != NULL; } } }          /* prueba sin ventana: GODS_CHEAT=lem */
    if (!(host_cheat_lives || host_cheat_energy || host_cheat_money)) return;
    if (!host_in_engine() || !(frame_count < last_loop_frame + 3 || rd16(0x508))) return;
    cheated = 1;
    if (host_cheat_energy && (int16_t)rd16(0xF40) > 0 && rd16(0xF40) < 24) wr16(0xF40, 24);
    if (host_cheat_lives && (int16_t)rd16(0x3A2) < 2) wr16(0x3A2, 2);
    if (host_cheat_money && rd32(0x37A) < 99999u) wr32(0x37A, 99999u);
}
/* Area de juego ampliada (opcion "16:9"): la ventana logica del juego pasa de 320 x 192 a host_vw x host_vh. Los umbrales que el motor compara con la posicion en pantalla (rutinas de enemigos,
 * objetos, proyectiles y particulas: descartan lo que queda fuera de la ventana) son inmediatos del codigo; gen/wide_patch.py hace que el C lea esos inmediatos de la RAM (src/wide_sites.h) y aqui se
 * escriben con el ancho y el alto de turno (cada VBL: la RAM se recarga con los saves y los mundos). Ejes: 0 borde derecho (+DX), 1 borde inferior (+DY), 2 tope de camara x (-DX), 3 tope de camara y (-DY), 4 y 5 centro (+DX/2, +DY/2).
 * La camara del juego (zona muerta y topes) no se toca: ver "Camara original oculta" mas abajo; sus sitios son de eje 8 (se quedan en su valor original). */
#include "wide_sites.h"
int host_wide_freeze, host_post_score; int host_wide, host_vw = 427, host_vh = 192, host_pvw = 427, host_pvh = 192;
int host_shots_orig;                                               /* opcion: los disparos del heroe ($7338) se borran donde lo harian en la ventana original (limites respecto a la camara oculta, ver gen/wide_patch.py) */
static int shots_orig(void) { static int ev = -1; if (ev < 0) { ev = getenv("GODS_SHOTSORIG") != NULL || getenv("GODS_PARITY") != NULL; if (ev) host_shots_orig = 1; } return host_shots_orig; }          /* prueba sin menu: GODS_SHOTSORIG (o GODS_PARITY) */
uint32_t host_shot_x(uint32_t d0) { extern int host_wide; return (host_wide && shots_orig() ? d0 + rd16(0x4D6U) - rd16(0x3FFF20U) : d0) & 0xFFFF; }
uint32_t host_shot_y(uint32_t d1) { extern int host_wide; return (host_wide && shots_orig() ? d1 + rd16(0x4D8U) - rd16(0x3FFF22U) : d1) & 0xFFFF; }
uint32_t host_shot_lim(uint32_t cur, uint32_t orig) { extern int host_wide; return host_wide && shots_orig() ? orig : cur; }
int host_hit_skip(uint32_t d0, uint32_t d1)          /* $D736 (opcion host_shots_orig): 1 si el rectangulo (d0, d1 respecto a la camara visible; ancho $51A, alto $51C) queda fuera de la rejilla de la ventana original */
{
    extern int host_wide;
    if (!host_wide || !shots_orig()) return 0;
    int x0 = ((int16_t)d0 + (int16_t)rd16(0x4D6U) - (int16_t)rd16(0x3FFF20U) + 4) & ~7, y0 = ((int16_t)d1 + (int16_t)rd16(0x4D8U) - (int16_t)rd16(0x3FFF22U) + 4) & ~7;
    int w = (int16_t)rd16(0x51AU), h = (int16_t)rd16(0x51CU);
    if (y0 <= -16) { if (h + y0 + 16 <= 0) return 1; } else if (y0 + h >= 0xD0 && 0xD0 - y0 <= 0) return 1;
    if (x0 <= -16) { if (w + x0 + 16 <= 0) return 1; } else if (x0 >= 0x150) return 1;
    return 0;
}
int host_smooth_turn; extern int scene_enabled;                    /* opcion: los enemigos que andan se dan la vuelta sin el paso muerto del giro (ver gen/wide_patch.py, TURN) */
void host_enemy_turn(uint32_t a5, int nd) { if (getenv("GODS_TURNLOG")) fprintf(stderr, "[f%llu] giro a5=%06X sentido %d->%d contador %d suave=%d%c", (unsigned long long)frame_count, a5, rd16(a5 + 10), nd, (int16_t)rd16(a5 + 6), host_smooth_turn, 10); if (host_smooth_turn && scene_enabled && rd16(a5 + 10) != (uint16_t)nd) { int c = (int16_t)rd16(a5 + 6); wr16(a5 + 6, (uint16_t)(c > 0 ? c - 1 : 0)); } }          /* el paso del giro cuenta como un paso del ritmo (en el original no cuenta: sale de la pared 4 pasos despues de llegar; asi, 3; antes se ponia a 0 y salia a los 2) */
int host_force_raster, host_after_score;                 /* host_after_score: acaba de terminar la pantalla de puntuacion y el juego aun no ha vuelto al bucle (el presentador mantiene la ultima imagen) */                                  /* opcion: raster de colores siempre activo en los mapas que lo tienen ($36A > 0), sin esperar a la casilla "raster si" */
int host_wide_req, host_wide_mode = 2, host_wide_zoomed, host_score_screen;
/* Pantalla del codigo de nivel entre mundos ($1396C: LEVEL n PASSWORD, el codigo y FIRE TO CONTINUE sobre el nivel, con el bucle parado y $3AE = 0; ganchos en $1398A y $13AC4, gen/wide_patch.py).
 * Con el area ampliada se presenta como la de puntuacion: el mapa ampliado y, encima, solo el texto del juego a tamano 1x (x zoom) y centrado; sin zoom a 1x, sin congelar la imagen. */
int host_pass_screen;
/* Pantallas de texto entre niveles (puntuacion / mensaje a pantalla completa y codigo de nivel): no se graba ni se carga (do_save / do_load, host/gods_host.c). text_on: desde la espera previa al jingle de una pantalla
 * con texto ($13540, host_snd_wait_begin) hasta el siguiente paso de nivel, la tienda o el titulo. */
static int text_on;
static int at_title; int host_at_title(void) { return at_title; }          /* en el titulo (tambien al volver de una partida) hasta el siguiente paso de nivel */
void machine_raster_forget(void);
static unsigned title_seq, title_draws; unsigned host_title_seq(void) { return title_seq; }          /* veces que se ha entrado en el titulo */
unsigned host_title_draws(void) { return title_draws; }          /* veces que se ha dibujado su menu desde la ultima entrada */
void host_title_enter(void) { text_on = 0; at_title = 1; title_seq++; title_draws = 0; machine_raster_forget(); }
int host_text_screen(void) { return host_pass_screen || (text_on && !rd16(0x508)); }
void host_pass_begin(void) { extern uint64_t scene_pass_frame; scene_pass_frame = frame_count; host_pass_screen = 1; if (getenv("GODS_PASSLOG")) fprintf(stderr, "[f%llu] pantalla del codigo de nivel%c", (unsigned long long)frame_count, 10); }
void host_pass_end(void) { if (host_pass_screen && getenv("GODS_PASSLOG")) fprintf(stderr, "[f%llu] fin de la pantalla del codigo de nivel%c", (unsigned long long)frame_count, 10); host_pass_screen = 0; }
int host_hit_ox, host_hit_oy;                          /* desplazamiento de las coordenadas de la rejilla de impactos (ver gen/wide_patch.py) */
/* Rejilla de impactos ($526: ver gen/wide_patch.py). Con el area ampliada es mas grande (ancho de fila hg_s, margen hg_off, limites hg_uba y hg_ubb: 48, 100, 1500 y 1505 con la ventana original) y vive en la RAM libre
 * (HG_BIG); el puntero $526 apunta a ella mientras la logica va ensanchada. La tabla de desplazamientos de casillas de $952A ($B34E, 48 palabras: fila * 48 + columna) se reescribe con el ancho de turno. */
#define HG_BIG 0x300000u
int hg_s = 48, hg_off = 100, hg_uba = 1500, hg_ubb = 1505;
static int hg_sz = 1600;
uint32_t hg_rowadd(uint32_t d) { int y = (int)(int16_t)(d & 0xFFFF) / 4; return (uint32_t)((y / 8) * hg_s - 2 * y); }          /* el juego suma 2 * y y 4 * y (6 * y = y / 8 * 48): aqui la segunda suma deja el total en y / 8 * ancho de fila */
/* $5FE2 con el area ampliada: lo mismo que hace el juego (llena de 0, o de $FE si $40E >= 0 y entonces pone $38E a 0) y deja los registros como los deja el (d0-d7 y a1-a6 con el valor de relleno, a0 al principio) */
void host_grid_clear_wide(void)
{
    uint32_t base = rd32(0x526); int fe = (int16_t)rd16(0x40E) >= 0; uint32_t v = fe ? 0xFEFEFEFEu : 0;
    if (fe) wr16(0x38E, 0);
    if (base && base + (uint32_t)hg_sz <= RAMSZ) memset(ram + base, fe ? 0xFE : 0, (size_t)hg_sz);
    d0 = d1 = d2 = d3 = d4 = d5 = d6 = d7 = v; a1 = a2 = a3 = a4 = a5 = a6 = v; a0 = base;
}
uint32_t host_game_g;                                                      /* la rejilla de impactos del juego (la de 48 de ancho que se cambia por HG_BIG) */
static void host_apply_grid(void)
{
    static int16_t tb[48]; static int tb_have;
    if (host_wide) { hg_s = (host_vw + 64 + 7) / 8; hg_sz = hg_s * ((host_vh + 64 + 7) / 8 + 1) + 16; hg_off = 2 * hg_s + 4; hg_uba = hg_sz - hg_off; hg_ubb = hg_sz - 2 * hg_s + 1; }
    else { hg_s = 48; hg_sz = 1600; hg_off = 100; hg_uba = 1500; hg_ubb = 1505; }
    uint32_t game_g = host_game_g;                                             /* la rejilla del juego: $E04 en los mundos 1-3, ($E00) - $C0 en el 4 ($2B14); antes solo se cambiaba la de $E04 y en el mundo 4 a 3x el heroe
                                                                                  marcaba ($417E) hasta 8 KB mas alla de la rejilla de 48 de ancho */
    uint32_t g = rd32(0x526);
    if (host_wide && g && g != HG_BIG && g < RAMSZ) { game_g = host_game_g = g; wr32(0x526, HG_BIG); } else if (!host_wide && g == HG_BIG) { uint32_t o = game_g ? game_g : rd16(0x352) == 4 ? rd32(0xE00) - 0xC0 : rd32(0xE04); if (o) wr32(0x526, o); }          /* sin saber cual era (partida cargada): la que pone el juego ($2AFA / $2B14) */
    static int src_s = 48;                                                      /* ancho de fila con el que estaba escrita la tabla al verla por primera vez (48 la original; otro si la partida se guardo con otro zoom) */
    if (!tb_have) {
        int v0 = (int16_t)rd16(0xB34E), v1 = (int16_t)rd16(0xB350), v2 = (int16_t)rd16(0xB352), ss = -v1;
        if (v1 < 0 && v1 - v0 == 1 && v2 - v1 == 1 && ss >= 48 && ss <= 600) {          /* -s-1, -s, -s+1: la primera fila de vecinos de una tabla de ancho s */
            for (int i = 0; i < 48; i++) { int v = (int16_t)rd16(0xB34E + 2 * i), r = (int)lrint((double)v / ss), c = v - r * ss; tb[i] = (int16_t)(r * 48 + c); }
            src_s = ss; tb_have = 1; if (getenv("GODS_GRIDLOG2")) fprintf(stderr, "[f%llu] tabla de vecinos: ss=%d tb0=%d tb1=%d tb6=%d hg_s=%d wide=%d%c", (unsigned long long)frame_count, ss, tb[0], tb[1], tb[6], hg_s, host_wide, 10);
        }
    }
    if (tb_have) {
        int on = rd16(0xB34E) == (uint16_t)tb[0] || 1; (void)on;
        int cs = 0; { int v0 = (int16_t)rd16(0xB34E), v1 = (int16_t)rd16(0xB350), v2 = (int16_t)rd16(0xB352); if (v1 < 0 && v1 - v0 == 1 && v2 - v1 == 1 && -v1 >= 48 && -v1 <= 600) cs = -v1; }          /* ancho con el que esta escrita ahora (una partida guardada con otro zoom que la primera que se vio) */
        for (int i = 0; i < 48; i++) {
            int row = (tb[i] + 24 + 480) / 48 - 10, col = tb[i] - 48 * row, want = host_wide ? row * hg_s + col : tb[i];
            uint32_t a = 0xB34Eu + 2u * (uint32_t)i;
            uint16_t cur = rd16(a);
            if (cur == (uint16_t)tb[i] || cur == (uint16_t)(int16_t)(row * hg_s + col) || cur == (uint16_t)(int16_t)(row * src_s + col) || (cs && cur == (uint16_t)(int16_t)(row * cs + col))) { if (cur != (uint16_t)(int16_t)want) { if (getenv("GODS_GRIDLOG2") && i == 1) fprintf(stderr, "[f%llu] tabla[1]: %d -> %d (hg_s=%d src_s=%d tb=%d)%c", (unsigned long long)frame_count, (int16_t)cur, want, hg_s, src_s, tb[1], 10); wr16(a, (uint16_t)want); } }
        }
    }
}
/* El raster de colores ($3DA = 1) lo conectan y desconectan celdas del plano de eventos del mapa ($E30 + $2000, un byte por casilla, > 2 = celda especial: $F68 + (byte - 3) * 4 da el tipo y, en $F60 + indice * 24,
 * la ficha del evento en $10: 11 = raster si ($1A094), 12 = raster no ($1A0A0)) que toca el heroe ($12E2E: la casilla de sus pies y las 2 de debajo, y las de la izquierda si esta en la mitad izquierda de la casilla).
 * Con el area ampliada se ve mas mapa por debajo del heroe (dy / 2 mas) y el raster, que es del fondo de la pantalla, debe empezar cuando su zona entra en la ventana y no cuando la pisa el heroe: los manejadores
 * del juego no escriben $3DA (gen/wide_patch.py) y aqui se hace la misma prueba con la y del heroe + dy / 2. */
static void host_wide_raster(int dy)
{
    static int ev = -2; if (ev == -2) ev = getenv("GODS_RASTERPROBE") != NULL;          /* prueba: sin area ampliada, la misma prueba que el juego (debe dar lo mismo) */
    if (!(host_wide || ev) || !host_in_engine() || !(frame_count < last_loop_frame + 3) || rd16(0x508) || rd16(0x3AE)) return;
    uint32_t mb = rd32(0xE30), types = rd32(0xF68), recs = rd32(0xF60);
    if (!mb || !types || !recs) return;
    int hx = (int16_t)rd16(0x35E), hy0 = (int16_t)rd16(0x360), v = -1;
    for (int pass = 0; pass < 2 && v < 0; pass++) {                    /* primero la casilla de la zona que entra en la ventana ampliada (y + dy / 2), si no hay, la de los pies del heroe, que es la que mira el juego (el arranque del nivel y las zonas que no se ven venir) */
        int hy = hy0 + (pass == 0 ? dy / 2 : 0);
        if (hy < 0 || (pass == 0 && !dy)) continue;
        int col = ((hx + 16) & 0xFFE0) >> 5, row = (hy & 0xFFF0) >> 4;
        for (int side = 0; side < 2 && v < 0; side++) {
            if (side && (hx & 0x1F) < 0x10) break;
            for (int r = 0; r < 3 && v < 0; r++) {
                int c = col - side, y = row + r; if (c < 0 || c >= 128 || y >= 64) continue;
                int b = rd8(mb + 0x2000 + (uint32_t)(y * 128 + c));
                if (b <= 2) continue;
                uint32_t t = types + (uint32_t)(b - 3) * 4;
                if (rd16(t) != 3) continue;
                int e = rd16(recs + (uint32_t)rd16(t + 2) * 24 + 0x10) & 0x7FFF;
                if (e == 11 || e == 12) v = e == 11;
            }
        }
    }
    if (v >= 0 && rd16(0x3DA) != (uint16_t)v) { if (getenv("GODS_RASTERLOG")) fprintf(stderr, "[f%llu] raster por prueba propia: %d (heroe %d,%d + %d)%c", (unsigned long long)frame_count, v, hx, hy0, dy / 2, 10); wr16(0x3DA, (uint16_t)v); }
}
/* Estados de la pantalla con el area ampliada. host_wide_req: la opcion esta activa (la pone el anfitrion, o GODS_WIDE). host_wide: la logica va ensanchada ahora (si no, es la original de 320 x 192).
 * Modo 0: juego (el bucle de nivel da pasos) y los tramos cortos sin bucle con el nivel a la vista (fundido de entrada, muerte): ampliado. Modo 2: lo que no es el nivel (titulo, menu, intro, tienda, cargas): 1x y sin ensanchar.
 * Modo 1: el bucle lleva parado un rato y se sigue viendo el nivel (pantalla de puntuacion, combate con el guardian): el anfitrion hace un zoom suave hasta 1x (host_wide_zoomed = 1 al llegar: ahi la logica vuelve a la original)
 * y, si el bucle se reanuda, otro hacia atras. Un tramo sin bucle es "de juego" si el nivel se ve sin interrupcion desde el ultimo paso; el fundido de entrada de un nivel nuevo no lo es (otro umbral). */
static unsigned run_ticks; static uint64_t load_frame;                                           /* pasos del bucle de nivel seguidos; al cargar una partida se da por jugando (no hay fundido de entrada que confundir con la puntuacion) */
/* Rotulo del cuadro final ("ENJOY YOUR LIFE..."): la imagen no trae la barra del rotulo (en el juego, plano 2 en las lineas 192-199) y el texto (plano 1) salia con el indice 2 de
 * la imagen, un verde azulado casi negro, sobre negro. El raster sigue poniendo ahi los colores 4 (barra) y 6 (texto con brillo): mientras se ve el cuadro, machine.c pinta en esas
 * lineas el 0 con el color 4 y el 2 con el 6 y el rotulo sale como en el juego (sin tocar la RAM: el juego copia esas lineas de un sitio a otro y la barra volvia a salir con el
 * resto del texto en la pantalla de carga). GODS_ENDTKOLD=1: como antes */
static void host_end_ticker(void)
{
    static int old = -1; if (old < 0) old = getenv("GODS_ENDTKOLD") != NULL;
    extern int machine_end_ticker; machine_end_ticker = !old && rd16(0x352) == 4 && rd16(0xBE94) == 0x4E71;          /* jefe final muerto (ver bgmusic.c) */
}
static void host_wide_gate(void)
{
    static uint64_t llstart, seen_tick; static int prev_ll;
    { extern void amiga_end_check(void); amiga_end_check(); }          /* musica del cuadro final: se funde al salir de el */
    host_end_ticker();
    if (last_loop_frame != seen_tick) { seen_tick = last_loop_frame; run_ticks++; }                  /* pasos del bucle de nivel seguidos sin salir del nivel */
    if (!host_wide_req) { host_wide = 0; host_wide_mode = 0; host_wide_zoomed = 0; return; }
    int mode;
    if (!last_loop_frame) { host_wide_mode = 2; host_wide = 0; host_score_screen = 0; host_after_score = 0; host_post_score = 0; host_wide_freeze = 0; return; }          /* hasta que se juega el primer paso de nivel (arranque, intro, menu, carga) todo es 1x: la pagina del casco coincidia con el mapa y $3AE trae basura (se tomaba por la pantalla de puntuacion) y salia el lienzo ampliado con la imagen encogida */
    if (frame_count < last_loop_frame + 4) { mode = 0; llstart = frame_count; prev_ll = 1; }
    else if (!scene_page_is_level() && !scene_page_unchanged() && !(frame_count < last_loop_frame + 40 && run_ticks >= 40 && rd16(0x508) == 0 && rd16(0x3AE) == 0)) { mode = 2; prev_ll = 0; run_ticks = frame_count < load_frame + 90 ? 40 : 0; }
    else {
        if (!prev_ll) llstart = frame_count;
        prev_ll = 1;
        uint64_t from = last_loop_frame > llstart ? last_loop_frame : llstart, dur = frame_count - from;
        int from_play = llstart <= last_loop_frame + 8 && run_ticks >= 40, dying = (int16_t)rd16(0xF40) <= 0;
        mode = from_play && dur > 24u && !dying && frame_count > cam_set_frame + 90 ? 1 : 0;                                 /* solo si venia del juego: el fundido de entrada de un nivel, una carga o el combate con el guardian tras cargar se quedan ampliados */
        if (mode == 1 && rd16(0x352) == 4 && rd16(0xBE94) == 0x4E71) mode = 0;          /* jefe final derrotado (su bucle con NOP en $BE94, ver bgmusic.c): el fundido hacia el cuadro final se queda ampliado; antes hacia el zoom hacia 1x de las pausas y saltaba al cuadro */
    }
    { static int fa = -2, fl; if (fa == -2) { const char *e = getenv("GODS_WIDEFORCE"); fa = e ? atoi(e) : -1; fl = e && strchr(e, ':') ? atoi(strchr(e, ':') + 1) : 0; }   /* prueba: GODS_WIDEFORCE=fotograma:duracion simula un tramo sin bucle */
      if (fa >= 0 && (long)frame_count >= fa && (long)frame_count < fa + fl && mode == 0) mode = 1; }
    { static int gl = -1; if (gl < 0) gl = getenv("GODS_GATELOG") != NULL; if (gl) fprintf(stderr, "[f%llu] puerta: modo %d (ultimo paso de bucle f%llu) $508=%d $352=%d $F40=%d $3AE=%d heroe %d,%d%c", (unsigned long long)frame_count, mode, (unsigned long long)last_loop_frame, rd16(0x508), rd16(0x352), (int16_t)rd16(0xF40), rd16(0x3AE), (int16_t)rd16(0x35E), (int16_t)rd16(0x360), 10); }
    if (rd16(0x3AE) == 0 && !host_pass_screen && last_loop_frame && frame_count < last_loop_frame + 4) scene_snapshot_page();          /* solo tras un paso de bucle de verdad (al arrancar, last_loop_frame = 0, se copiaba una pantalla negra y los textos de la intro sobre negro "seguian siendo el nivel") */
    host_score_screen = mode != 2 && ((rd16(0x3AE) != 0 && frame_count >= last_loop_frame + 2) || host_pass_screen);            /* $3AE != 0: el heroe ha salido del nivel; el bucle parado ensena la pantalla de puntuacion: sin zoom, se queda en el modo en que este y el presentador dibuja solo su texto e iconos a tamano 1x (widegl.c) */
    if (host_score_screen) mode = 0;
    { static int sc_was; int now = host_score_screen && rd16(0x3AE) != 0; if (now && !sc_was) { extern void scene_score_begin(void); scene_score_begin(); } sc_was = now; }          /* empieza la puntuacion: los cuadros de los iconos tal como estan (scene.c) */
    { static uint64_t sc_last; if (rd16(0x3AE)) sc_last = frame_count;          /* justo despues de la pantalla de puntuacion el juego borra y redibuja: sin zoom ni paso a 1x (salian imagenes encogidas y en 4:3) */
      if (mode && sc_last && frame_count < sc_last + 30 && rd16(0x508) == 0) mode = 0;
      { static uint64_t ps_last; if (host_pass_screen) ps_last = frame_count; if (mode == 1 && ps_last && frame_count < ps_last + 150 && !getenv("GODS_PASSZOOM")) mode = 0; }          /* al salir de la pantalla del codigo de nivel el bucle tarda en volver y se tomaba por una pausa: zoom hacia 1x unos fotogramas y vuelta (GODS_PASSZOOM=1: como antes) */
      host_after_score = sc_last && !rd16(0x3AE) && !host_pass_screen && frame_count < sc_last + 60; }
    { extern int scene_score_text_alive(void); static uint64_t sc_seen;                          /* tras la puntuacion el juego carga la tienda: mientras la pagina aun lleva el texto de la puntuacion (sobre un fondo basura de 1x) se mantiene congelada la ultima imagen ampliada en vez de saltar al 1x */
      if (rd16(0x3AE)) sc_seen = frame_count;
      static int ps_done; if (rd16(0x3AE)) ps_done = 0; else if ((mode == 2 || host_pass_screen) && sc_seen) ps_done = 1;          /* la fase termina al volver de la tienda (primera pantalla que no es el nivel tras la puntuacion) o con la pantalla del codigo de nivel (paso de parte sin tienda: 2-1 -> 2-2; se trata como del nivel, modo 0, y la camara se quedaba bloqueada en el 2-2 con franjas negras) */
      host_post_score = host_wide_req && !ps_done && mode != 2 && sc_seen;          /* fase posterior a la puntuacion (hasta la tienda: camara bloqueada): sin zoom de presentacion a 1x (el zoom solo es para pausas en el nivel: guardian, etc.) */
      host_wide_freeze = host_wide_req && mode >= 1 && rd16(0x3AE) == 0 && !host_pass_screen && sc_seen && frame_count < sc_seen + 400 && scene_score_text_alive();
      { static int fl = -1; if (fl < 0) fl = getenv("GODS_FREEZELOG") != NULL; if (fl && frame_count > 500 && frame_count < 700) fprintf(stderr, "[f%llu] congelar=%d modo=%d visto=%llu texto=%d 3AE=%d 508=%d%c", (unsigned long long)frame_count, host_wide_freeze, mode, (unsigned long long)sc_seen, scene_score_text_alive(), rd16(0x3AE), rd16(0x508), 10); } }
    host_wide_mode = mode;
    host_wide = !(mode == 2 || (mode == 1 && host_wide_zoomed));
}
/* Camara original oculta. El juego mueve la camara con una zona muerta y unos topes que dependen del tamano de la ventana (320 x 192); con la ventana ampliada el codigo de camara ($12CD6..$12D56 y $12D64..$12DFA,
 * ver gen/wide_patch.py, CAM) sigue trabajando con las constantes originales, pero sobre una camara oculta en la RAM (CAMO_X/CAMO_Y: la que habria con la ventana original, con su historia incluida) y al terminar
 * (host_cam_leave) deja en $4D6/$4D8 la que ve el resto del juego: la oculta menos la mitad de lo ensanchado (el heroe queda en el centro de la ventana ampliada), acotada a lo que hay de mapa. Asi cada cosa que el juego
 * hace respecto a la camara original (puntos de salida y caminos de los voladores) es identica a cualquier tamano. CAMO_DX/CAMO_DY guardan con que ensanchado se calculo la ultima camara visible: si $4D6/$4D8 no es lo que
 * saldria de la oculta con ese ensanchado, alguien mas la escribio (cargar un punto de control, volver de un edificio...) y la oculta se deduce de la visible y de la posicion del heroe. host_att_dx/dy = oculta - visible. */
#define CAMO_X 0x3FFF20u
#define CAMO_Y 0x3FFF22u
#define CAMO_DX 0x3FFF24u
#define CAMO_DY 0x3FFF26u
int host_att_dx, host_att_dy;
static int cam_vis(int o, int d, int max) { if (!d) return o; int w = o - d / 2, m = max - d; if (w > m) w = m; if (w < 0) w = 0; return w; }
static int cam_deduce(int w, int d, int max, int hero, int mid)
{
    if (d == 0 || (w > 0 && w < max - d)) return w + d / 2;
    int lo = w <= 0 ? 0 : max - d / 2, hi = w <= 0 ? d / 2 : max, o = hero - mid;
    return o < lo ? lo : o > hi ? hi : o;
}
static void cam_sync(void)
{
    int wx = (int16_t)rd16(0x4D6), wy = (int16_t)rd16(0x4D8), ox = (int16_t)rd16(CAMO_X), oy = (int16_t)rd16(CAMO_Y), px = (int16_t)rd16(CAMO_DX), py = (int16_t)rd16(CAMO_DY);
    static int lg = -1; if (lg < 0) lg = getenv("GODS_CAMLOG") != NULL;
    if (wx != cam_vis(ox, px, 0xEC0)) { int h = (int16_t)rd16(0x35E), v = cam_deduce(wx, px, 0xEC0, h, 0x90); if (lg) fprintf(stderr, "[f%llu] camara x ajena: visible %d (oculta %d con ensanchado %d daria %d) -> oculta %d%c", (unsigned long long)frame_count, wx, ox, px, cam_vis(ox, px, 0xEC0), v, 10); wr16(CAMO_X, (uint16_t)v); }
    if (wy != cam_vis(oy, py, 0x340)) { int h = (int16_t)rd16(0x360), v = cam_deduce(wy, py, 0x340, h, 0x48); if (lg) fprintf(stderr, "[f%llu] camara y ajena: visible %d (oculta %d con ensanchado %d daria %d) -> oculta %d%c", (unsigned long long)frame_count, wy, oy, py, cam_vis(oy, py, 0x340), v, 10); wr16(CAMO_Y, (uint16_t)v); }
}
static void cam_commit(int dx, int dy)
{
    int ox = (int16_t)rd16(CAMO_X), oy = (int16_t)rd16(CAMO_Y), wx = cam_vis(ox, dx, 0xEC0), wy = cam_vis(oy, dy, 0x340);
    wr16(0x4D6, (uint16_t)wx); wr16(0x4D8, (uint16_t)wy); wr16(CAMO_DX, (uint16_t)dx); wr16(CAMO_DY, (uint16_t)dy);
    host_att_dx = ox - wx; host_att_dy = oy - wy;
    { static int lg = -1, lx, ly; if (lg < 0) lg = getenv("GODS_CAMLOG2") ? atoi(getenv("GODS_CAMLOG2")) : 0; if (lg && (ox != lx || oy != ly || lg == 2)) { lx = ox; ly = oy; fprintf(stderr, "[f%llu] camara oculta %d,%d visible %d,%d heroe %d,%d%c", (unsigned long long)frame_count, ox, oy, wx, wy, (int16_t)rd16(0x35E), (int16_t)rd16(0x360), 10); } }
}
static int cam_dx, cam_dy, cam_in_sec;                             /* ensanchado vigente (lo pone host_apply_wide); cam_in_sec: dentro del codigo de camara (la oculta esta a medias) */
void host_cam_enter(void) { cam_in_sec = 1; cam_sync(); }
void host_cam_leave(void) { cam_in_sec = 0; cam_commit(cam_dx, cam_dy); }
void host_cam_set(int axis, uint32_t v)                            /* colocacion inicial de la camara ($3CBA, $3CBE, $3EB0, $3EB4): v es la camara original */
{
    wr16(axis ? CAMO_Y : CAMO_X, (uint16_t)v); wr16(axis ? CAMO_DY : CAMO_DX, (uint16_t)(axis ? cam_dy : cam_dx));
    wr16(axis ? 0x4D8 : 0x4D6, (uint16_t)cam_vis((int16_t)v, axis ? cam_dy : cam_dx, axis ? 0x340 : 0xEC0));
    cam_set_frame = frame_count;
    if (axis && (cam_dx || cam_dy)) wr16(0x428, (uint16_t)((int16_t)rd16(0x4D8) + 32));          /* camara colocada en otro sitio (puerta, nivel): recorrido de activacion de objetos en el siguiente paso, con la ventana ampliada */
    int ox = (int16_t)rd16(CAMO_X), oy = (int16_t)rd16(CAMO_Y); host_att_dx = ox - (int16_t)rd16(0x4D6); host_att_dy = oy - (int16_t)rd16(0x4D8);
}
void host_cam_snap_get(uint8_t *o)                                                /* oculta x, y, ensanchado x, y, copias ocultas de $418, $41A, $41C, $41E y la marca */
{
    for (int i = 0; i < 8; i++) { uint16_t v = rd16(i < 4 ? CAMO_X + 2u * (unsigned)i : 0x3FFF30u + 2u * (unsigned)(i - 4)); o[2 * i] = (uint8_t)(v >> 8); o[2 * i + 1] = (uint8_t)v; }
    o[16] = 'H'; o[17] = 'C'; o[18] = 'A'; o[19] = '2';
}
void host_lact_rebuild(void);
static void host_cam_snap_set_impl(const uint8_t *i, int n)
{
    run_ticks = 40; load_frame = frame_count;
    int full = n == 20 && i[16] == 'H' && i[17] == 'C' && i[18] == 'A' && i[19] == '2', part = n >= 12 && i[8] == 'H' && i[9] == 'C' && i[10] == 'A' && i[11] == 'M';          /* HCA2: oculta y copias; HCAM (version anterior): solo la oculta */
    for (int k = 0; k < 8; k++) {
        uint32_t a = k < 4 ? CAMO_X + 2u * (unsigned)k : 0x3FFF30u + 2u * (unsigned)(k - 4);
        if (k < 4 ? (full || part) : full) wr16(a, (uint16_t)((i[2 * k] << 8) | i[2 * k + 1]));
        else if (k < 4) wr16(a, 0);
        else wr16(a, rd16(0x418u + 2u * (unsigned)(k - 4)));                      /* partida sin copias ocultas: valen lo que las visibles (como a 1x) */
    }
    if (full || part) return;
    /* partida sin camara oculta (hecha con el area ampliada antigua o sin ella): la camara guardada puede ser la ampliada, que deja al heroe fuera de la zona muerta de la original; se coloca la original mas cercana
     * (la que el juego alcanzaria despues de unos pasos de scroll) en vez de dejar que viaje hasta ella con la imagen ya ampliada */
    if (rd16(0x4FA)) return;
    int hx = (int16_t)rd16(0x35E), hy = (int16_t)rd16(0x360), cx = (int16_t)rd16(0x4D6), cy = (int16_t)rd16(0x4D8);
    int nx = cx < hx - 208 ? hx - 208 : cx > hx - 80 ? hx - 80 : cx, ny = cy < hy - 112 ? hy - 112 : cy > hy - 32 ? hy - 32 : cy;
    nx = nx < 0 ? 0 : nx > 0xEC0 ? 0xEC0 : nx; ny = ny < 0 ? 0 : ny > 0x340 ? 0x340 : ny;
    if (nx == cx && ny == cy) return;
    wr16(CAMO_X, (uint16_t)nx); wr16(CAMO_Y, (uint16_t)ny); wr16(0x4D6, (uint16_t)nx); wr16(0x4D8, (uint16_t)ny);
    wr16(0x418, (uint16_t)nx); wr16(0x41C, (uint16_t)nx); wr16(0x41A, (uint16_t)ny); wr16(0x41E, (uint16_t)ny);
    wr16(0x3FFF30, (uint16_t)nx); wr16(0x3FFF34, (uint16_t)nx); wr16(0x3FFF32, (uint16_t)ny); wr16(0x3FFF36, (uint16_t)ny);
}
void host_levers_fix(void);
/* Cache de ficheros del cargador del juego ($1EDC8): tabla de 6 bytes por fichero del disco (sectores.w, direccion.l) en ($1ED1A) y siguiente hueco libre en $1ED2A, que solo avanza.
 * La tienda al elegir nivel devolvia $1ED2A a su valor de antes de cargar la tienda mientras la tabla seguia apuntando a los ficheros de la tienda: la carga de la parte b los pisaba
 * (calfils.0b2, clev2b.map) y la tienda del final de la parte cortaba sus sprites de esa basura; el corte se salia de la memoria, daba la vuelta y pisaba los vectores ("salto a codigo
 * no recompilado 0F000F" al acabar la puntuacion del 2-2). Las partidas guardadas con ese estado se arreglan al cargarlas: el hueco libre pasa detras del ultimo fichero de la tabla. */
void host_spr_set_unknown(void);
static void host_cache_fix(void)
{
    uint32_t t = rd32(0x1ED1A) & 0xFFFFFF, nf = rd32(0x1ED2A) & 0xFFFFFF, end = 0;
    if (t < 0x1000 || t + 0x800 > 0x100000 || nf < t + 0x800 || nf > 0x100000) return;
    for (uint32_t e = t; e + 6 <= t + 0x800; e += 6) {
        uint32_t n = rd16(e), ad = rd32(e + 2) & 0xFFFFFF;
        if (n && n < 0x400 && ad >= t + 0x800 && ad + n * 512 <= 0x100000 && ad + n * 512 > end) end = ad + n * 512;
    }
    if (end > nf) { wr32(0x1ED2A, end); if (getenv("GODS_CACHELOG")) fprintf(stderr, "cache de ficheros: hueco libre %06X -> %06X%c", nf, end, 10); }
}
/* Partidas guardadas en una parte b alcanzada por seleccion de nivel antes de lsb_sprites: tienen cargados los sprites de la tienda. Se reconocen porque estan asi ($3D8 = 1) sin tienda
 * en marcha ni puerta abierta y con el heroe lejos del sitio de la tienda del principio de la parte ($406/$408), donde ese estado si es el del juego. */
static void lsb_check_load(void)
{
    lsb_spr = rd16(0x3E4) && rd16(0x3D8) == 1 && rd16(0x3926) == 0x4E75 && (int16_t)rd16(0x40E) < 0
              && (abs((int16_t)rd16(0x35E) - (int16_t)rd16(0x406)) > 480 || abs((int16_t)rd16(0x360) - (int16_t)rd16(0x408)) > 320);
}
void scene_att_clear(void);
void host_cam_snap_set(const uint8_t *i, int n) { scene_att_clear(); host_cam_snap_set_impl(i, n); host_spr_set_unknown(); host_lact_rebuild(); host_levers_fix(); host_cache_fix(); lsb_check_load(); }          /* la camara oculta de la partida cargada: el mapa de objetos activos (lact) se rehace con ella, no se queda con el de la partida de antes
/* Al cambiar el ensanchado las copias guardadas de la camara ($418/$41A, $41C/$41E: el juego dibuja el fondo con la del paso anterior) se pasan al tamano nuevo, si eran coherentes con el anterior (con su pareja oculta): si no, el primer paso tras el cambio dibujaba el fondo con la camara ensanchada y se veia la zona equivocada unos fotogramas */
static void cam_convert_saved(int odx, int ody, int dx, int dy)
{
    static const struct { uint32_t vis, hid; int y; } cp[] = { { 0x418, 0x3FFF30, 0 }, { 0x41A, 0x3FFF32, 1 }, { 0x41C, 0x3FFF34, 0 }, { 0x41E, 0x3FFF36, 1 } };
    for (int i = 0; i < 4; i++) {
        int o = (int16_t)rd16(cp[i].hid), od = cp[i].y ? ody : odx, nd = cp[i].y ? dy : dx, mx = cp[i].y ? 0x340 : 0xEC0;
        if ((int16_t)rd16(cp[i].vis) == cam_vis(o, od, mx)) wr16(cp[i].vis, (uint16_t)cam_vis(o, nd, mx));
    }
}
static void host_apply_att(int dx, int dy)
{
    if (cam_in_sec) { cam_dx = dx; cam_dy = dy; return; }
    cam_sync();
    int odx = cam_dx, ody = cam_dy;
    cam_dx = dx; cam_dy = dy;
    if (odx != dx || ody != dy) cam_convert_saved(odx, ody, dx, dy);
    cam_commit(dx, dy);
}
/* Animacion de aparicion de los voladores que salen a la vista (en la ventana original salian por fuera de la pantalla): host_att_new marca el enemigo como recien creado, host_att_act (al empezar a actuar, tras su
 * retardo) decide si se ve nada mas salir en la ventana ampliada y no se veia en la original, y scene_sprite_hook pregunta por su fotograma (0..7: sprites $6B..$64, los del efecto de aparicion de los grupos de $B2D8). */
unsigned scene_tick_no(void);
static uint8_t att_fresh[64], att_poof[64]; static unsigned att_t0[64];
static int16_t att_px[64], att_py[64], att_vx[64], att_vy[64]; static uint8_t att_seen[64];          /* posicion en el paso anterior y ultimo desplazamiento (para la animacion al desaparecer) */
void scene_att_ghost(int k, int vx, int vy);
static int att_index(uint32_t a5);
int host_att_index(uint32_t a5) { return att_index(a5); }
static int att_index(uint32_t a5) { uint32_t b = rd32(0xFA4); if (!b || a5 < b || a5 >= b + 0x14u * 48u || (a5 - b) % 0x14u) return -1; return (int)((a5 - b) / 0x14u); }                 /* $F36 (numero de enemigos) se pone al acabar de crear la oleada: no sirve para acotar */
void host_att_new(uint32_t a5) { int k = att_index(a5); if (k >= 0) { att_fresh[k] = 1; att_poof[k] = 0; att_seen[k] = 0; att_vx[k] = att_vy[k] = 0; static int lg = -1; if (lg < 0) lg = getenv("GODS_ATTLOG") != NULL; if (lg) fprintf(stderr, "[f%llu] volador %d creado en %d,%d (camara %d,%d desfase %d,%d) heroe %d,%d%c", (unsigned long long)frame_count, k, (int16_t)rd16(a5), (int16_t)rd16(a5 + 2), (int16_t)rd16(0x4D6), (int16_t)rd16(0x4D8), host_att_dx, host_att_dy, (int16_t)rd16(0x35E), (int16_t)rd16(0x360), 10); } }
void host_att_act(uint32_t a5)
{
    int k = att_index(a5);
    if (k < 0) return;
    { int16_t px = (int16_t)rd16(a5), py = (int16_t)rd16(a5 + 2); if (att_seen[k] && abs(px - att_px[k]) <= 16 && abs(py - att_py[k]) <= 16) { att_vx[k] = (int16_t)(px - att_px[k]); att_vy[k] = (int16_t)(py - att_py[k]); } att_px[k] = px; att_py[k] = py; att_seen[k] = 1; }
    if (!att_fresh[k]) return;
    att_fresh[k] = 0;
    int x = (int16_t)rd16(a5), y = (int16_t)rd16(a5 + 2), cx = (int16_t)rd16(0x4D6), cy = (int16_t)rd16(0x4D8);
    int sx = x - cx, sy = y - cy, ox = x - (int16_t)rd16(CAMO_X), oy = y - (int16_t)rd16(CAMO_Y);
    int seen_wide = sx > -32 && sx < host_vw && sy > -32 && sy < host_vh, seen_orig = ox > -36 && ox < 324 && oy > -40 && oy < 196;
    if (host_wide && seen_wide) { att_poof[k] = 1; att_t0[k] = scene_tick_no(); }          /* todo el que sale a la vista, tambien el que roza la ventana original (antes se daban por vistos en ella con solo estar a menos de 40 px y aparecian de golpe) */
    { static int lg = -1; if (lg < 0) lg = getenv("GODS_ATTLOG") != NULL; if (lg) fprintf(stderr, "[f%llu] volador %d sale en el mundo %d,%d: pantalla ampliada %d,%d, pantalla original %d,%d (camara %d,%d desfase %d,%d) heroe %d,%d %s%c", (unsigned long long)frame_count, k, x, y, sx, sy, ox, oy, cx, cy, host_att_dx, host_att_dy, (int16_t)rd16(0x35E), (int16_t)rd16(0x360), att_poof[k] ? "con animacion" : "sin animacion", 10); }
}
/* El juego borra el volador ($ECE6 y sus copias) cuando, acabada su ruta, sale de la ventana original; en la ampliada aun se ve: el presentador lo sigue dibujando unos pasos con la animacion de aparicion al reves (solo dibujo) */
void host_att_gone(uint32_t a5)
{
    int k = att_index(a5);
    if (k < 0 || !host_wide) return;
    int sx = (int16_t)rd16(a5) - (int16_t)rd16(0x4D6), sy = (int16_t)rd16(a5 + 2) - (int16_t)rd16(0x4D8);
    { static int lg = -1; if (lg < 0) lg = getenv("GODS_ATTLOG") != NULL; if (lg) fprintf(stderr, "[f%llu] volador %d borrado en pantalla ampliada %d,%d (paso %u) velocidad %d,%d%c", (unsigned long long)frame_count, k, sx, sy, scene_tick_no(), att_vx[k], att_vy[k], 10); }
    att_poof[k] = 0;
    if (sx > -32 && sx < host_vw && sy > -32 && sy < host_vh) scene_att_ghost(k, att_vx[k], att_vy[k]);
}
int host_att_poof_frame(uint32_t a5)
{
    int k = att_index(a5);
    if (k < 0 || !att_poof[k]) return -1;
    int age = (int)(scene_tick_no() - att_t0[k]);
    if (age < 0 || age >= 8) { att_poof[k] = 0; return -1; }
    return age;
}
static uint32_t cg_a0;
static void call_game(uint32_t addr, uint32_t rd0, uint32_t rd1, uint32_t rd2);
static int blk_pre;          /* la activacion en curso es una de las adelantadas (host_preblocks): se coloca en su destino se vea o no */
extern uint64_t host_hero_jump_frame;
int host_gems_any = 1;
static int gems_on(void) { static int env = -2; if (env == -2) { const char *e = getenv("GODS_GEMSANY"); env = e ? atoi(e) : -1; } return env >= 0 ? env : host_gems_any; }
/* Acertijo de las gemas (ver host_gem_cond): si el heroe esta sobre una casilla de los huecos o de las luces (eventos 60..65, casillas $3F..$44) y lleva alguna gema, se lanzan los seis eventos en orden con la rutina
 * del juego ($12EB4: a0 = una casilla con ese valor). Cada uno comprueba lo suyo y los ya hechos no hacen nada. Solo en el nivel que trae ese acertijo (el 48 es "tiene 126, no tiene 125, no tiene 124"). */
static int gems_level(void)          /* el nivel que trae el acertijo: mundo 2 y el acertijo 48 es "tiene 126, no tiene 125, no tiene 124" */
{
    uint32_t pz = (rd32(0xF60) & 0xFFFFFF) + 48u * 24u;
    return rd16(0x352) == 2 && pz + 24 <= RAMSZ && rd16(pz) == 1 && rd16(pz + 2) == 126 && rd16(pz + 4) == 2 && rd16(pz + 6) == 125 && rd16(pz + 8) == 2 && rd16(pz + 10) == 124;
}
/* La llave sobre la repisa del acertijo: el juego la hace caer detras con su fisica (el suelo del bloque va de 16 en 16 px: caia a saltos, rebotaba y llegaba tarde). Solo para el dibujo (scene.c): mientras esta en la
 * columna de la repisa se dibuja encima de ella (y de la repisa - 16, como en reposo). La posicion del juego no se toca (GODS_KEYFOLLOWOLD=1: como antes) */
int host_gem_key_y(int wx, int wy)
{
    static int off = -1; if (off < 0) off = getenv("GODS_KEYFOLLOWOLD") != NULL;
    if (off || wx < 3180 || wx > 3184 || !gems_level()) return wy;
    uint32_t e = rd32(0xF48) & 0xFFFFFF; if (e + 24 > RAMSZ) return wy;
    int bx = (int16_t)rd16(e), by = (int16_t)rd16(e + 2);
    return bx >= 3162 && bx <= 3170 && wy >= by - 64 && wy <= by + 8 ? by - 16 : wy;
}
/* Al lanzar los seis eventos de golpe, la repisa se activaba hasta tres veces en el mismo paso y cada activacion avanza 1 px: saltaba 4 px al empezar. Se apuntan y solo se hace la ultima (la que fija el destino);
 * las otras quedan como hechas (como en $191D0) para que ninguna casilla las repita. Devuelve 1 = no ejecutar (GODS_GEMBLKOLD=1: como antes) */
static int gem_collect; static uint32_t gem_ev, gem_mode;
int host_gem_blk(void)
{
    if (!gem_collect) return 0;
    if (gem_ev) wr16(gem_ev, 0xFFFF);
    gem_ev = a0 & 0xFFFFFF; gem_mode = d7 & 3;
    return 1;
}
static int gem_skip_move;          /* la activacion ya avanza 1 px: el primer paso siguiente no mueve la repisa (si no, empezaba con 2 px) */
int host_gem_move(void)
{
    if (!gem_skip_move || (a1 & 0xFFFFFF) != (rd32(0xF48) & 0xFFFFFF)) return 0;
    gem_skip_move = 0; return 1;
}
static void host_gem_run(void)
{
    if (!gems_on() || !host_in_engine() || rd16(0x352) != 2 || rd16(0x508) || frame_count >= last_loop_frame + 3) return;
    int held = 0; for (int k = 0; k < 4; k++) { int it = rd16(0x48Au + 2u * (unsigned)k); if (it >= 124 && it <= 126) held = 1; }          /* las 4 casillas del inventario ($48A..$490); con solo 3, la gema de la cuarta se quedaba con su numero y un hueco se llevaba dos */
    if (!held) return;
    uint32_t map = rd32(0xE30) & 0xFFFFFF;
    if (!gems_level() || !map || map + 8192 + 40000 > RAMSZ) return;
    int hx = (int16_t)rd16(0x35E), hy = (int16_t)rd16(0x360); if (hx < 0 || hy < 0) return;
    uint32_t c0 = map + 8192 + (uint32_t)((hx + 16) >> 5) + (uint32_t)(hy >> 4) * 128u; int on = 0;          /* las mismas casillas que mira el juego bajo el heroe ($12E2E) */
    for (int k = 0; k < 3; k++) { uint8_t a = rd8(c0 + 128u * (unsigned)k), b = (hx & 31) >= 16 ? rd8(c0 + 128u * (unsigned)k - 1) : 0; if ((a >= 0x3F && a <= 0x44) || (b >= 0x3F && b <= 0x44)) on = 1; }
    if (!on) return;
    /* cualquier gema vale para cualquier hueco: cada una que se lleve toma el numero de la que pide el siguiente hueco libre (126, 125, 124: eventos 60, 62, 64 sin hacer). Se consumen en esta misma llamada, asi que el cambio no se ve (GODS_GEMORDER=1: cada hueco la suya) */
    if (!getenv("GODS_GEMORDER")) {
        uint32_t f68 = rd32(0xF68) & 0xFFFFFF; int need[3], nn = 0, used = 0;
        for (int s = 0; s < 3; s++) if (f68 + 4u * (60 + 2 * s) + 2 <= RAMSZ && (int16_t)rd16(f68 + 4u * (unsigned)(60 + 2 * s)) >= 0) need[nn++] = 126 - s;
        for (int k = 0; k < 4 && used < nn; k++) { int it = rd16(0x48Au + 2u * (unsigned)k); if (it >= 124 && it <= 126) wr16(0x48Au + 2u * (unsigned)k, (uint16_t)need[used++]); }
    }
    gem_collect = !getenv("GODS_GEMBLKOLD"); gem_ev = 0;
    for (int ev = 60; ev <= 65; ev++) { wr8(0x3FFF30, (uint8_t)(ev + 3)); cg_a0 = 0x3FFF30; call_game(0x12EB4, 0, 0, 0); cg_a0 = 0; }
    gem_collect = 0;
    if (gem_ev) { cg_a0 = gem_ev; call_game(0x1919C + 4u * gem_mode, 0, 0, 0); cg_a0 = 0; gem_ev = 0; gem_skip_move = !getenv("GODS_GEMBLKOLD"); }          /* la activacion apuntada, con la rutina del juego de su modo ($1919C..$191A8) */
}
/* Bloques que completan el escenario y que el juego solo pone al pisar su casilla: en el original eso ocurre fuera de la pantalla; con el area ampliada se veian surgir. Se activan en cuanto se esta en su parte, con la rutina
 * del juego (como si ya se hubiera pisado: el evento queda gastado y el bloque en su destino). De momento: mundo 1 parte B, bloque 1 (la plataforma de 64 px en 2240,112; casillas de evento en 2240,160 y 2464,144; grabacion
 * del usuario). GODS_BLKPREOLD=1: como antes. */
static void wx_step(void);
static void host_preblocks(void)
{
    static const struct { int world, part, act, block, cx, cy; } PB[] = { { 1, 1, 7, 1, 2240, 160 } };
    static int off = -1; if (off < 0) off = getenv("GODS_BLKPREOLD") != NULL;
    if (off || worldx_level() || !host_wide || !host_in_engine() || rd16(0x508) || frame_count >= last_loop_frame + 3) return;
    uint32_t map = rd32(0xE30) & 0xFFFFFF, f68 = rd32(0xF68) & 0xFFFFFF, f48 = rd32(0xF48) & 0xFFFFFF;
    if (!map || !f68 || !f48 || map + 8192 + 8192 > RAMSZ || f68 + 1024 > RAMSZ || f48 + 24 * 64 > RAMSZ) return;
    for (unsigned i = 0; i < sizeof PB / sizeof *PB; i++) {
        if (rd16(0x352) != PB[i].world || (rd16(0x3E4) ? 1 : 0) != PB[i].part) continue;
        unsigned c = rd8(map + 8192 + (uint32_t)(PB[i].cy / 16) * 128u + (uint32_t)(PB[i].cx / 32)); if (c < 3) continue;
        uint32_t ev = f68 + 4u * (c - 3), e = f48 + 24u * (uint32_t)PB[i].block;
        if (rd16(ev) != PB[i].act || rd16(ev + 2) != PB[i].block || rd16(e) != 0xFFFF) continue;          /* ya gastado, ya activado u otro mapa */
        blk_pre = 1; cg_a0 = ev; call_game(0x1919C + 4u * (uint32_t)(PB[i].act - 7), 0, 0, 0); cg_a0 = 0; blk_pre = 0;
        if (getenv("GODS_BLKLOG2")) fprintf(stderr, "[f%llu] bloque %d adelantado: %d,%d%c", (unsigned long long)frame_count, PB[i].block, (int16_t)rd16(e), (int16_t)rd16(e + 2), 10);
    }
}
void host_apply_wide(void)
{
    { static int ev = -2; if (ev == -2) { const char *e = getenv("GODS_WIDE"); ev = 0; if (e) { host_wide_req = 1; if (atoi(e) >= 320) host_vw = atoi(e); const char *c = strchr(e, ':'); if (c && atoi(c + 1) >= 192) host_vh = atoi(c + 1); } } }
    { static long wo = -2; if (wo == -2) wo = getenv("GODS_WIDEOFF") ? atol(getenv("GODS_WIDEOFF")) : -1; if (wo >= 0 && (long)frame_count >= wo) host_wide_req = 0; }          /* prueba: apaga la opcion en ese fotograma (como hacerlo en el menu) */
    { static long ko = -2; if (ko == -2) ko = getenv("GODS_KILL") ? atol(getenv("GODS_KILL")) : -1; if (ko >= 0 && (long)frame_count >= ko && host_in_engine() && rd16(0x508) == 0) { ko = -1; wr16(0xF40, 0); } }          /* prueba: el heroe muere en ese fotograma */
    { static const char *za; static int zi; if (!za) za = getenv("GODS_ZOOMAT") && !getenv("GODS_WINDOWED") ? getenv("GODS_ZOOMAT") : ""; int zf; double zz; const char *zp = za; for (int k = 0; k < zi && zp; k++) { zp = strchr(zp, ','); if (zp) zp++; } if (zp && sscanf(zp, "%d:%lf", &zf, &zz) == 2 && (long)frame_count >= zf) { host_wide_req = 1; host_vw = (int)(427.0 * zz + 0.5); host_vh = (int)(200.0 * zz + 0.5) - 8; zi++; } }          /* prueba sin ventana: GODS_ZOOMAT=fotograma:zoom,... cambia el zoom a mitad de partida */
    host_wide_gate();
    if (!host_in_engine()) return;
    { static int fe = -1; if (fe < 0) fe = getenv("GODS_FORCERASTER") != NULL; if (fe) host_force_raster = 1; }          /* prueba sin ventana */
    static uint64_t fr_prev, fr_last; if (last_loop_frame != fr_last) { fr_prev = fr_last; fr_last = last_loop_frame; }          /* solo con el bucle en marcha seguida: un paso suelto en medio de un fundido (puerta) no debe encender el raster (destello) */
    if (host_force_raster && !rd16(0x508) && frame_count < last_loop_frame + 3 && fr_last - fr_prev <= 6 && rd16(0x36A) > 0 && rd16(0x36C) > 0 && rd16(0x3DA) != 1) wr16(0x3DA, 1);          /* en los mapas sin raster ($36A = 0) no hace nada; en los que siempre lo tienen ya vale 1 */
    { static int ll = -1; if (ll < 0) ll = getenv("GODS_LOOPLOG") != NULL; if (ll && last_loop_frame && frame_count >= last_loop_frame + 30 && (frame_count - last_loop_frame) % 30 == 0) { fprintf(stderr, "[f%llu] sin bucle de nivel desde hace %llu VBL: $508=%d $352=%d rutinas:", (unsigned long long)frame_count, (unsigned long long)(frame_count - last_loop_frame), rd16(0x508), rd16(0x352)); for (int i = 1; i <= 8; i++) fprintf(stderr, " %06X", fn_ring[(fn_ri - i) & 63]); fprintf(stderr, "%c", 10); } }
    int dx = host_wide ? host_vw - 320 : 0, dy = host_wide ? host_vh - 192 : 0;
    static int cur_dx, cur_dy = 0;
    for (unsigned i = 0; i < sizeof wide_sites / sizeof *wide_sites; i++) {
        uint32_t pc = wide_sites[i].pc; int base = wide_sites[i].base, ax = wide_sites[i].axis;
        int want = base + (ax == 0 ? dx : ax == 1 ? dy : ax == 2 ? -dx : ax == 3 ? -dy : ax == 4 ? dx / 2 : ax == 5 ? dy / 2 : ax == 6 ? (dx + 31) / 32 : ax == 8 ? 0 : (dy + 15) / 16), have = rd16(pc + 2);
        if (rd16(pc) != wide_sites[i].op || rd16(pc + 4) != wide_sites[i].op2 || have == want) continue;          /* el codigo (esta instruccion y la siguiente) confirma que es el sitio, valga lo que valga su inmediato (una partida guardada con otro tamano lo trae cambiado) */
        wr16(pc + 2, (uint16_t)want);
    }
    cur_dx = dx; cur_dy = dy;
    { static int pdx = 0, pdy = 0;                                  /* los objetos animados del mapa (interruptores, pinchos moviles: lista $1AF62) se activan por ventana ($43E6) solo cuando la camara pasa de casilla: si el nivel empieza con la ventana original (carga, titulo) los de la zona ampliada no se activaban hasta reaparecer. Al cambiar el tamano se fuerza un nuevo recorrido ($428 = ultima y del recorrido: |y - $428| con el bit 5 lo repite) */
      if ((dx != pdx || dy != pdy) && host_in_engine() && rd16(0x508) == 0) { wr16(0x428, (uint16_t)((int16_t)rd16(0x4D8) + 32)); }
      pdx = dx; pdy = dy; }
    static uint64_t act_llf; int act_resume = last_loop_frame != act_llf && last_loop_frame > act_llf + 3; act_llf = last_loop_frame;         /* el bucle vuelve tras una parada (puerta, carga, reaparicion): recorrido de activacion ya, no dentro de hasta 9 fotogramas */
    if ((dx || dy) && !rd16(0x508) && frame_count < last_loop_frame + 3 && (act_resume || (frame_count % 9) == 0) && !getenv("GODS_NOACTPOKE"))          /* los objetos animados y los objetos que se recogen ($1AF62) solo se activan por ventana ($43B2: cuando la camara se mueve 32 px en y o pasa de casilla en x): con la ventana ampliada y tras reaparecer (la lista se vacia y la camara salta) los de la zona nueva no aparecian hasta mover la camara. $428 = y de la ultima activacion: |y - $428| con el bit 5 repite el recorrido en el siguiente paso */
        wr16(0x428, (uint16_t)((int16_t)rd16(0x4D8) + 32));
    { static int ol = -1; if (ol < 0) ol = getenv("GODS_OBJLOG") != NULL;
      if (ol && host_in_engine() && !rd16(0x508) && (frame_count % 6) == 0) {                      /* prueba: objetos ($1AF62) a la vista que no estan activos */
        int cx = (int16_t)rd16(0x4D6), cy = (int16_t)rd16(0x4D8), miss = 0, act = 0, tot = 0; char lst[200] = "";
        for (int i = 0; i < 200; i++) { uint32_t a = 0x1AF62u + 8u * (unsigned)i; if (rd16(a + 4) & 0x8000) continue; int x = (int16_t)rd16(a), y = (int16_t)rd16(a + 2); tot++;
            if (rd8(a + 7) & 1) act++;
            if (x >= cx && x < cx + 320 + dx && y >= cy && y < cy + 192 + dy && !(rd8(a + 7) & 1)) { miss++; if (strlen(lst) < 150) sprintf(lst + strlen(lst), " (%d,%d)", x, y); } }
        if (getenv("GODS_OBJLOG")[0] == 'v') { for (int i = 0; i < 200; i++) { uint32_t a = 0x1AF62u + 8u * (unsigned)i; if ((int16_t)rd16(a) == 424 && (int16_t)rd16(a + 2) == 592) fprintf(stderr, "   [4404=%04X 4408=%04X op4402=%04X op4406=%04X] obj424,592: tipo/palabra4=%04X +6=%02X +7=%02X $428=%d $DCE=%d%c", rd16(0x4404), rd16(0x4408), rd16(0x4402), rd16(0x4406), rd16(a + 4), rd8(a + 6), rd8(a + 7), (int16_t)rd16(0x428), rd16(0xDCE), 10); } }
        fprintf(stderr, "[f%llu] objetos: camara %d,%d heroe %d,%d total %d activos %d a la vista sin activar %d:%s%c", (unsigned long long)frame_count, cx, cy, (int16_t)rd16(0x35E), (int16_t)rd16(0x360), tot, act, miss, lst, 10); } }
    host_apply_grid();
    host_apply_att(dx, dy);
    host_gem_run();
    host_preblocks();
    wx_step();
    { static long fw_f = -2, fw_i; if (fw_f == -2) { const char *e = getenv("GODS_FORCEWAVE"); fw_f = e ? atol(e) : -1; fw_i = e && strchr(e, ':') ? atol(strchr(e, ':') + 1) : 0; }                 /* prueba: GODS_FORCEWAVE=fotograma:indice lanza una oleada de voladores como si el heroe pisara su casilla ($19D68) */
      if (fw_f >= 0 && (long)frame_count == fw_f && host_in_engine()) { wr16(0x3FFF00, 0); wr16(0x3FFF02, (uint16_t)fw_i); cg_a0 = 0x3FFF00; call_game(0x19D68, 0, 0, 0); cg_a0 = 0; } }
    (void)host_wide_raster;                                           /* el raster lo conectan y desconectan los eventos del propio juego, como a 1x */
}

/* Disparo sin esperas (opcion del menu). Cada arma tiene como mucho 3 salvas en vuelo (huecos de 3 proyectiles: tablas `$95E`, `$9F0` y `$A82`, grupos de `$18` bytes desde la tabla + 2; el numero
 * de grupos es el campo `$A` de la ficha `$14F18 + tipo * $50`; el hueco esta libre cuando las tres palabras `(a6)`, `$8(a6)` y `$10(a6)` son 0, `$10728`) y una salva solo libera su hueco al salir de la
 * pantalla o chocar: mirando hacia el lado con mas pantalla vive ~17 pasos y se dispara en tandas con pausas. Con la opcion, si se esta disparando (fuego en los ultimos 8 VBL) y todos los huecos de un arma
 * estan ocupados, se libera el de la salva mas antigua para que el juego pueda disparar la siguiente. */
int host_rapid_fire; uint64_t host_fire_frame;
void host_apply_rapid_fire(void)
{
    { static int ev = -2; if (ev == -2) { ev = getenv("GODS_RAPID") != NULL; if (ev) host_rapid_fire = 1; } }          /* prueba sin ventana */
    if (!host_rapid_fire || !host_in_engine() || !(frame_count < last_loop_frame + 3) || frame_count > host_fire_frame + 8) return;
    static const uint32_t T[3] = { 0x95E, 0x9F0, 0xA82 };
    static uint16_t age[3][3];
    for (int t = 0; t < 3; t++) {
        int type = (int16_t)rd16(T[t]), n = 0, free_g = 0, old = -1;
        if (type < 0 || type > 10) { memset(age[t], 0, sizeof age[t]); continue; }
        n = (int16_t)rd16(0x14F18 + (uint32_t)type * 0x50 + 0xA); if (n < 1 || n > 3) { memset(age[t], 0, sizeof age[t]); continue; }
        for (int g = 0; g < 3; g++) {
            uint32_t a = T[t] + 2 + 0x18u * (uint32_t)g;
            int busy = g < n && (rd16(a) || rd16(a + 8) || rd16(a + 0x10));
            if (!busy) { age[t][g] = 0; if (g < n) free_g = 1; continue; }
            if (age[t][g] < 0xFFFF) age[t][g]++;
            if (old < 0 || age[t][g] > age[t][old]) old = g;
        }
        if (!free_g && old >= 0) { uint32_t a = T[t] + 2 + 0x18u * (uint32_t)old; wr16(a, 0); wr16(a + 8, 0); wr16(a + 0x10, 0); age[t][old] = 0; }
    }
}
void host_apply_enemy_mode(void)
{
    static const struct { uint32_t imm, op_addr; uint16_t op; uint32_t orig, haga; } T[4] = {
        { 0xB4EE, 0xB4EC, 0x21FC, 0x5DC, 0x873B4F2Fu }, { 0xD864, 0xD862, 0x2A3C, 0, 0x873B4953u },
        { 0xFEC8, 0xFEC6, 0x21FC, 0, 0x873B4953u }, { 0x10FFE, 0x10FFC, 0x263C, 0, 0x873B4953u } };
    for (int i = 0; i < 4; i++) if (rd16(T[i].op_addr) != T[i].op) return;      /* el codigo del juego aun no esta cargado */
    static int env = -2; if (env == -2) env = getenv("GODS_ENEMYORIG") ? atoi(getenv("GODS_ENEMYORIG")) : -1;          /* prueba sin ventana */
    int orig = env >= 0 ? env : !host_copy_punish, changed = 0;
    for (int i = 0; i < 4; i++) { uint32_t v = orig ? T[i].orig : T[i].haga; if (rd32(T[i].imm) != v) { wr32(T[i].imm, v); changed = 1; } }
    uint32_t tok = orig ? 0u : 0x873B4953u;                           /* $400 = ficha, $402 = su palabra baja = dificultad (1 en el mundo 4) */
    if (changed || (orig && rd32(0x400) == 0x873B4953u)) { wr32(0x400, tok); if (rd16(0x352) == 4) wr16(0x402, 1); }
}
static int atari_req_id = -1, atari_req_prio, atari_bypass;
void host_atari_sfx_request(int id, int prio) { atari_req_id = id; atari_req_prio = prio; }
int host_atari_sfx_pending(void) { return atari_req_id >= 0; }
static uint32_t cg_a0;                           /* a0 de la llamada (0 = no se toca) */
static void call_game(uint32_t addr, uint32_t rd0, uint32_t rd1, uint32_t rd2)
{
    uint32_t sd[8], sa[8]; uint8_t sx = fx, sn = fn, sz = fz, sv = fv, sc = fc; uint32_t sret = ret_addr, sres = resume_pc;
    sd[0] = d0; sd[1] = d1; sd[2] = d2; sd[3] = d3; sd[4] = d4; sd[5] = d5; sd[6] = d6; sd[7] = d7;
    sa[0] = a0; sa[1] = a1; sa[2] = a2; sa[3] = a3; sa[4] = a4; sa[5] = a5; sa[6] = a6; sa[7] = a7;
    resume_pc = 0; d0 = rd0; d1 = rd1; d2 = rd2; if (cg_a0) a0 = cg_a0;
    a7 -= 4; wr32(a7, 0xDEAD00u);
    call_dynamic(addr);
    d0 = sd[0]; d1 = sd[1]; d2 = sd[2]; d3 = sd[3]; d4 = sd[4]; d5 = sd[5]; d6 = sd[6]; d7 = sd[7];
    a0 = sa[0]; a1 = sa[1]; a2 = sa[2]; a3 = sa[3]; a4 = sa[4]; a5 = sa[5]; a6 = sa[6]; a7 = sa[7];
    fx = sx; fn = sn; fz = sz; fv = sv; fc = sc; ret_addr = sret; resume_pc = sres;
}
/* Bloque movil que se activa fuera de la ventana original de 4:3 (el heroe pisa su casilla de evento, $12F70 -> $1919C..$191A8; el bloque sale de su sitio de partida y se desliza
 * hasta su destino con $193F2): en el original nadie lo ve moverse y cuando la camara llega ya esta en su sitio; con el area ampliada se veia deslizarse en diagonal. Si al activarse
 * esta fuera de la ventana original y su recorrido acaba (byte 5 = $FF, como los que se quedan quietos), se le hace llegar ya en este paso con la propia rutina del juego; si no acaba
 * en 400 pasos (bloques que van y vienen) o el destino se veria en la ventana original, se deja como estaba (GODS_BLKFFOLD=1: como antes). Gancho en $1922C (gen/wide_patch.py). */
uint64_t host_hero_jump_frame;
void host_blk_ff(void)
{
    static int off = -1; if (off < 0) off = getenv("GODS_BLKFFOLD") != NULL;
    if (off) return;
    uint32_t e = a6 & 0xFFFFFF, dsc = a0 & 0xFFFFFF;
    if (e + 24 > RAMSZ || dsc + 28 > RAMSZ || (rd8(e + 4) & 0x80) || (rd8(e + 5) & 0x80)) return;
    if (gems_level() && e == (rd32(0xF48) & 0xFFFFFF)) return;          /* la repisa de la llave del acertijo de las gemas (bloque 0): su bajada es parte del juego y se ve (con la opcion de las gemas se activa lejos de ella) */
    int ocx = (int16_t)rd16(0x3FFF20), ocy = (int16_t)rd16(0x3FFF22), bw = ((rd8(dsc + 26) & 7) + 1) * 32, bh = (rd8(dsc + 27) + 1) * 16;
    #define BLK_SEEN(x, y) ((x) + bw > ocx - 16 && (x) < ocx + 320 + 16 && (y) + bh > ocy - 16 && (y) < ocy + 192 + 16)
    int x0 = (int16_t)rd16(e), y0 = (int16_t)rd16(e + 2);
    if (blk_pre) { uint32_t s1 = a1, s2 = a2; for (int n = 0; n < 400 && !(rd8(e + 5) & 0x80) && !(rd8(e + 4) & 0x80); n++) { a1 = e; a2 = dsc; call_game(0x193F2, 0, 0, 0); } a1 = s1; a2 = s2; return; }
    int arrive = host_hero_jump_frame && frame_count < host_hero_jump_frame + 40 && !getenv("GODS_BLKARRIVEOLD");          /* recien llegado (teletransporte, puerta): en la pantalla aun no se ve el sitio nuevo; los bloques que el heroe activa al aparecer se colocan ya (en el original se veian llegar tras el fundido; el usuario los prefiere en su sitio) */
    if ((BLK_SEEN(x0, y0) || !host_wide) && !arrive) { if (getenv("GODS_BLKLOG2")) fprintf(stderr, "[f%llu] bloque movil activado a la vista de la ventana original: %d,%d camara original %d,%d bucle %d%c", (unsigned long long)frame_count, x0, y0, ocx, ocy, (int)(frame_count - last_loop_frame), 10); return; }
    uint8_t sv[24]; memcpy(sv, ram + e, 24); uint16_t s74a = rd16(0x74A), s19a24 = rd16(0x19A24);
    uint32_t sa1 = a1, sa2 = a2; int n = 0;
    while (n < 400 && !(rd8(e + 5) & 0x80) && !(rd8(e + 4) & 0x80)) { a1 = e; a2 = dsc; call_game(0x193F2, 0, 0, 0); n++; }
    int x1 = (int16_t)rd16(e), y1 = (int16_t)rd16(e + 2), done = (rd8(e + 5) & 0x80) && !(rd8(e + 4) & 0x80);
    if (!done || ((BLK_SEEN(x1, y1) || !host_wide) && !arrive)) { memcpy(ram + e, sv, 24); wr16(0x74A, s74a); wr16(0x19A24, s19a24); }
    else if (arrive && !getenv("GODS_BLKDRAWOLD")) { a1 = e; a2 = dsc; call_game(0x1931A, (uint32_t)(uint16_t)x1, (uint32_t)(uint16_t)y1, 0); }          /* recien llegado: el juego no lo dibuja hasta el primer paso tras el fundido de entrada (aparecia de golpe al acabar): se dibuja ya en este paso, en su sitio, con su rutina ($1931A), y sale en la imagen del fundido */
    if (getenv("GODS_BLKLOG2")) fprintf(stderr, "[f%llu] bloque movil activado fuera de la ventana original: %d,%d -> %d,%d en %d pasos (%s) camara original %d,%d%c", (unsigned long long)frame_count, x0, y0, x1, y1, n, done && (arrive || !BLK_SEEN(x1, y1)) ? (arrive ? "colocado (recien llegado)" : "colocado") : "se deja", ocx, ocy, 10);
    #undef BLK_SEEN
    a1 = sa1; a2 = sa2;
}
static void run_atari_request(void)
{
    int id = atari_req_id, prio = atari_req_prio; atari_req_id = -1;
    atari_bypass = 1; call_game(0x2006C, (uint32_t)id, (uint32_t)prio, d2); atari_bypass = 0;      /* el efecto del Atari de verdad, sin desviarlo al motor de Amiga */
}
/* Sonidos del menu del port con el sonido del Atari: los del menu del titulo, el efecto 19 al mover el cursor y el 29 al disparar sobre una opcion. Los genera
 * la rutina de sonido del juego ($2006C los pide y $2032C es su paso de cada fotograma), asi que se sintetizan una vez: se guarda la memoria, se corre la rutina
 * aparte recogiendo lo que escribe en el chip y se repone todo. La partida no se entera. Van a la mitad de volumen que en el juego (pedido por el usuario) */
#define ACLICK_MAX (AUDIO_FS * 3 / 2)
#define ACLICK_GAIN 0.5f
void machine_ym_hold(void); int machine_ym_held(void *out, int max); void machine_ym_release(void);
static float aclick[2][2 * ACLICK_MAX]; static int aclick_n[2];
static void render_atari_click(void)
{
    static const int ID[2] = { 19, 29 }, PRIO[2] = { 1, 2 };
    static uint64_t next; static int tries;
    if ((aclick_n[0] && aclick_n[1]) || tries >= 20 || frame_count < next || rd16(0x2006C) != 0x48E7) return;          /* 0x48E7 = la rutina de sonido ya esta cargada */
    if (ym_declicking()) return;          /* fin de la musica de la intro: su bajada suave la hace el sintetizador (y este es otro con el que comparte estado) */
    next = frame_count + 100; tries++;
    uint8_t *keep = (uint8_t *)malloc(RAMSZ);
    if (!keep) return;
    memcpy(keep, ram, RAMSZ);
    int32_t budget = cpu_budget; cpu_budget = 0x3FFFFFFF;          /* sin cambios al anfitrion ni interrupciones en medio */
    machine_ym_hold();
    static YmEvent ev[512]; static float mono[AUDIO_FS / 20];
    const double per = 1.0 / (machine_hz60() ? 60.0 : 50.0);
    for (int w = 0; w < 2; w++) {
        YM *y = ym_new(AUDIO_FS); if (!y) break;
        int n = 0, peak_at = 0;
        atari_bypass = 1;
        call_game(0x2006C, 0, 0, d2);          /* fuera lo que estuviera sonando */
        call_game(0x2032C, 0, 0, d2); machine_ym_held(ev, 512);
        call_game(0x2006C, (uint32_t)ID[w], (uint32_t)PRIO[w], d2);
        atari_bypass = 0;
        while (n < ACLICK_MAX) {
            call_game(0x2032C, 0, 0, d2);
            int nev = machine_ym_held(ev, 512), len = ym_samples_for(y, per);
            for (int i = 0; i < nev; i++) ev[i].ph = 0;
            if (len > AUDIO_FS / 20) len = AUDIO_FS / 20;
            ym_render(y, len, ev, nev, mono);
            for (int i = 0; i < len && n < ACLICK_MAX; i++, n++) {
                aclick[w][2 * n] = aclick[w][2 * n + 1] = mono[i] * ACLICK_GAIN * 40000.0f / 30000.0f;          /* a la escala de la mezcla de Amiga */
                if (mono[i] > 0.001f || mono[i] < -0.001f) peak_at = n;
            }
        }
        aclick_n[w] = peak_at ? peak_at + 1 : 0;          /* sin la cola muda; si no ha sonado nada se vuelve a intentar mas tarde */
        free(y);
        if (getenv("GODS_CLICKLOG")) fprintf(stderr, "[f%llu] sonido del menu (Atari) %d: %d muestras%c", (unsigned long long)frame_count, ID[w], aclick_n[w], 10);
    }
    machine_ym_release();
    cpu_budget = budget;
    memcpy(ram, keep, RAMSZ); free(keep);
}
const float *host_atari_menu_click(int which, int *frames)          /* 0 = mover, 1 = disparo */
{
    if (!aclick_n[which]) return NULL;
    *frames = aclick_n[which]; return aclick[which];
}

/* Guardar partida: se pide desde el menu y se hace en el siguiente cambio de pagina del motor (ver machine_save_state) */
static char st_path[800]; static int st_req, st_result;
uint64_t host_state_save_frame;                                       /* fotograma en que se tomo la ultima instantanea */
int host_state_save(const char *path) { if (!host_in_engine()) return -1; snprintf(st_path, sizeof st_path, "%s", path); st_req = 1; st_result = 1; return 0; }
int host_state_save_pending(void) { return st_req; }
int host_state_save_result(void) { return st_result; }

/* Grabacion y reproduccion de entradas (L3 / R3 del mando, GODS_RECSTART / GODS_RECSTOP / GODS_REPLAY en las pruebas): grabar guarda la partida en la ranura 6 y apunta el mando (y las teclas) de cada fotograma emulado desde
 * el fotograma de la instantanea; reproducir carga la ranura 6 y da al juego esas entradas en vez de las reales. Asi se repite exactamente la misma situacion con cualquier tamano de ventana (area ampliada o no).
 * Fichero (junto a la ranura): "GINP1", numero de fotogramas, numero de teclas, un byte de mando por fotograma y por cada tecla (fotograma, codigo, 1 = pulsada). */
static int rec_mode;                                                  /* 0 nada, 1 grabando, 2 reproduciendo */
static uint8_t *rec_j, *rep_j; static size_t rec_n, rec_cap, rep_n, rep_i;
typedef struct { uint32_t f; uint8_t sc, dn; } RecKey;
static RecKey *rec_k, *rep_k; static size_t rec_kn, rec_kcap, rep_kn, rep_ki;
static uint64_t rec_fc0; static int rec_waitsave; static char rec_inp[800];
int host_rec_mode(void) { return rec_mode; }
int host_rec_have(void) { return rep_n > 0; }
int host_rec_frames(void) { return (int)(rec_mode == 1 ? rec_n : rep_n); }
int host_rec_start(const char *sav, const char *inp)
{
    if (!host_in_engine() || host_state_save(sav)) return -1;
    snprintf(rec_inp, sizeof rec_inp, "%s", inp);
    rec_n = rec_kn = 0; rec_fc0 = frame_count; rec_mode = 1; rec_waitsave = 1;
    return 0;
}
int host_rec_stop(void)                                               /* 0 = grabacion guardada, < 0 = no se pudo */
{
    if (rec_mode != 1) return -1;
    rec_mode = 0;
    if (host_state_save_pending() || host_state_save_result() != 0 || host_state_save_frame < rec_fc0) return -2;           /* la instantanea no llego a tomarse */
    size_t off = (size_t)(host_state_save_frame - rec_fc0); if (off > rec_n) off = rec_n;
    free(rep_j); free(rep_k);
    rep_n = rec_n - off; rep_j = (uint8_t *)malloc(rep_n + 1); memcpy(rep_j, rec_j + off, rep_n);
    rep_kn = 0; rep_k = (RecKey *)malloc((rec_kn + 1) * sizeof *rep_k);
    for (size_t i = 0; i < rec_kn; i++) if (rec_k[i].f >= off) { rep_k[rep_kn] = rec_k[i]; rep_k[rep_kn++].f -= (uint32_t)off; }
    FILE *f = fopen(rec_inp, "wb");
    if (f) { uint32_t h[2] = { (uint32_t)rep_n, (uint32_t)rep_kn }; fwrite("GINP1", 1, 5, f); fwrite(h, 4, 2, f); fwrite(rep_j, 1, rep_n, f); fwrite(rep_k, sizeof(RecKey), rep_kn, f); fclose(f); }
    return 0;
}
int host_rec_load(const char *inp)                                    /* lee el fichero si no hay nada en memoria */
{
    if (rep_n) return 0;
    FILE *f = fopen(inp, "rb"); if (!f) return -1;
    char m[5]; uint32_t h[2];
    if (fread(m, 1, 5, f) != 5 || memcmp(m, "GINP1", 5) || fread(h, 4, 2, f) != 2 || h[0] > 50000000u || h[1] > 1000000u) { fclose(f); return -2; }
    rep_j = (uint8_t *)malloc(h[0] + 1); rep_k = (RecKey *)malloc((h[1] + 1) * sizeof *rep_k);
    if (fread(rep_j, 1, h[0], f) != h[0] || fread(rep_k, sizeof(RecKey), h[1], f) != h[1]) { fclose(f); free(rep_j); free(rep_k); rep_j = NULL; rep_k = NULL; return -2; }
    rep_n = h[0]; rep_kn = h[1]; fclose(f);
    return 0;
}
void host_rep_begin(void)                                             /* tras cargar la ranura 6 */
{
    rep_i = 0; rep_ki = 0; rec_mode = rep_n ? 2 : 0;
    { const char *e = getenv("GODS_REPSHIFT"); if (e) rep_i = (size_t)atoi(e); }
}
void host_rec_abort(void) { if (rec_mode) rec_mode = 0; }
/* el mando que se da al juego en este fotograma emulado: grabando, el real (y se apunta); reproduciendo, el grabado. Devuelve 1 si la reproduccion acaba con este fotograma */
int host_rec_filter(int *joy)
{
    if (rec_mode == 1) {
        if (rec_n == rec_cap) { rec_cap = rec_cap ? rec_cap * 2 : 4096; rec_j = (uint8_t *)realloc(rec_j, rec_cap); }
        rec_j[rec_n++] = (uint8_t)*joy;
        return 0;
    }
    if (rec_mode == 2) {
        if (rep_i >= rep_n) { rec_mode = 0; return 1; }
        *joy = rep_j[rep_i];
        while (rep_ki < rep_kn && rep_k[rep_ki].f <= rep_i) { machine_key(rep_k[rep_ki].sc, rep_k[rep_ki].dn); rep_ki++; }
        rep_i++;
    }
    return 0;
}
int host_rec_key(uint8_t sc, int down)                                /* 1 = la tecla no llega al juego (se esta reproduciendo) */
{
    if (rec_mode == 1) {
        if (rec_kn == rec_kcap) { rec_kcap = rec_kcap ? rec_kcap * 2 : 256; rec_k = (RecKey *)realloc(rec_k, rec_kcap * sizeof *rec_k); }
        rec_k[rec_kn].f = (uint32_t)(frame_count - rec_fc0); rec_k[rec_kn].sc = sc; rec_k[rec_kn++].dn = (uint8_t)down;
    }
    return rec_mode == 2;
}
/* Tienda al elegir un nivel que no es el 1.1: pasado un rato de empezar el nivel (el heroe ya se maneja) se salta a la tienda del juego ($13CF2, la que se abre al llegar a la salida
 * y que al terminar vuelve al bucle del nivel con `jmp $30F0`) desde el bucle principal ($3130, hook host_loop_tick). El dinero de la tienda es la puntuacion ($37A, largo): se pone
 * en 99.999.999 y al salir ($508, que la tienda pone a 1, vuelve a 0) se devuelve la que habia. El nivel ya esta cargado, asi que las armas que se compren quedan en las ranuras del heroe. */
/* La tienda es la del final de nivel: el juego llega a ella desde el bucle del nivel con su secuencia de salida ($3780: escribe "LOADING", para los sonidos, carga y desempaqueta el
 * fichero "shop" con sus sprites sobre los de los enemigos del nivel ($1F7E4, $174CE), pone $410 = $1C0 y $3D8 = 1; luego el heroe entra por la puerta y se abre la tienda en $13CF2).
 * Aqui se desvia el bucle a $3780 al empezar el nivel elegido, un paso despues se salta a la tienda sin esperar a que el heroe cruce la puerta y, como en el juego tras la tienda acaba el nivel y se carga otro mientras aqui el nivel sigue, se guardan antes las zonas
 * que la secuencia y la tienda pisan y se devuelven al salir: graficos y catalogo ($37000-$70200), tabla de objetos de la tienda ($D56-$E20, pisa unos JMP), paleta ($1340-$1390) y las
 * variables de la secuencia. Lo que se compra (puntuacion, armas, vidas...) esta fuera de esas zonas. */
static const uint16_t SHOP_VARS[] = { 0x3BA, 0x3D8, 0x406, 0x408, 0x40A, 0x40C, 0x40E, 0x410, 0x412, 0x3926, 0x1086, 0x1088, 0x3C6, 0x3EA };      /* palabras (el $1087 es el byte bajo del $1086) */
#define SHOP_GFX_LO 0x37000u
#define SHOP_GFX_HI 0x70200u
static uint8_t shop_gfx[SHOP_GFX_HI - SHOP_GFX_LO], shop_tab[0xE20 - 0xD56], shop_pal[0x1390 - 0x1340], shop_msg[0x1ECEA - 0x1E900];      /* $1E900-$1ECEA: rutinas y variables del rotulo inferior.
    NO llega al cargador ($1ECEA en adelante): sus variables ($1ED14-$1ED2D) llevan la cache de ficheros (ver host_cache_fix) y devolverlas a su valor de antes dejaba la cache incoherente */
static uint16_t shop_vars[sizeof SHOP_VARS / sizeof *SHOP_VARS]; static uint64_t shop_t0; static uint16_t shop_tick_vars[6]; static uint64_t shop_strip_fix;            /* estado del rotulo inferior al pedir la tienda */
static void shop_end(void)
{
    if (shop_state >= 2) {
        wr32(0x37A, shop_money_saved);
        for (unsigned i = 0; i < sizeof SHOP_VARS / sizeof *SHOP_VARS; i++) wr16(SHOP_VARS[i], shop_vars[i]);
        memcpy(ram + SHOP_GFX_LO, shop_gfx, sizeof shop_gfx); memcpy(ram + 0xD56, shop_tab, sizeof shop_tab); memcpy(ram + 0x1340, shop_pal, sizeof shop_pal); memcpy(ram + 0x1E900, shop_msg, sizeof shop_msg);
        { static const uint16_t TK[6] = { 0x472, 0x476, 0xDD4, 0xDD6, 0xDE2, 0x3E2 }; for (int k = 0; k < 6; k++) wr16(TK[k], shop_tick_vars[k]); }          /* rotulo inferior como estaba al pedir la tienda (el nombre del nivel aun no habia empezado): sigue su secuencia normal en las dos paginas */
        shop_strip_fix = frame_count + 8;
    }
    shop_state = 0;
}
static uint32_t shop_tick(void)
{
    if (shop_state == 3 || (shop_state == 2 && frame_count > shop_t0 + 1500)) shop_end();      /* en estado 3 la tienda corre dentro de la llamada que la abrio: si el bucle vuelve a pasar por aqui, ya salio */
    if (shop_state == 2 && rd16(0x3D8) == 1 && frame_count > shop_t0 + 2) {              /* la secuencia de salida ya cargo la tienda: sin esperar a que el heroe cruce la puerta ($39FC, $3A04) */
        shop_state = 3; wr16(0x3926, 0x4E75);
        return 0x13CF2;
    }
    if (shop_req && in_game_ctx() && frame_count >= start_weap_at ) {
        shop_req = 0; shop_money_saved = rd32(0x37A); wr32(0x37A, 99999u); shop_state = 2; shop_t0 = frame_count;
        for (unsigned i = 0; i < sizeof SHOP_VARS / sizeof *SHOP_VARS; i++) shop_vars[i] = rd16(SHOP_VARS[i]);
        { static const uint16_t TK[6] = { 0x472, 0x476, 0xDD4, 0xDD6, 0xDE2, 0x3E2 }; for (int k = 0; k < 6; k++) shop_tick_vars[k] = rd16(TK[k]); }
        memcpy(shop_gfx, ram + SHOP_GFX_LO, sizeof shop_gfx); memcpy(shop_tab, ram + 0xD56, sizeof shop_tab); memcpy(shop_pal, ram + 0x1340, sizeof shop_pal); memcpy(shop_msg, ram + 0x1E900, sizeof shop_msg);
        return 0x3780;
    }
    return 0;
}
/* Salir al menu principal (pantalla de titulo, $6368): el juego llega a ella con "jmp $6368" tras la tabla de records, asi que se salta alli con la pila de base del motor ($2E24, la que
 * guarda al empezar) y los sonidos parados. Se hace en el siguiente cambio de pagina del motor. */
/* Menu principal ($6368, hook): el fundido de entrada del titulo suma a la paleta actual y, si no parte del negro, los canales dan la vuelta (colores raros un momento): pasa al volver de
 * la tabla de records con la paleta de un nivel. Se deja la paleta en negro al entrar. */
uint32_t host_menu_enter(void)
{
    for (uint32_t k = 0; k < 32; k += 2) { wr16(0x10BA + k, 0); wr16(0xFF8240 + k, 0); }
    return 0;
}
static int exit_req;
int host_exit_to_title(void) { if (!host_in_engine()) return -1; exit_req = 1; return 0; }
static void exit_to_title(void)
{
    exit_req = 0; shop_req = 0; start_b_at = 0; lsb_spr = 0; host_slow = 0; host_pw_active = 0; shop_end(); wr16(0x508, 0);
    run_ticks = 0; load_frame = 0;          /* area ampliada (host_wide_gate): ya no se viene del juego; tras jugar un rato el titulo se tomaba 40 fotogramas por el nivel con el bucle parado y salia pequeno, con un zoom */
    /* callar lo que suene. El efecto 0 con prioridad 0 no desplaza a uno que esta sonando (el efecto a medias al abrir el menu terminaba ya en el titulo): como el propio juego ($3570-$3594),
     * efecto 0 con prioridad 150 y las prioridades y los canales ocupados a cero; con los sonidos de Amiga, tambien su motor, y en los dos casos la cola de la reverberacion */
    atari_bypass = 1; call_game(0x2006C, 0, 150, d2); atari_bypass = 0;
    wr16(0x20114, 0); wr16(0x20116, 0); wr16(0x20118, 0); ram[0x1FF8C] = 0;
    { void amsnd_stop_all(void); amsnd_stop_all(); }
    uint32_t base = rd32(0x2E24);
    if (base >= 0x1000 && base < 0x80000) a7 = base;
    cpu_jump(0x6368);
}
/* WORLD X (worldx.c). El menu del titulo ($667E) dibuja "BEGIN QUEST", "ENTER PASSWORD" y, a veces, "CONTINUE GAME"; $6364 = ultima opcion y $50C = la marcada. Con la opcion puesta se
 * anade "WORLD X" debajo (gancho en $66D6, antes de las flechas). El texto se dibuja con la rutina del juego usando de paso el hueco de "BEGIN QUEST". */
static int wx_item = -1;
/* Menu del titulo: su bucle ($63CE) mueve la marca en cada vuelta mientras se mantiene la direccion y con la CPU rapida da una vuelta por fotograma: el anfitrion le filtra el mando como a la contrasena.
 * $667E se llama en cada vuelta, asi que "menu en marcha" = dibujado hace nada (con la CPU original la vuelta es lenta y no hace falta). */
static uint64_t menu_draw_frame;
extern int machine_cpu_original;
int host_title_menu(void) { return !machine_cpu_original && menu_draw_frame && frame_count < menu_draw_frame + 4; }
int host_menu_pad;          /* direccion pulsada en el menu del titulo (con la repeticion de teclado ya aplicada): la deja host/gods_host.c y se consume aqui */
void host_wx_menu_draw(void)
{
    int prev_item = wx_item; wx_item = -1;
    menu_draw_frame = frame_count; title_draws++;
    int last = rd16(0x6364);
    if (!worldx_menu || !worldx_present() || last > 2) { if (rd16(0x50C) > last) wr16(0x50C, (uint16_t)last); host_menu_pad = 0; return; }
    if (!worldx_pack_present(worldx_sel)) worldx_sel = 0;
    if (prev_item >= 0 && rd16(0x50C) == prev_item && (host_menu_pad & 0x0C))          /* izquierda / derecha sobre la linea: cambia de pack */
        worldx_sel = worldx_next_pack(worldx_sel, (host_menu_pad & 0x08) ? 1 : -1);
    host_menu_pad = 0;
    uint8_t keep[12]; memcpy(keep, ram + 0x633A, sizeof keep); memset(ram + 0x633A, 0, sizeof keep); snprintf((char *)ram + 0x633A, sizeof keep, "%s", worldx_label(worldx_sel));
    wr16(0x13478, (uint16_t)(0x52 + 0x20 * (last + 1))); cg_a0 = 0x633A; call_game(0x134AE, 0, 0, 0); cg_a0 = 0;
    memcpy(ram + 0x633A, keep, sizeof keep);
    wx_item = last + 1; wr16(0x6364, (uint16_t)wx_item);
}
/* fuego en el menu ($6468): linea del selector = vuelve al menu sin hacer nada; 0 = sigue el menu del juego, con "BEGIN QUEST" ya con el pack elegido */
uint32_t host_wx_menu_fire(void)
{
    int sel = rd16(0x50C);
    if (wx_item >= 0 && sel == wx_item) cpu_jump(0x63CE);          /* la linea del selector solo elige: no empieza nada (vuelve al bucle del menu; la pila del 68000 ya esta equilibrada aqui) */
    if (sel == 0) worldx_active = wx_item >= 0 ? worldx_sel : 0;          /* "BEGIN QUEST" empieza con el pack elegido (0 = el original) */
    else if (sel == 1) worldx_active = 0;          /* contrasena del juego original ("CONTINUE GAME" sigue con lo que se jugaba) */
    return 0;
}
/* paso al mundo siguiente ($13CA8, tras "LEVEL ... COMPLETED"): WORLD X acaba ahi y se vuelve al titulo */
void host_wx_next_world(void)
{
    if (!worldx_level_pack()) return;
    worldx_active = 0; exit_to_title();
}
/* con el nivel en marcha la marca de la RAM manda (vale para partidas guardadas; en el titulo y las cargas se conserva lo elegido en el menu) y el rotulo del final del mundo dice "WORLD X" */
static void wx_step(void)
{
    static const char orig[21] = "     LEVEL  ONE     ", wx[21] = "      WORLD  X      ";
    int pk = worldx_level_pack(), on = pk != 0, isx = on;
    if (host_in_engine() && frame_count < last_loop_frame + 3) worldx_active = pk;
    if (!memcmp(ram + 0x149D0, isx ? orig : wx, 20)) memcpy(ram + 0x149D0, isx ? wx : orig, 20);
    if (rd16(0x14964) == (on ? 3 : 0x7FFF)) wr16(0x14964, on ? 0x7FFF : 3);          /* guion del mundo 1 (puntos de control 3, 6 = pasar a la parte B, ...): los mundos propios no tienen parte B y acaban en su puerta de salida */
}

void amsnd_set_world(int w, int stage);
static void shop_pace(void);
uint32_t host_flip_hook(void)
{
    amsnd_set_world(rd16(0x352), rd16(0x3D8));
    shop_pace();
    if (in_game_ctx() && !rd16(0x508) && !getenv("GODS_NORASTERFIX")) {                  /* raster de colores de las ventanas: lo activa/desactiva el heroe al pasar por casillas de aviso ($1A094 pone $3DA = 1, $1A0A0 lo pone a 0; al caer por el pozo se apaga) y el juego no lo restaura al reaparecer en el punto de control: quedaba apagado hasta recargar. Se guarda su valor al fijarse el punto de control ($420/$422) y se devuelve al reaparecer (salto grande del heroe) */
        static uint16_t lcx, lcy; static int cp_flag = -1, have_h; static int lhx, lhy;
        { static uint16_t sig = 0xFFFF; uint16_t ns = (uint16_t)(rd16(0x352) * 16 + rd16(0x3E4)); if (ns != sig) { sig = ns; host_track_reset = 1; host_lact_rebuild_req(); } }          /* otro mundo o parte */
        if (host_track_reset) { if (getenv("GODS_RASTERLOG")) fprintf(stderr, "[f%llu] seguimiento de reapariciones reiniciado%c", (unsigned long long)frame_count, 10); host_track_reset = 0; cp_flag = -1; have_h = 0; }                 /* partida cargada o nivel nuevo: la posicion del heroe salta, pero no es una reaparicion */
        uint16_t cx = rd16(0x420), cy = rd16(0x422);
        int hx = (int16_t)rd16(0x35E), hy = (int16_t)rd16(0x360), resp = have_h && (abs(hx - lhx) > 96 || abs(hy - lhy) > 96);
        if (resp && cp_flag >= 0 && rd16(0x3DA) != (uint16_t)cp_flag) { if (getenv("GODS_RASTERLOG")) fprintf(stderr, "[f%llu] reaparicion: raster %d -> %d%c", (unsigned long long)frame_count, rd16(0x3DA), cp_flag, 10); wr16(0x3DA, (uint16_t)cp_flag); }
        else if (!resp && (cx != lcx || cy != lcy || cp_flag < 0)) cp_flag = rd16(0x3DA);                 /* el punto de reaparicion cambio: el estado del raster aqui es el que toca al volver */
        lcx = cx; lcy = cy; lhx = hx; lhy = hy; have_h = 1;
    }
    { static int es = -2; if (es == -2) es = getenv("GODS_SHOP") ? atoi(getenv("GODS_SHOP")) : -1; if (es >= 0 && (int)frame_count >= es && in_game_ctx()) { es = -1; shop_req = 1; start_weap_at = 0; } }          /* prueba sin ventana */
    { static int et = -2; if (et == -2) et = getenv("GODS_TOTITLE") ? atoi(getenv("GODS_TOTITLE")) : -1; if (et >= 0 && (int)frame_count >= et) { et = -1; exit_req = 1; } }          /* prueba sin ventana */
    /* parte b elegida en el menu: ver host_loop_tick */
    if (st_req && in_game_ctx()) { host_state_save_frame = frame_count; st_result = machine_save_state(st_path); st_req = 0; }
    if (atari_req_id >= 0 && in_game_ctx()) run_atari_request();
    else if (in_game_ctx()) render_atari_click();
    if (getenv("GODS_DBGCALL") && in_game_ctx()) { unsigned fr = 0, ad = 0, v = 0; static int done; if (!done && sscanf(getenv("GODS_DBGCALL"), "%u:%x:%u", &fr, &ad, &v) == 3 && frame_count >= fr) { done = 1; fprintf(stderr, "[f%llu] DBGCALL %x%c", (unsigned long long)frame_count, ad, 10); call_game(ad, 0, 0, v); fprintf(stderr, "[f%llu] DBGCALL fin%c", (unsigned long long)frame_count, 10); } }
    if (cpu_speed > 1 && in_game_ctx()) { int target = machine_cur_lines() - 28; while (machine_cur_line() < target) yield_to_host(RC_BUDGET); }
    if (shop_strip_fix && frame_count >= shop_strip_fix && in_game_ctx()) {              /* tras la tienda una de las dos paginas conserva en las lineas 192-199 (rotulo inferior) lo de la pantalla de la tienda y el rotulo parpadeaba: se deja en las dos la que no tiene nada (menor suma de bytes) */
        uint32_t pg[2] = { rd32(0x110A), rd32(0x110E) }; unsigned long sm[2] = { 0, 0 }; shop_strip_fix = 0;
        if (pg[0] != pg[1] && pg[0] + 200 * 160 <= RAMSZ && pg[1] + 200 * 160 <= RAMSZ) {
            for (int k = 0; k < 2; k++) for (int i = 192 * 160; i < 200 * 160; i++) sm[k] += ram[pg[k] + i];
            int c = sm[0] <= sm[1] ? 0 : 1; memcpy(ram + pg[1 - c] + 192 * 160, ram + pg[c] + 192 * 160, 8 * 160);
        }
    }
    if (in_game_ctx() && rd16(0xDD6) && rd16(0xDD6) <= 0xA && rd16(0x476)) {              /* nombre del nivel en el rotulo inferior (con el nivel 1 no sale): el juego lo escribe en una pagina y unos 10 pasos despues en la otra, y mientras tanto parpadea al alternar las paginas: se copia a la otra la pagina que ya lo tiene (la de mayor suma de bytes en las lineas 192-199) */
        uint32_t pg[2] = { rd32(0x110A), rd32(0x110E) }; unsigned long sm[2] = { 0, 0 };
        if (pg[0] != pg[1] && pg[0] + 200 * 160 <= RAMSZ && pg[1] + 200 * 160 <= RAMSZ) {
            for (int k = 0; k < 2; k++) for (int i = 192 * 160; i < 200 * 160; i++) sm[k] += ram[pg[k] + i];
            if (sm[0] != sm[1]) { int c = sm[0] > sm[1] ? 0 : 1; memcpy(ram + pg[1 - c] + 192 * 160, ram + pg[c] + 192 * 160, 8 * 160); }
        }
    }
    scene_flip();                                                         /* despues de la espera: asi el instante del paso es el del cambio de pagina real */
    { static long jt = -2; if (jt == -2) jt = getenv("GODS_JUMPTITLE") ? atol(getenv("GODS_JUMPTITLE")) : -1; if (jt >= 0 && (long)frame_count >= jt) { jt = -1; exit_to_title(); } }          /* prueba sin ventana: salta al menu del titulo en ese fotograma, sin esperar a la historia */
    if (exit_req && in_game_ctx()) exit_to_title();
    return 0;
}

/* Peticion de efecto de sonido del juego (jsr $2006C, d0 = id, d1 = prioridad). Con el sonido de Amiga se traduce al id de Amiga y se pide al motor de
 * sonido de Amiga (amsnd.c); el efecto del Atari no se ejecuta (el hook devuelve 1 = RTS). */
#include "sfxmap.inc"
extern int sound_set;
void amsnd_trigger(int id, int prio);
int amsnd_ready(void);
/* Puntos del codigo del Atari cuyo equivalente de Amiga pide otro efecto que el que da la tabla por (id, prioridad): direccion de retorno del jsr $2006C -> efecto y prioridad de Amiga.
 * Se obtienen alineando todo el codigo de las dos versiones y comparando cada llamada con su pareja ($C2D4 <-> $BEC0: el Atari reutiliza el 37, Amiga pide el 63 con prioridad 75). */
static const struct { uint32_t ret; int id, prio; } SFXSITE[] = { {0xC2DA, 63, 75} };
static int sfx_lookup(uint32_t id, uint32_t prio)
{
    for (unsigned i = 0; i < sizeof SFXMAP2 / sizeof *SFXMAP2; i++) if (SFXMAP2[i].id == id && SFXMAP2[i].prio == prio) return SFXMAP2[i].to;
    return id < 64 ? SFXMAP[id] : -1;
}
/* Espera "a que acabe el sonido" ($13B7A: hasta 1000 VBL mientras $1FF8C, los canales ocupados del reproductor del Atari, no sea 0). Con los sonidos de Amiga el reproductor del Atari no
 * suena y no se esperaba nada: en la pantalla de puntuacion los iconos y su efecto salian mientras sonaba la musica y el efecto quedaba tapado. El Amiga espera en los mismos 9 sitios
 * con su $134E6: para los efectos en bucle (19, 23, 52, 58, 60, 66) y espera a que sus 4 voces esten libres (tst.l $207A0). Ganchos en $13B7A y $13B8A (gen/wide_patch.py). */
int amsnd_busy(void);
/* Objetos que salen de un reventon ($453A / $459E). Las 10 piezas vuelan SIN chocar con nada y, al quedarse sin velocidad horizontal y caer a tope, se convierten en objetos ($460E) alli donde esten. Fallo del original:
 * si eso es metida en algo solido (suelo, escalon, pared, techo), la caida de objetos ($474E) la toma por "dentro del bloque" y lo atraviesa (o se pierde por abajo del mapa). El vuelo es determinista, asi que en cada
 * paso se sabe donde acabara: solo las piezas que van a acabar asi se tocan, y solo desde el paso en que entran en lo solido para no volver a salir: se quedan en la superficie por la que entraban (el otro eje sigue
 * igual). Todas las demas, como el original. Sin estado propio (vale cargar una partida a mitad del reventon). GODS_ITEMFALLOLD=1: como el original */
static int burst_solid(int col, int row)
{
    uint32_t p = (rd32(0xE30) & 0xFFFFFF) + 8192u + (uint32_t)(row * 128 + col);
    return col >= 0 && col < 128 && row >= 0 && row < 64 && p < RAMSZ && rd8(p) == 1;
}
static int burst_inside(int x, int y)          /* la pieza (16x16) pisa algo solido */
{
    return burst_solid(x >> 5, y >> 4) || burst_solid((x + 15) >> 5, y >> 4) || burst_solid(x >> 5, (y + 15) >> 4) || burst_solid((x + 15) >> 5, (y + 15) >> 4);
}
static int burst_falls_through(int x, int y)   /* un objeto que nace en (x, y) metido en algo solido, lo atraviesa (las reglas de $474E; algunos, apenas metidos, se posan donde estan) */
{
    for (int y0 = y; y < 0x400; y = (y + 4) & ~3) {
        int row = (y + 16) >> 4, c0 = x >> 5, c1 = (x + 15) >> 5, land = 0;
        if (burst_solid(c0, row)) { if (!burst_solid(c0, row - 1)) land = !burst_solid(c1, row - 1); }
        else if (burst_solid(c1, row)) land = !burst_solid(c1, row - 1);
        if (land && !(y & 12)) return (y & ~3) - y0 >= 4;
    }
    return 1;
}
void host_burst_step(void)
{
    static int off = -1; if (off < 0) off = getenv("GODS_ITEMFALLOLD") != NULL;
    int x = (int16_t)d0, y = (int16_t)d1, vx = (int16_t)d2, vy = (int16_t)d3;
    if (off || !burst_inside(x, y)) return;
    int ex = x, ey = y;          /* el resto del vuelo: sigue dentro hasta el final */
    for (int u = vx, v = vy, n = 0; n < 64; n++) {
        v = v + 1 < 4 ? v + 1 : 4;
        u = u < 0 ? u + 1 : u > 0 ? u - 1 : 0;
        if (v == 4 && u == 0) break;
        ex += u; ey += v;
        if (!burst_inside(ex, ey)) return;
    }
    if (!burst_falls_through(ex, ey)) return;
    int px = x - vx, py = y - vy;          /* el paso anterior (fuera) */
    int sy = vy > 0 ? (((y + 15) >> 4) << 4) - 16 : ((y >> 4) << 4) + 16;          /* a ras del suelo o del techo */
    int sx = vx > 0 ? (((x + 15) >> 5) << 5) - 16 : ((x >> 5) << 5) + 32;          /* a ras de la pared */
    int nx, ny;
    if (!burst_inside(x, py) && !burst_inside(x, sy)) { nx = x; ny = sy; }                  /* entraba en vertical */
    else if (!burst_inside(px, y) && !burst_inside(sx, y)) { nx = sx; ny = y; }             /* entraba en horizontal */
    else if (!burst_inside(sx, sy)) { nx = sx; ny = sy; }                                   /* por una esquina */
    else if (!burst_inside(px, py)) { nx = px; ny = py; }
    else return;
    wr16(a0 & 0xFFFFFF, (uint16_t)nx); wr16((a0 & 0xFFFFFF) + 2u, (uint16_t)ny);
    d0 = (d0 & 0xFFFF0000u) | (uint16_t)nx; d1 = (d1 & 0xFFFF0000u) | (uint16_t)ny;
    if (getenv("GODS_ITEMLOG")) fprintf(stderr, "[f%llu] pieza de reventon fuera de lo solido: %d,%d -> %d,%d%c", (unsigned long long)frame_count, x, y, nx, ny, 10);
}
/* Opcion "gemas en cualquier momento" (activada). Acertijo de las tres gemas del mundo 2 (objetos 124, 125, 126; $F60 acertijos 48, 50, 52): cada hueco exige "tiene su gema" y "no tiene" las de los huecos siguientes,
 * asi que llevando las tres no pasaba nada y habia que soltarlas y recogerlas una a una. Con la opcion esas condiciones "no tiene gema" se dan por cumplidas; el orden de los huecos no cambia (lo marca la condicion "el
 * anterior ya esta puesto"). Gancho al entrar en la condicion "no tiene" ($1A3DA; a1 = el acertijo, d6 = el objeto). Ademas, al pasar bajo cualquiera de las tres luces se lanzan de una vez los seis eventos
 * de los huecos (60..65, host_gem_run): asi no hay que volver atras para encender las que se pasaron antes de tiempo (GODS_GEMSANY=0: como el original) */
void host_gem_cond(void)
{
    if (!gems_on() || rd16(0x352) != 2) return;
    int it = (int)(d6 & 0xFFFF); if (it < 124 || it > 126) return;
    uint32_t p = a1 & 0xFFFFFF;
    for (int k = 0; k < 3; k++) { int has = rd16(p + 4u * (unsigned)k + 2); if (rd16(p + 4u * (unsigned)k) == 1 && has >= 124 && has <= 126) { d6 = (d6 & 0xFFFF0000u) | 0x7FFFu; return; } }          /* d6 = un objeto que no existe: "no lo tiene" */
}
/* Boton de salto del mando: arriba viene solo de el (host_jump_only, host/gods_host.c). Ganchos de gen/wide_patch.py en el camino de "arriba" del heroe: no se ve la escalera
 * (casilla 2 del mapa) y en la escalera arriba no cuenta: el boton solo salta, no sube. GODS_JUMPLADDER=1: como antes */
int host_jump_only;
static int jump_ok(void) { static int o = -1, f; if (o < 0) { o = getenv("GODS_JUMPLADDER") != NULL; f = getenv("GODS_JUMPONLY") != NULL; } return f || (host_jump_only && !o); }          /* GODS_JUMPONLY=1: prueba, arriba siempre como del boton de salto */
uint32_t host_ladder_rd(uint32_t at, uint32_t v) { static int lg = -1; if (lg < 0) lg = getenv("GODS_JUMPLOG") != NULL; if (lg) fprintf(stderr, "[f%llu] escalera? (%X) casilla %u heroe %d,%d estado %d solo salto %d a0 %X base %X%c", (unsigned long long)frame_count, at, v, (int16_t)rd16(0x35E), (int16_t)rd16(0x360), rd16(0x31A), jump_ok(), a0, rd32(0xE30), 10); return v == 2 && jump_ok() ? 0 : v; }
uint32_t host_ladder_up(uint32_t at, uint32_t v) { (void)at; return jump_ok() && !(v & 0x0Cu) ? (v & ~1u) : v; }          /* con un lado pulsado arriba cuenta: desde la escalera salta hacia ese lado (como arriba + lado con el stick) */
static int snd_wait_skip;          /* la espera en curso es una de las que no se hacen (ver abajo) */
static int bgm_wait;               /* espera de la pantalla de puntuacion: tambien al fundido de la musica de fondo (host/bgmusic.c) */
void bgm_quick_out(void); int bgm_fading_out(void);
void host_snd_wait_begin(void)
{
    { uint32_t r = rd32(a7) & 0xFFFFFF; if (r >= 0x13510u && r < 0x137A0u) text_on = 1; bgm_wait = r >= 0x13510u && r < 0x137A0u && !getenv("GODS_BGMNOWAIT"); if (bgm_wait) bgm_quick_out(); }          /* antes del jingle de la puntuacion ($13546): la musica mp3 se apaga del todo (0,4 s) y el jingle suena despues */
    if (atari_bypass || sound_set != 1 || !amsnd_ready()) return;
    { uint32_t r = rd32(a7) & 0xFFFFFF; snd_wait_skip = !(r >= 0x13510u && r < 0x137A0u); }          /* solo en la pantalla de puntuacion ($13510-$137A0: la musica antes de los iconos). En el resto (comienzo de nivel, muerte, mensajes de ayuda $1348C...) el juego se quedaba parado esperando al sonido de Amiga y el presentador ampliado lo tomaba por una pausa: zoom hacia 1x y franjas negras en los lados */          /* comienzo del nivel ($3096) y muerte ($3EE2): con el motor de Amiga se esperaban ~0,6 s y ~0,5 s mas que antes (el sonido del menu, el de la muerte); el usuario prefiere el ritmo de antes: ahi no se espera ni se para nada */
    if (snd_wait_skip) { if (getenv("GODS_SFXLOG")) fprintf(stderr, "[f%llu] espera a que acabe el sonido omitida (desde %X)%c", (unsigned long long)frame_count, rd32(a7), 10); return; }
    static const int LOOPS[] = { 19, 23, 52, 58, 60, 66 }; for (unsigned i = 0; i < sizeof LOOPS / sizeof *LOOPS; i++) amsnd_trigger(LOOPS[i], -1);
    if (getenv("GODS_SFXLOG")) fprintf(stderr, "[f%llu] espera a que acabe el sonido (desde %X)%c", (unsigned long long)frame_count, rd32(a7), 10);
}
uint32_t host_snd_busy(uint32_t v)
{
    if (bgm_wait && bgm_fading_out()) return 1u;
    if (atari_bypass || sound_set != 1 || !amsnd_ready()) return v;
    { static int off = -1; if (off < 0) off = getenv("GODS_NOSNDWAIT") != NULL; if (off) return v; }          /* prueba: como antes (sin esperar al motor de Amiga) */
    if (snd_wait_skip) return v;
    return v || amsnd_busy() ? 1u : 0u;
}
/* Sonido posicional (opcion, solo con los efectos de Amiga): el efecto se coloca en el panorama segun la x en pantalla de quien lo pide (la ventana que se ve: 320 de ancho en 4:3, la ampliada
 * de 16:9 a cualquier zoom) y su volumen baja hacia los bordes: en el centro panorama 0 y volumen 100 %, en un borde 90 % a ese lado y volumen 10 %, y hasta un 10 % del ancho fuera de la pantalla
 * llega a 100 % y 0. Quien lo pide sale del punto del codigo desde el que se llama ($2006C; los 120 sitios del motor, medidos con GODS_SFXPOS): el heroe (pasos, saltos, escaleras, recoger objetos,
 * sus disparos), el objeto de a0 (las letras de los bonus), la ficha del enemigo de a5, o la posicion que el sitio guardo en la pila antes de pedirlo (d0, d1: del mundo o de la pantalla segun el
 * sitio; se toma la que cae cerca de la ventana). Fuera del nivel (menus, puntuacion, tienda) y si no se sabe: en el centro. */
extern int amsnd_positional;
void amsnd_trigger_pos(int id, int prio, float pan, float gain, int shot);
static int sfx_win_w(void) { return host_wide ? host_vw : 320; }
static int sfx_win_h(void) { return host_wide ? host_vh : 192; }
static int sfx_near(int x, int y) { return x >= -96 && x < sfx_win_w() + 96 && y >= -96 && y < sfx_win_h() + 96; }          /* (x, y) de pantalla cerca de la ventana */
extern float amsnd_pos_edge_vol, amsnd_pos_edge_pan, amsnd_pos_margin, amsnd_pos_far_vol, amsnd_pos_death_min;
static void sfx_pan_at(int sx, float *pan, float *gain)          /* sx = x en pantalla del centro de quien suena */
{
    float h = sfx_win_w() * 0.5f, u = (sx - h) / h, a = fabsf(u), p, g;          /* u: -1 borde izquierdo, 0 centro, 1 borde derecho */
    if (a <= 1.0f) { p = amsnd_pos_edge_pan * a; g = 1.0f - (1.0f - amsnd_pos_edge_vol) * a; }
    else { float t = amsnd_pos_margin > 0.001f ? (a - 1.0f) / (2.0f * amsnd_pos_margin) : 1.0f; if (t > 1) t = 1;          /* el margen es una fraccion del ancho: 2 * margen en unidades de medio ancho */
           p = amsnd_pos_edge_pan + (1.0f - amsnd_pos_edge_pan) * t; g = amsnd_pos_edge_vol + (amsnd_pos_far_vol - amsnd_pos_edge_vol) * t; }
    if (u < 0) p = -p;
    *pan = p < -1 ? -1 : p > 1 ? 1 : p; *gain = g < 0 ? 0 : g > 1 ? 1 : g;
}
static int sfx_where(uint32_t ret, float *pan, float *gain)          /* devuelve 1 si es un disparo del heroe, 2 si no lleva reverberacion (los clics de los menus) */
{
    int shot = ret >= 0x15A00u && ret < 0x16000u;                    /* las rutinas de disparo de cada arma ($15AB2..$15FF2: efectos 2, 31 y 3 con prioridad 4) */
    if (ret >= 0x6000u && ret < 0x7000u) shot = 2;                   /* menu del titulo, contrasena y nombre de las puntuaciones ($644A..$6D36: efectos 19 y 29, moverse y elegir) */
    *pan = 0; *gain = 1;
    if (!amsnd_positional || !host_in_engine() || !host_level_running() || rd16(0x3AE)) return shot;
    int cx = (int16_t)rd16(0x4D6), cy = (int16_t)rd16(0x4D8), hx = (int16_t)rd16(0x35E) - cx + 16, x = hx;
    int hero = (ret >= 0x10C00u && ret < 0x12C00u) || (ret >= 0x15A00u && ret < 0x16540u) || (ret >= 0x4A00u && ret < 0x4C00u) || (ret >= 0x3000u && ret < 0x4200u) || ret == 0x5AE6u || ret == 0x5C18u;
    int center = (ret >= 0x5500u && ret < 0x5600u) || (ret >= 0x13000u && ret < 0x15000u) || ret >= 0x1E000u || (ret >= 0x6000u && ret < 0x7000u);
    if (center) return shot;
    if (!hero) {
        uint32_t A5 = a5 & 0xFFFFFF, A0 = a0 & 0xFFFFFF, wb = rd32(0xF94), fb = rd32(0xFA4);
        int sd0 = (int16_t)rd16(a7 + 6), sd1 = (int16_t)rd16(a7 + 4);          /* d0 y d1 que el sitio guardo en la pila antes de pedir el efecto */
        if ((ret == 0x4650u || ret == 0x480Eu) && A0 >= 0x1AF62u && A0 < 0x1AF62u + 8u * 200u && (A0 - 0x1AF62u) % 8u == 0) x = (int16_t)rd16(A0) - cx + 8;
        else if ((wb && A5 >= wb && A5 < wb + 24u * 32u && (A5 - wb) % 24u == 0) || (fb && A5 >= fb && A5 < fb + 0x14u * 48u && (A5 - fb) % 0x14u == 0)) x = (int16_t)rd16(A5) - cx + 8;
        else if (ret >= 0xD600u && ret < 0xDB00u && A5 < 0xFFFF0u && sfx_near((int16_t)rd16(A5) - cx, (int16_t)rd16(A5 + 2) - cy)) x = (int16_t)rd16(A5) - cx + 8;          /* golpes ($D6F2..$DA1A): a5 = el proyectil o el enemigo (x, y del mundo) */
        else if (sfx_near(sd0 - cx, sd1 - cy)) x = sd0 - cx + 8;
        else if (sfx_near(sd0, sd1)) x = sd0 + 8;
    }
    sfx_pan_at(x, pan, gain);
    if ((ret == 0xD8B6u || ret == 0xD8D8u || ret == 0xD8EEu) && *gain < amsnd_pos_death_min) *gain = amsnd_pos_death_min;          /* muerte de un enemigo ($D89E: explosion, o grito y explosion): nunca por debajo de su minimo (opcion) */
    return shot;
}
/* Clics de los menus ($6000-$7000: titulo, contrasena, nombre de las puntuaciones): con el sonido del Atari el chip lo mezcla todo y la reverberacion se corta mientras suenan (main.c) */
static uint64_t click_frame;
/* Pitido del dinero en la tienda (efecto 29 desde $144D2: cada paso de $144B4, que resta 750 al marcador). El efecto empieza a volumen 12 y baja 1 cada 2 pasos del reproductor (50 por
 * segundo). En el ST real (Hatari con los mismos discos, traza de escrituras al YM) el bucle de la tienda tarda 4 VBL por la carga de la CPU: relanza el efecto cada 4 pasos y suena
 * 12, 12, 11, 11, 12, 12, 11, 11... (un relanzamiento cada 80 ms). Aqui el bucle tarda 3 VBL (CPU sin limite) y a 60 Hz lo relanzaba cada 2,5 pasos: casi un pitido continuo. Con el
 * sonido del Atari, si el relanzamiento llega antes de 4 pasos queda pendiente y se hace en el paso que toca (host_snd_tick). GODS_SHOPBEEPOLD=1: como antes */
static unsigned snd_ticks, beep_last; static int beep_pending, beep_inside;
static int beep_throttle(void)
{
    static int old = -1; if (old < 0) old = getenv("GODS_SHOPBEEPOLD") != NULL;
    if (old || beep_inside || (d0 & 0xFFFF) != 29 || (rd32(a7) & 0xFFFFFF) != 0x144D2u || !(atari_bypass || sound_set != 1 || !amsnd_ready())) return 0;
    unsigned at = snd_ticks + 1;                    /* el reproductor lo atiende en su siguiente paso */
    if (beep_last && at - beep_last < 4) { beep_pending = 1; return 1; }
    beep_last = at; beep_pending = 0; return 0;
}
static void beep_tick(void)                         /* en cada paso del reproductor, antes de que corra */
{
    snd_ticks++;
    if (!beep_pending || snd_ticks - beep_last < 4) return;
    beep_pending = 0; beep_last = snd_ticks;
    if (!(atari_bypass || sound_set != 1 || !amsnd_ready())) return;
    uint32_t s0 = d0, s1 = d1, ra = ret_addr, sr = get_sr();
    d0 = 29; d1 = (d1 & ~0xFFu) | 1; beep_inside = 1;
    PUSH32(0x144D2u); call_dynamic(0x2006Cu);       /* la misma peticion que hace $144B4 (la rutina guarda y repone los registros) */
    beep_inside = 0; d0 = s0; d1 = s1; ret_addr = ra; set_sr(sr);
}
/* Ritmo del dinero en la tienda: cada vuelta del bucle ($13E00-$13EF0, cambio de pagina con $1ECAA) da un paso de $144B4 (750 hacia la puntuacion). En el ST la vuelta tarda 4 VBL
 * (80 ms, 12,5 pasos por segundo, medido en Hatari); aqui 3 fotogramas (20 por segundo a 60 Hz). Mientras baja (o sube) el dinero, el cambio de pagina de la vuelta que dio el paso espera
 * hasta 80 ms despues del anterior: 4,8 fotogramas de media a 60 Hz, 4 a 50 Hz. El resto de la tienda va como antes. GODS_SHOPPACEOLD=1: sin esperar */
static int drain_step;
static void shop_pace(void)
{
    static int old = -1; static double due = -1e9;
    if (old < 0) old = getenv("GODS_SHOPPACEOLD") != NULL;
    if (!drain_step) return;
    drain_step = 0;
    if (old || rd16(0x508) != 1) return;
    double iv = machine_hz60() ? 4.8 : 4.0;
    if ((double)frame_count > due + 2 * iv) due = (double)frame_count;          /* primer paso: sin esperar */
    while ((double)frame_count < due) yield_to_host(RC_BUDGET);
    due += iv;
}
int host_ym_send_ok(void) { return host_in_engine() && (click_frame == 0 || frame_count > click_frame + 30); }          /* fuera del motor (intro) tampoco */
uint32_t host_sfx_hook(void)
{
    { uint32_t r_ = rd32(a7) & 0xFFFFFF; if ((r_ >= 0x6000u && r_ < 0x7000u) || r_ == 0x364Eu) click_frame = frame_count; }          /* $364E: "parar todo" al salir de la intro (con el Atari quedan 3 fotogramas de su musica) */
    { static int pl = -1; if (pl < 0) pl = getenv("GODS_SFXPOS") != NULL;          /* prueba: registros y posiciones candidatas de quien pide el efecto */
      if (pl) { fprintf(stderr, "[f%llu] SFXPOS id %u prio %u ret %X heroe %d,%d camv %d,%d camo %d,%d pila", (unsigned long long)frame_count, d0 & 0xFFFF, d1 & 0xFF, rd32(a7), (int16_t)rd16(0x35E), (int16_t)rd16(0x360), (int16_t)rd16(0x4D6), (int16_t)rd16(0x4D8), (int16_t)rd16(0x3FFF20), (int16_t)rd16(0x3FFF22));
        for (int k = 4; k < 16; k += 2) fprintf(stderr, " %d", (int16_t)rd16(a7 + k));
        uint32_t A[7] = { a0, a1, a2, a3, a4, a5, a6 }; uint32_t D[8] = { d0, d1, d2, d3, d4, d5, d6, d7 };
        fprintf(stderr, " |d"); for (int k = 2; k < 8; k++) fprintf(stderr, " %d", (int16_t)D[k]);
        uint32_t wb = rd32(0xDFC), fb = rd32(0xFA4);
        for (int k = 0; k < 7; k++) { uint32_t a = A[k] & 0xFFFFFF; fprintf(stderr, " a%d=%X", k, a);
            if (wb && a >= wb && a < wb + 24 * 32 && (a - wb) % 24 == 0) fprintf(stderr, "[ene%d %d,%d]", (int)((a - wb) / 24), (int16_t)rd16(a), (int16_t)rd16(a + 2));
            else if (fb && a >= fb && a < fb + 0x14 * 48 && (a - fb) % 0x14 == 0) fprintf(stderr, "[vol%d %d,%d]", (int)((a - fb) / 0x14), (int16_t)rd16(a), (int16_t)rd16(a + 2));
            else if (a >= 0x1AF62 && a < 0x1AF62 + 8 * 200 && (a - 0x1AF62) % 8 == 0) fprintf(stderr, "[obj%d %d,%d]", (int)((a - 0x1AF62) / 8), (int16_t)rd16(a), (int16_t)rd16(a + 2));
            else if (a < 0x100000 - 4) fprintf(stderr, "[%d,%d]", (int16_t)rd16(a), (int16_t)rd16(a + 2)); }
        fprintf(stderr, "%c", 10); } }
    if (!beep_inside && (d0 & 0xFFFF) == 29) { uint32_t r_ = rd32(a7) & 0xFFFFFF; if (r_ == 0x144D2u || r_ == 0x144FEu) drain_step = 1; }          /* paso del dinero de la tienda (shop_pace) */
    if (beep_throttle()) return 1;
    if (atari_bypass || sound_set != 1 || !amsnd_ready()) return 0;          /* sin el motor de Amiga (faltan los discos) suena el efecto del Atari */
    uint32_t id = d0 & 0xFFFF;
    /* "Parar todos los sonidos" del Atari que en Amiga no existen: la salida del nivel ($3798; Amiga $32D8 llama a $134E6, que solo para los efectos en bucle 19, 23, 52, 58, 60 y 66) y el final de la
     * etapa de carga ($36C8; en Amiga no hay nada). Asi el jingle de salida suena entero mientras "carga" (el disco de Amiga tardaba; aqui la carga es instantanea). */
    if (id == 0 && (rd32(a7) == 0x379E || rd32(a7) == 0x36CE)) {
        if (rd32(a7) == 0x379E) { static const int LOOPS[] = { 19, 23, 52, 58, 60, 66 }; for (unsigned i = 0; i < sizeof LOOPS / sizeof *LOOPS; i++) amsnd_trigger(LOOPS[i], -1); }
        if (getenv("GODS_SFXLOG")) fprintf(stderr, "[f%llu] sfx atari 0: parar todo omitido en Amiga (desde %X)%c", (unsigned long long)frame_count, rd32(a7), 10);
        return 1;
    }
    if (id == 0 && (rd32(a7) == 0x13BB8 || rd32(a7) == 0x364E || rd32(a7) == 0x357E)) {          /* "parar todo" antes de cargar el nivel / el guardian: sin cortar los jingles largos */
        if (getenv("GODS_SFXLOG")) fprintf(stderr, "[f%llu] sfx atari 0: parar todo menos jingles (desde %X)%c", (unsigned long long)frame_count, rd32(a7), 10);
        amsnd_trigger(0, -2);
        return 1;
    }
    int to = sfx_lookup(id, d1 & 0xFF), prio = (int)(d1 & 0xFF);
    for (unsigned i = 0; i < sizeof SFXSITE / sizeof *SFXSITE; i++) if (SFXSITE[i].ret == rd32(a7)) { to = SFXSITE[i].id; prio = SFXSITE[i].prio; }
    float pan, gain; int shot = sfx_where(rd32(a7) & 0xFFFFFF, &pan, &gain);
    if (getenv("GODS_SFXLOG")) fprintf(stderr, "[f%llu] sfx atari %u prio %u -> amiga %d (desde %X) pan %.2f vol %.2f%s%c", (unsigned long long)frame_count, id, (unsigned)(d1 & 0xFF), to, rd32(a7), pan, gain, shot == 1 ? " disparo" : shot == 2 ? " sin reverberacion" : "", 10);
    if (to >= 0) amsnd_trigger_pos(to, prio, pan, gain, shot);
    return 1;
}


/* Sonidos que solo tiene la version de Amiga del juego (el codigo es el mismo; ver tools/sfxextra.py): en los puntos equivalentes del codigo del Atari se pide el efecto
 * de Amiga cuando se usa el sonido de Amiga. 23 = en el aire, 40 = escalera, 42 = fin de la partida, 43 = interruptor al apagarse, 22 = el panel de huecos acaba de abrirse,
 * 41 = la barra de energia empieza a bajar */
static uint32_t xfx(int id, int prio)
{
    if (getenv("GODS_XFXTEST")) fprintf(stderr, "[f%llu] peticion de efecto extra %d (prueba: se registra aunque no haya sonido de Amiga) contador $366=%d heroe %d,%d%c", (unsigned long long)frame_count, id, rd16(0x366), (int16_t)rd16(0x35E), (int16_t)rd16(0x360), 10);
    if (atari_bypass || sound_set != 1 || !amsnd_ready()) return 0;
    float pan, gain; sfx_where((id == 23 || id == 40 || id == 43) ? 0x10C00u : 0x13000u, &pan, &gain);          /* en el aire, escalera, interruptor: el heroe; el resto, en el centro */
    if (getenv("GODS_SFXLOG")) fprintf(stderr, "[f%llu] sfx extra amiga %d prio %d pan %.2f vol %.2f%c", (unsigned long long)frame_count, id, prio, pan, gain, 10);
    amsnd_trigger_pos(id, prio, pan, gain, 0);
    return 1;
}
uint32_t host_xfx_113fc(void) { xfx(23, 1); return 0; }
uint32_t host_xfx_11570(void) { xfx(23, 1); return 0; }
uint32_t host_xfx_116c4(void) { xfx(23, 1); return 0; }
uint32_t host_xfx_11848(void) { xfx(23, 1); return 0; }
uint32_t host_xfx_fall(void)          /* en el aire: el contador de caida ($366; $1E8 en Amiga) pasa de menos de 8 a 8 o mas (las cinco rutinas de caida del Atari: $113F0, $11564, $116B8, $1183C y $11976). El contador sube de 1 en 1 al principio y despues de 2 en 2 (la velocidad suma velocidad / 4): segun cuando empiece la caida puede saltarse el 8 (7 -> 9 al caer por el borde de una plataforma), asi que no se compara con 8 exacto, se detecta el cruce */
{
    static int last = 0; int c = (int16_t)rd16(0x366);
    if (getenv("GODS_FALLLOG")) fprintf(stderr, "[f%llu] caida: contador $366=%d (anterior %d) heroe %d,%d estado $31A=%d%c", (unsigned long long)frame_count, c, last, (int16_t)rd16(0x35E), (int16_t)rd16(0x360), rd16(0x31A), 10);
    if (c >= 8 && c <= 12 && last < 8) xfx(23, 1);
    last = c; return 0;
}
uint32_t host_xfx_126c4(void) { xfx(40, 2); return 0; }
uint32_t host_xfx_126da(void) { xfx(40, 2); return 0; }
uint32_t host_xfx_12812(void) { xfx(40, 2); return 0; }
uint32_t host_xfx_12abc(void) { xfx(40, 2); return 0; }
uint32_t host_xfx_134d2(void)          /* fin de la partida: los bucles de Amiga (maquinas, pinchos, inmunidad) que sonaran se paran antes, el Atari no los tiene */
{
    if (cheated) { wr32(0x37A, 0); cheated = 0; }                         /* con trampas no se graba la puntuacion */
    if (!atari_bypass && sound_set == 1 && amsnd_ready()) amsnd_trigger(0, 0);
    xfx(42, 100);
    return 0;
}
uint32_t host_xfx_1a8b8(void) { xfx(43, 5); return 0; }
uint32_t host_xfx_panel(void) { if ((int16_t)rd16(0x43C) >= 0 && rd16(0x43E) == 0xB) xfx(22, 2); return 0; }          /* el panel de huecos termina de abrirse ($564E; Amiga $55A6) */
uint32_t host_xfx_energy(void) { if (rd16(0x45E) == 0) xfx(41, 14); return 0; }          /* la barra de energia empieza a bajar ($5E16; Amiga $5E2C): suena una vez por descenso ($45E = $2E0 de Amiga) */
uint32_t host_xfx_sw(void) { return xfx(43, 5); }          /* el interruptor al apagarse: en el Atari suena el mismo efecto que al encenderse; aqui se sustituye (devuelve 1 = RTS, sin el sonido del Atari) */

/* Pinchos: en Amiga el juego pide el efecto 19 (bucle) cada fotograma mientras haya pinchos a la vista y lo para si no; el Atari no tiene la llamada. Variables del Atari = las de Amiga
 * + $17E ($2B8 -> $436 pinchos a la vista, $38A -> $508) y la rutina $3436 de Amiga es la $3926 (su primera palabra pasa a RTS) */
/* Pinchos a la vista: el juego los cuenta en $4E50 ($436, x en pantalla en d0); se apunta el mas cercano al centro para colocar su sonido (opcion de sonido posicional) */
static int spike_x, spike_have;
uint32_t host_spike_seen(void)
{
    int x = (int16_t)d0 + 8; float h = sfx_win_w() * 0.5f;
    if (rd16(0x436) == 0) spike_have = 0;                                  /* el primero de este recorrido (el contador se pone a 0 en $46A0) */
    if (!spike_have || fabsf(x - h) < fabsf(spike_x - h)) { spike_x = x; spike_have = 1; }
    return 0;
}
uint32_t host_xfx_spike(void)
{
    if (atari_bypass || sound_set != 1 || !amsnd_ready()) return 0;
    int on = rd16(0x436) && rd16(0x3926) == 0x4E75 && !rd16(0x508);
    static int last = -1;
    static unsigned long long lf; if (getenv("GODS_SPIKELOG") && frame_count >= lf) { lf = frame_count + 25; fprintf(stderr, "[f%llu] pinchos? %04X %04X %04X%c", (unsigned long long)frame_count, rd16(0x436), rd16(0x3926), rd16(0x508), 10); }
    if (on != last && getenv("GODS_SFXLOG")) fprintf(stderr, "[f%llu] pinchos %d (%04X %04X %04X)%c", (unsigned long long)frame_count, on, rd16(0x436), rd16(0x3926), rd16(0x508), 10);
    last = on;
    float pan = 0, gain = 1;
    if (on && spike_have && amsnd_positional && host_level_running() && !rd16(0x3AE)) sfx_pan_at(spike_x, &pan, &gain);
    if (on) amsnd_trigger_pos(19, 1, pan, gain, 0); else amsnd_trigger(19, -1);
    if (on && getenv("GODS_SPIKELOG") && frame_count % 10 == 0) fprintf(stderr, "[f%llu] pinchos: el mas centrado en x %d (de %d a la vista) pan %.2f vol %.2f%c", (unsigned long long)frame_count, spike_x, rd16(0x436), pan, gain, 10);          /* prueba */
    return 0;
}

/* Fin de la inmunidad ($1922E: se desactiva o ya no hay brillo): el efecto 52 de Amiga (bucle) se para entonces; el 58 se para al empezar el 59 ($7BE6) */
static uint32_t xstop(int id) { if (!atari_bypass && sound_set == 1 && amsnd_ready()) { if (getenv("GODS_SFXLOG")) fprintf(stderr, "[f%llu] stop amiga %d%c", (unsigned long long)frame_count, id, 10); amsnd_trigger(id, -1); } return 0; }
uint32_t host_xfx_stop52(void) { return xstop(52); }
uint32_t host_xfx_stop58(void) { return xstop(58); }
/* Inmunidad ($D50 en el Atari = $AA8 en Amiga): el efecto 60 suena mientras dura ($170EC: se acabo el contador) y, al empezar o reanudar el nivel ($30EC), se pone o quita segun este
 * activa; en el mundo 3 empieza ademas el ambiente (66) */
uint32_t host_xfx_stop60(void) { return xstop(60); }
uint32_t host_xfx_level(void)
{
    if (atari_bypass || sound_set != 1 || !amsnd_ready()) return 0;
    if (rd16(0xD50)) { if (getenv("GODS_SFXLOG")) fprintf(stderr, "[f%llu] nivel: inmunidad activa%c", (unsigned long long)frame_count, 10); amsnd_trigger(60, 2); } else xstop(60);
    if (rd16(0x352) == 3) amsnd_trigger(66, 1);
    return 0;
}

/* Motor de sonido del Atari ($2032C, desde el VBL en $17272): a 60 Hz se salta 1 de cada 6 VBL para que efectos y jingles sigan a la velocidad PAL (50 por segundo) */
uint32_t host_snd_tick(void)
{
    static unsigned n;
    if (getenv("GODS_SNDLOG") && n % 100 == 0) fprintf(stderr, "[f%llu] snd_tick n=%u hz60=%d%c", (unsigned long long)frame_count, n, machine_hz60(), 10);
    if (machine_hz60() && ++n % 6 == 0) return 0x17278;
    n += machine_hz60() ? 0 : 1;
    beep_tick();
    return 0;
}

/* ---- Registro de sprites (base del motor de interpolacion): las tres primitivas de dibujo del juego ($176D0 sprite de 32 px con mascara, $19634 bloque opaco de 32 px, $17B7A sprite de 16 px)
 * anotan sus parametros (d0 = x, d1 = y, d2 = indice en la tabla $10E6) y quien las llamo; con GODS_SKIPSPR no pintan (para ver el fondo solo) */
static FILE *spr_log; static int spr_log_init, spr_skip = -1;
static uint32_t spr_hook(int kind)
{
    if (!spr_log_init) { spr_log_init = 1; if (getenv("GODS_SPRLOG")) spr_log = fopen(getenv("GODS_SPRLOG"), "w"); }
    if (spr_skip < 0) spr_skip = getenv("GODS_SKIPSPR") ? atoi(getenv("GODS_SKIPSPR")) : 0;
    if (spr_log) fprintf(spr_log, "%llu %d %d %d %d %06X %06X %06X%c", (unsigned long long)frame_count, kind, (int16_t)d0, (int16_t)d1, (int16_t)d2, rd32(a7) & 0xFFFFFF, a5 & 0xFFFFFF, a6 & 0xFFFFFF, 10);
    if (scene_sprite_hook(kind)) return 1u;
    return (spr_skip & (1 << kind)) ? 1u : 0u;
}
extern uint64_t host_joy_block_until; void machine_set_joy(uint8_t bits); void scene_pin_cam(void);
/* prueba: GODS_GRIDLOG=1 avisa de las escrituras fuera de la rejilla de ocupacion $52A ($190 bytes) desde las instrucciones que la escriben (gen/wide_patch.py, GRIDCHK) */
void host_grid_chk(uint32_t a, uint32_t site)
{
    static int on = -1; if (on < 0) on = getenv("GODS_GRIDLOG") != NULL;
    if (!on) return;
    uint32_t g = rd32(0x52A);
    if (a < g || a >= g + 400) { static int nn; fprintf(stderr, "[f%llu] rejilla $52A: escritura fuera en %06X (rejilla %06X) desde %06X heroe %d,%d%c", (unsigned long long)frame_count, a, g, site, (int16_t)rd16(0x35E), (int16_t)rd16(0x360), 10);
        if (nn++ < 3) fprintf(stderr, "   enemigo a5=%06X (%d,%d) camara visible %d,%d oculta %d,%d d0=%d d1=%d d2=%d d3=%d d4=%08X d5=%d d6=%d d7=%d a3=%06X $766=%d $768=%d $776=%d%c", a5, (int16_t)rd16(a5), (int16_t)rd16(a5 + 2), (int16_t)rd16(0x4D6), (int16_t)rd16(0x4D8), (int16_t)rd16(0x3FFF20), (int16_t)rd16(0x3FFF22), (int16_t)d0, (int16_t)d1, (int16_t)d2, (int16_t)d3, d4, (int16_t)d5, (int16_t)d6, (int16_t)d7, a3, (int16_t)rd16(0x766), (int16_t)rd16(0x768), (int16_t)rd16(0x776), 10); }
}
/* Activacion de objetos con la camara ORIGINAL. La rutina $43B2/$43CA/$43DA del juego marca como activos (6(a0)) los objetos de la tabla $1AF62 (200 de 8 bytes: x, y, tipo, marca) que caen en la caja
 * [camara & ~31 - 64, + 384] x [camara & ~15 - 48, + 240] (camara = $4D6/$4D8) y solo se ejecuta cuando la camara se ha movido 32 px en vertical o esta alineada a 32 en horizontal. Con el area ampliada
 * esa camara es la VISIBLE (distinta de la original y alineada de otra forma), asi que se activaban otros objetos y en otros momentos: las listas de objetos a la vista ($14C6) y la IA de los enemigos
 * (volador del mundo 2) divergian del 1x. host_lscan repite la rutina con la camara oculta ($3FFF20/22) y guarda su propio mapa de activos (lact); los anotadores de la lista ($4856, $5128) solo
 * anotan los que estan activos ahi. El dibujo sigue usando los activos de la visible. Se llama en las llamadas de fuera ($3FCA, $3C54...).
 * Los objetos que el juego CREA entre dos recorridos (llave u objeto que suelta un enemigo: $84D8 busca casilla libre con $1A370 y pone la marca a 1) estan activos en 1x desde ese momento hasta el
 * siguiente recorrido; lact los daba por inactivos (la casilla estaba libre en el ultimo recorrido) y con la camara quieta no se recalculaba: el ladron del 2-1 no veia la llave que acababa de caer y
 * se iba a por el heroe. Para esas casillas (libres en el ultimo recorrido o asignadas despues por $1A370: lfree / lnew) vale la marca que puso el juego. */
static uint8_t lact[200], lbox[200], lfree[200], lnew[200]; static int lact_valid; static uint16_t l428; static int ldce;
void host_lscan(int entry)
{
    extern int host_wide;
    if (!host_wide) { lact_valid = 0; return; }
    int camx = (int16_t)rd16(0x3FFF20U), camy = (int16_t)rd16(0x3FFF22U);
    if (host_track_reset || !lact_valid) { lact_valid = 0; ldce = 0; l428 = (uint16_t)camy; entry = 0x43DA; }          /* sin mapa (nivel nuevo, partida cargada, 1x -> ampliado): ldce y l428 de antes no valen, recalcula entero */
    if (entry == 0x43CA) {
        if (camx & 31) { ldce = 0; entry = 0x43B6; }
        else if (ldce) entry = 0x43B6;
        else entry = 0x43DA;
    }
    if (entry == 0x43B6) { int dy = camy - (int16_t)l428; if (dy < 0) dy = -dy; if (!(dy & 32)) return; }
    ldce = 1; l428 = (uint16_t)camy;
    int x0 = (camx & ~31) - 64, x1 = (camx & ~31) + 384, y0 = (camy & ~15) - 48, y1 = (camy & ~15) + 240;
    for (int i = 0; i < 200; i++) {
        uint32_t a = 0x1AF62U + (uint32_t)i * 8;
        int x = (int16_t)rd16(a), y = (int16_t)rd16(a + 2);
        lbox[i] = x >= x0 && x <= x1 && y >= y0 && y <= y1;
        lfree[i] = (int16_t)rd16(a + 4) < 0; lnew[i] = 0;
        lact[i] = !lfree[i] && lbox[i];
    }
    lact_valid = 1;
    if (getenv("GODS_LSCANLOG")) fprintf(stderr, "[f%llu] lscan entry=%X cam=%d,%d vis=%d,%d lact[120]=%d lact[58]=%d reset=%d%c", (unsigned long long)frame_count, entry, camx, camy, (int16_t)rd16(0x4D6), (int16_t)rd16(0x4D8), lact[120], lact[58], host_track_reset, 10);
}
uint32_t host_scan_camx(void) { extern int host_wide; return rd16(host_wide ? 0x3FFF20U : 0x4D6U); }          /* $43CA: alineacion a 32 que decide el recorrido de activacion (ver gen/wide_patch.py): la de la camara oculta con el area ampliada */
void host_obj_new(uint32_t a5, uint32_t d6) { uint32_t idx = (a5 - 0x1AF62U) >> 3; if (!((int16_t)d6 < 0) && a5 >= 0x1AF62U && idx < 200) lnew[idx] = 1; }          /* $1A38C: $1A370 ha dado la casilla a5 para un objeto nuevo */
void host_lact_rebuild_req(void) { lact_valid = 0; }          /* mundo o parte nueva: el mapa de antes no vale (se rehace en el siguiente recorrido) */
void host_lact_rebuild(void)
{
    extern int host_wide;
    ldce = 0; lact_valid = 0;
    if (host_wide) host_lscan(0x43DA);
}
/* Rechazo entre cuerpos ($952A) con el area ampliada: el juego mira las casillas de alrededor del cuerpo en la rejilla de impactos de 48 de ancho y 1600 bytes, y las que caen FUERA de ella (el cuerpo cerca del borde
 * de la ventana) las lee de la memoria vecina (basura, igual en el 1x y en el ST). Con la rejilla grande esas casillas son del interior y valen 0, y los voladores/enemigos junto al borde decidian otro movimiento. Aqui
 * se calcula la direccion que habria con la rejilla original (indice relativo a la camara oculta) y se lee de la rejilla grande si cae dentro y de la memoria del juego si cae fuera. */
uint8_t host_peek952(uint32_t a5, int d1_3x)
{
    uint32_t g1 = host_game_g; if (!g1) return 0;
    int xw = (int16_t)rd16(a5) - (int16_t)rd16(0x3FFF20U), yw = (int16_t)rd16(a5 + 2) - (int16_t)rd16(0x3FFF22U);
    int rd = (int)lrint((double)d1_3x / hg_s), cd = d1_3x - rd * hg_s;                    /* desplazamiento de la tabla $B34E (fila * ancho + columna) */
    int idx1 = 100 + ((xw & 4) ? 1 : 0) + (xw >> 3) + 6 * (yw & ~7) + rd * 48 + cd;      /* indice en la rejilla original */
    if (idx1 >= 0 && idx1 < 1600) {
        int lin = idx1 - 100, row = lin >= 0 ? lin / 48 : -((47 - lin) / 48), col = lin - row * 48;
        int ox = ((int16_t)rd16(0x3FFF20U) - (int16_t)rd16(0x4D6U)) / 8, oy = ((int16_t)rd16(0x3FFF22U) - (int16_t)rd16(0x4D8U)) / 8;
        int64_t a = (int64_t)hg_off + (int64_t)(row + oy) * hg_s + (col + ox);
        return a >= 0 && a < hg_sz ? rd8(HG_BIG + (uint32_t)a) : 0;
    }
    return rd8(g1 + (uint32_t)idx1);
}
uint8_t host_peek952(uint32_t a5, int d1_3x);
void host_dbg952(uint32_t a5, uint32_t a3)          /* prueba (GODS_DBG952=desde,hasta): fotograma, cuerpo y casillas que mira el rechazo entre cuerpos ($952A) */
{
    static long lo = -2, hi; if (lo == -2) { const char *e = getenv("GODS_DBG952"); lo = -1; if (e) sscanf(e, "%ld,%ld", &lo, &hi); } if (lo < 0 || (long)frame_count < lo || (long)frame_count > hi) return;
    fprintf(stderr, "[f%llu] 952A cuerpo a5=%06X x,y=%d,%d a3=%06X camvis=%d,%d camoc=%d,%d casillas:", (unsigned long long)frame_count, a5, (int16_t)rd16(a5), (int16_t)rd16(a5 + 2), a3, (int16_t)rd16(0x4D6), (int16_t)rd16(0x4D8), (int16_t)rd16(0x3FFF20), (int16_t)rd16(0x3FFF22));
    fprintf(stderr, " $526=%06X d[0..7]=", rd32(0x526)); for (int i = 0; i < 8; i++) fprintf(stderr, " %d", (int16_t)rd16(0xB34E + 2 * i)); fprintf(stderr, " | ");
    for (int i = 0; i < 48; i++) { int d = (int16_t)rd16(0xB34E + 2 * i); fprintf(stderr, " %02X", host_wide ? host_peek952(a5, d) : rd8(a3 + (uint32_t)d)); }
    fprintf(stderr, "%c", 10);
}
int host_lact_ok(uint32_t a0, int rx, int ry)          /* el anotador de la lista: 1 si el objeto $a0 esta activo con la camara original (si aun no hay mapa, la ventana de antes) */
{
    uint32_t idx = (a0 - 0x1AF62U) >> 3;
    if (!lact_valid || a0 < 0x1AF62U || idx >= 200) return !(rx < -64 || rx >= 352 || ry < -64 || ry >= 224);
    if (lfree[idx] || lnew[idx]) return rd16(a0 + 6U) != 0;          /* creado despues del ultimo recorrido: la marca que le puso el juego (en 1x, igual hasta el siguiente) */
    return lact[idx];
}
int host_lact_obj(uint32_t a0)          /* $4712, solo en la prueba GODS_PARITY (todo como en 1x, sin animar nada fuera de la ventana original): 1 si el objeto $a0 se actualiza (caja de activacion de la camara original) */
{
    extern int host_wide; uint32_t idx = (a0 - 0x1AF62U) >> 3;
    static int par = -1; if (par < 0) par = getenv("GODS_PARITY") != NULL;
    extern int host_spr_stale(void);
    if (!host_wide || !(par || host_spr_stale()) || a0 < 0x1AF62U || idx >= 200) return 1;          /* con los sprites de otra parte cargados (tras la puntuacion del 2-2 hasta salir de la tienda) tampoco se actualiza nada fuera de la caja original: los jarrones de la parte b soltaban sus serpientes con los datos de la parte a y morian al momento (dos joyas en el suelo) */
    if (lact_valid) return lfree[idx] || lnew[idx] || lbox[idx];
    int camx = (int16_t)rd16(0x3FFF20U), camy = (int16_t)rd16(0x3FFF22U), x = (int16_t)rd16(a0), y = (int16_t)rd16(a0 + 2);          /* aun sin mapa (nivel recien empezado): la caja con la camara original de ahora */
    return x >= (camx & ~31) - 64 && x <= (camx & ~31) + 384 && y >= (camy & ~15) - 48 && y <= (camy & ~15) + 240;
}
int host_occ_skip(int rx, int ry) { static int a = 99999, b, c, d; if (a == 99999) { const char *e = getenv("GODS_OCCWIN"); a = -64; b = 352; c = -64; d = 224; if (e) sscanf(e, "%d,%d,%d,%d", &a, &b, &c, &d); } return rx < a || rx >= b || ry < c || ry >= d; }          /* posicion respecto a la camara oculta fuera de la ventana original (la rejilla de ocupacion solo la cubre a ella) */
int host_occ_grid_out(int rx, int ry) { return rx < -160 || rx >= 480 || ry < -64 || ry >= 256; }          /* posicion (respecto a la camara oculta) fuera de la rejilla de ocupacion $52A: 20 columnas de 32 px desde -160 y 20 filas de 16 px desde -64 ($AD0E). El relleno de caminos ($A9E6) desde ahi escribiria fuera; dentro (aunque sea fuera de la pantalla original, p. ej. el ladron en la plataforma de la puerta) se hace como en el original */
/* Palancas de clase 3 de los tipos 24 y 25 (subida / bajada). Los niveles las ponen en los mundos 1, 2 (22 en la parte a, seis de ellas junto a las puertas del pasillo; 16 en la b) y 4 (una), pero el banco de sprites de objetos
 * de los mundos 2 y 4 de ST tiene en los sprites 194 y 195 (tipo + 170) la copa dorada (mundo 2) o una gema (mundo 4): salian copas y gemas "volando" pegadas a la pared que no se pueden coger (clase 3).
 * En el mundo 1 de ST y en la version de Amiga (mapas completos) son la placa con la palanca. Los dos graficos estan en la hoja comun de objetos del disco (cobj1.pi1, fila 16, columnas de 16 px 4 y 5):
 * se sacan de ahi al arrancar y, si el nivel tiene objetos de tipo 24 o 25 y el sprite 194 de su banco no es la palanca, las entradas 194 y 195 de la tabla de sprites ($10E6: 8 bytes, +4 = grafico)
 * se apuntan a una copia en LEVER_GFX (RAM del anfitrion, por encima del primer MB: al cargar una partida se borra y se vuelve a escribir). Las demas entradas (la copa que se recoge, tipo 28) no se tocan. */
#define LEVER_GFX 0x3E0000u
static uint8_t lever_bits[2][15 * 8]; static int lever_ok = -1;
static int lever_load(void)
{
    if (lever_ok >= 0) return lever_ok;
    extern size_t skin_st_file(const char *name, uint8_t *out, size_t max);
    static uint8_t pi1[32034 + 512]; int nz = 0;
    lever_ok = 0;
    if (skin_st_file("cobj1.pi1", pi1, sizeof pi1) < 32034) return 0;
    for (int k = 0; k < 2; k++) for (int r = 0; r < 15; r++) { memcpy(lever_bits[k] + r * 8, pi1 + 34 + (16 + r) * 160 + (4 + k) * 8, 8); for (int b = 0; b < 8; b++) nz |= lever_bits[k][r * 8 + b]; }
    lever_ok = nz != 0;
    return lever_ok;
}
void host_levers_fix(void)
{
    static int off = -1; if (off < 0) off = getenv("GODS_NOLEVERFIX") != NULL; if (off) return;          /* prueba: como el ST original (copas) */
    uint32_t tb = rd32(0x10E6U) & 0xFFFFFFu;
    if (tb < 0x400 || tb + 196 * 8 > 0x100000u) return;
    if (rd32(tb + 194 * 8 + 4) != LEVER_GFX) {
        int any = 0;
        for (int i = 0; i < 200 && !any; i++) { uint16_t ty = (uint16_t)rd16(0x1AF62U + (uint32_t)i * 8 + 4); any = ty == 24 || ty == 25; }
        if (!any || !lever_load()) return;
        uint32_t p = rd32(tb + 194 * 8 + 4) & 0xFFFFFFu; int same = p + sizeof lever_bits[0] <= 0x100000u;
        for (unsigned b = 0; same && b < sizeof lever_bits[0]; b++) same = rd8(p + b) == lever_bits[0][b];
        if (same) return;                                                   /* banco con la palanca (mundo 1) */
        wr32(tb + 194 * 8 + 4, LEVER_GFX); wr32(tb + 195 * 8 + 4, LEVER_GFX + 0x80);
        if (getenv("GODS_LEVERLOG")) fprintf(stderr, "[f%llu] palancas: sprites 194/195 del mundo %d -> grafico de la palanca (antes %06X)%c", (unsigned long long)frame_count, (int16_t)rd16(0x352), p, 10);
    }
    memcpy(ram + LEVER_GFX, lever_bits[0], sizeof lever_bits[0]); memcpy(ram + LEVER_GFX + 0x80, lever_bits[1], sizeof lever_bits[1]);          /* tras cargar una partida (se borra lo de encima del primer MB) */
}
/* Guardian del mundo 3 derrotado: sus dos poses de muerto (sprites 489..492, mitades de 32 x 96) estan en cguard32.pi1 (filas 96..191, x 192..319) y la carga del guardian ($3542) las copia al
 * final del banco de sprites (hasta $465D8), pero en el mundo 3 la misma carga desempaqueta despues alfils.0b3 en ($300) = $E00 + $21000 - 95 * $580 = $45574 (tabla $18CE6, parte b) y pisa
 * 490..492 (y la rejilla y la reserva de $18DA4 caen alli tambien): el jefe muerto salia con basura (ladrillos). El codigo y los datos son los del ST original. Como con las palancas, las
 * cuatro entradas de la tabla se apuntan a una copia sacada del disco en RAM del anfitrion (GUARD3_GFX), solo mientras el banco es el del guardian (las primeras filas de 489 coinciden). */
#define GUARD3_GFX 0x3E1000u
static uint8_t g3_bits[4][96 * 16]; static int g3_ok = -1;
static int g3_load(void)
{
    if (g3_ok >= 0) return g3_ok;
    extern size_t skin_st_file(const char *name, uint8_t *out, size_t max);
    static uint8_t pi1[32034 + 512]; int nz = 0;
    g3_ok = 0;
    if (skin_st_file("cguard32.pi1", pi1, sizeof pi1) < 32034) return 0;
    for (int k = 0; k < 4; k++) for (int r = 0; r < 96; r++) { memcpy(g3_bits[k] + r * 16, pi1 + 34 + (96 + r) * 160 + (12 + 2 * k) * 8, 16); for (int b = 0; b < 16; b++) nz |= g3_bits[k][r * 16 + b]; }
    g3_ok = nz != 0;
    return g3_ok;
}
static void host_guard3_fix(void)
{
    static int off = -1; if (off < 0) off = getenv("GODS_NOGUARD3FIX") != NULL; if (off) return;          /* prueba: como el ST original */
    if (rd16(0x352) != 3) return;
    uint32_t tb = rd32(0x10E6U) & 0xFFFFFFu;
    if (tb < 0x400 || tb + 493 * 8 > 0x100000u) return;
    if ((rd32(tb + 489 * 8 + 4) & 0xFFFFFFu) != GUARD3_GFX) {
        uint32_t p = rd32(tb + 489 * 8 + 4) & 0xFFFFFFu;
        if (rd16(tb + 489 * 8 + 2) != 95 || p + 16 * 16 > 0x100000u || !g3_load()) return;
        for (unsigned b = 0; b < 16 * 16; b++) if (rd8(p + b) != g3_bits[0][b]) return;          /* no es el banco del guardian (p. ej. la fuente pequena cargada encima tras el recuento) */
        for (int k = 0; k < 4; k++) wr32(tb + (uint32_t)(489 + k) * 8 + 4, GUARD3_GFX + (uint32_t)k * sizeof g3_bits[0]);
        if (getenv("GODS_GUARD3LOG")) fprintf(stderr, "[f%llu] guardian 3: sprites 489..492 -> copia del disco (antes %06X)%c", (unsigned long long)frame_count, p, 10);
    }
    memcpy(ram + GUARD3_GFX, g3_bits, sizeof g3_bits);          /* tras cargar una partida (se borra lo de encima del primer MB) */
}
/* Carga del guardian ($3542, al llegar a el): con el disco instantaneo solo quedaba el tiempo de CPU de descomprimir (un paso de 7 VBL en vez de 3: tiron del scroll) y el rotulo "LOADING PLEASE WAIT" ($373E) asomaba una
 * imagen con el heroe escondido. No se pinta el rotulo y la carga no gasta tiempo emulado: ciclos de regalo (8 VBL; si hicieran falta mas, sigue como siempre) que se retiran al volver al bucle.
 * Igual con la carga de la tienda ($378A, p. ej. al coger la pocion que llama al tendero). GODS_GLOADOLD=1: como antes. */
static int gload_on; static int32_t gload_left;
uint32_t host_gload_begin(void)
{
    static int off = -1; if (off < 0) off = getenv("GODS_GLOADOLD") != NULL;
    if (off || shop_state == 2) return 0;      /* 2: tienda al elegir nivel; alli el rotulo se ve durante el fundido y se deja */
    if (!gload_on) { gload_on = 1; gload_left = cpu_budget; cpu_budget += 8 * 313 * 508; }
    return 1;
}
/* Parte b por seleccion de nivel: el juego llega a ella con los sprites de la tienda cargados encima de los del nivel (la tienda del paso de parte) y carga los del nivel al salir de ella
 * ($13F1E -> $36B4). La tienda al elegir nivel la hace el anfitrion y al acabar devuelve la memoria de antes (otra vez los de la tienda), y sin ella no se pasa por ninguna: los
 * enemigos salian con trozos de la fuente de letras (el tirador lateral del 4-2). Cuando ya no queda tienda pendiente se cargan los del nivel con la rutina del juego, sin gastar
 * tiempo emulado y devolviendo las dos paginas de pantalla (una le sirve al cargador de sitio de paso: la raya de abajo parpadeaba). */
static void lsb_sprites(void)
{
    static uint8_t pg[2][200 * 160];
    if (!lsb_spr || shop_req || shop_state || !rd16(0x3E4)) return;
    lsb_spr = 0;
    if (rd16(0x3D8) != 1) return;
    uint32_t p0 = rd32(0x110A) & 0xFFFFFF, p1 = rd32(0x110E) & 0xFFFFFF;
    if (p0 + sizeof pg[0] > RAMSZ || p1 + sizeof pg[1] > RAMSZ) return;
    if (getenv("GODS_PORTLOG")) fprintf(stderr, "[f%llu] parte b elegida: se cargan los sprites del nivel%c", (unsigned long long)frame_count, 10);
    memcpy(pg[0], ram + p0, sizeof pg[0]); memcpy(pg[1], ram + p1, sizeof pg[1]);
    int32_t left = cpu_budget; cpu_budget += 16 * 313 * 508;
    call_game(0x36B4, 0, 0, 0);
    if (cpu_budget > left) cpu_budget = left;
    memcpy(ram + p0, pg[0], sizeof pg[0]); memcpy(ram + p1, pg[1], sizeof pg[1]);
}
uint32_t host_loop_tick(void)
{
    if (gload_on) { gload_on = 0; if (cpu_budget > gload_left) cpu_budget = gload_left; }
    host_levers_fix(); host_guard3_fix();
    if (frame_count > last_loop_frame + 400) { host_track_reset = 1; lact_valid = 0; }          /* hueco muy largo (del titulo al nivel); la muerte y reaparicion dura ~70 VBL y no cuenta */
    /* primer paso del bucle de nivel tras un hueco largo (marcador de fin de nivel, reaparicion, tienda): sin esto el heroe (si el mando sigue pulsado) y la camara daban un paso de 4 px nada mas
     * desaparecer el marcador. Se anula el mando durante ese paso y la camara se queda donde estaba (scene_pin_cam, solo si el nuevo valor esta a menos de 8 px) */
    if (last_loop_frame && frame_count > last_loop_frame + 60 && !getenv("GODS_NOJOYBLOCK")) { host_joy_block_until = frame_count + 4; machine_set_joy(0); wr8(0x3A4, 0); wr8(0x1E5CF, 0); scene_pin_cam(); }
    { static int tl = -1; if (tl < 0) tl = getenv("GODS_TICKLOG") != NULL; if (tl) fprintf(stderr, "[f%llu] paso del bucle (anterior f%llu) heroe %d,%d%c", (unsigned long long)frame_count, (unsigned long long)last_loop_frame, (int16_t)rd16(0x35E), (int16_t)rd16(0x360), 10); }
    { if (frame_count > last_loop_frame + 4) run_since = frame_count;
      if (start_b_at && frame_count >= start_b_at && frame_count >= run_since + 60) { start_b_at = 0; lsb_spr = 1; last_loop_frame = frame_count; if (getenv("GODS_PORTLOG")) fprintf(stderr, "[f%llu] portal a la parte b desde el bucle (a7=%06X)%c", (unsigned long long)frame_count, a7, 10); a7 -= 4; wr32(a7, 0x3130u); return 0x13B96; } }
    { static int ld = -1; if (ld < 0) ld = getenv("GODS_LACTDUMP") != NULL;          /* prueba: objetos activos en cada paso del bucle (ampliado: lact; 1x: marcas del juego), para compararlos */
      if (ld) { extern int host_wide; char b[256]; int n = 0; for (int i = 0; i < 200 && n < 250; i++) { int on = host_wide ? (lact_valid && lact[i]) : (rd16(0x1AF62U + (uint32_t)i * 8 + 6) != 0 && (int16_t)rd16(0x1AF62U + (uint32_t)i * 8 + 4) >= 0); if (on) b[n++] = (char)('0' + (i % 64) / 8), b[n++] = (char)('a' + i % 8), b[n++] = (char)('A' + i / 64); } b[n] = 0; fprintf(stderr, "[LD f%llu] cam=%d,%d %s%c", (unsigned long long)frame_count, (int16_t)rd16(0x3FFF20), (int16_t)rd16(0x3FFF22), b, 10);
        { uint32_t h = 0; for (int i = 0; i < 200; i++) for (int k = 0; k < 6; k += 2) h = h * 31 + rd16(0x1AF62U + (uint32_t)i * 8 + (uint32_t)k); fprintf(stderr, "[LH f%llu] %08X%c", (unsigned long long)frame_count, h, 10);
          if (getenv("GODS_LACTTAB")) { fprintf(stderr, "[LT f%llu]", (unsigned long long)frame_count); for (int i = 0; i < 200; i++) fprintf(stderr, " %d,%d,%d", (int16_t)rd16(0x1AF62U + (uint32_t)i * 8), (int16_t)rd16(0x1AF62U + (uint32_t)i * 8 + 2), (int16_t)rd16(0x1AF62U + (uint32_t)i * 8 + 4)); fprintf(stderr, "%c", 10); } }
        { const char *eo = getenv("GODS_LACTOBJ"); if (eo) { uint32_t a = 0x1AF62U + (uint32_t)atoi(eo) * 8; fprintf(stderr, "[LO f%llu] obj x=%d y=%d tipo=%d marca=%d vis=%d,%d%c", (unsigned long long)frame_count, (int16_t)rd16(a), (int16_t)rd16(a + 2), (int16_t)rd16(a + 4), (int16_t)rd16(a + 6), (int16_t)rd16(0x4D6), (int16_t)rd16(0x4D8), 10); } } } }
    { static int phx = -99999, phy; int hx = (int16_t)rd16(0x35E), hy = (int16_t)rd16(0x360); if (phx != -99999 && (abs(hx - phx) > 64 || abs(hy - phy) > 64)) host_hero_jump_frame = frame_count; phx = hx; phy = hy; }          /* teletransporte, puerta, reaparicion: el heroe salta de sitio (host_blk_ff) */
    text_on = 0; at_title = 0; last_loop_frame = frame_count; scene_loop_tick();
    uint32_t r = shop_tick(); if (!r) lsb_sprites(); return r;
}
/* marcas de orden en el registro de sprites (rutinas del marcador y del fondo) */
void scene_mark(uint32_t addr);
uint32_t host_mk_5824(void) { scene_mark(0x5824); return 0; }
uint32_t host_mk_5dac(void) { scene_mark(0x5dac); return 0; }
uint32_t host_mk_55ae(void) { scene_mark(0x55ae); return 0; }
uint32_t host_mk_5d10(void) { scene_mark(0x5d10); return 0; }
uint32_t host_mk_3cc6(void) { scene_mark(0x3cc6); return 0; }
uint32_t host_mk_584e(void) { scene_mark(0x584e); scene_hud_start(); return 0; }
uint32_t host_mk_4120(void) { scene_mark(0x4120); return 0; }
uint32_t host_mk_17406(void) { scene_mark(0x17406); return 0; }
uint32_t host_mk_174f6(void) { scene_mark(0x174f6); return 0; }
uint32_t host_mk_174ce(void) { scene_mark(0x174ce); return 0; }
uint32_t host_mk_18036(void) { scene_mark(0x18036); return 0; }

uint32_t host_spr_176d0(void) { return spr_hook(0); }
uint32_t host_spr_19634(void) { return spr_hook(1); }
uint32_t host_spr_17b7a(void) { return spr_hook(2); }
uint32_t host_spr_dot(void) { return spr_hook(3); }
/* Guardian del mundo 2: sus piezas se dibujan con rutinas propias (graficos de la tabla $F50 = $10E6 + $1C0 entradas: palabra de ancho -(w - 1), filas - 1, puntero; x alineada a 16):
 * $D2A4 cuerpo de 80 x 64, $D51A 48 px, $D5C0 32 px, $D662 16 px. Se anotan en la escena como columnas de 16 px (scene_sprite_strip) y el juego no las pinta. */
int scene_sprite_strip(int x, int y, int groups, int rows, uint32_t gptr, int sid, int shift);
/* Los fotogramas vienen predesplazados: el cuerpo y las piezas de $D51A en pasos de 2 px (indice + (x & 15) / 2), las de $D5C0/$D662 de 1 px (indice + (x & 15)). Se anotan con el grafico sin
 * desplazar en la x de verdad y con el indice del fotograma base: asi el suavizado de movimiento los empareja paso a paso como a los demas sprites. */
static uint32_t boss_spr(int groups, int rows_fixed, int half)
{
    int x = (int16_t)d0, sub = half ? (x & 15) >> 1 : (x & 15), sh = half ? (x & 14) : (x & 15), idx = (int16_t)(d2 & 0xFFFF);
    uint32_t e = (rd32(0xF50) & 0xFFFFFF) + (uint32_t)idx * 8u;
    int rows = rows_fixed ? rows_fixed : (int)rd16(e + 2) + 1;
    { static int bl = -1; if (bl < 0) bl = getenv("GODS_BOSSLOG") != NULL; if (bl) fprintf(stderr, "BOSS f%llu grupos=%d x=%d y=%d idx=%d F50=%06X 10E6=%06X filas=%d ret=%06X%c", (unsigned long long)frame_count, groups, x, (int16_t)d1, idx, rd32(0xF50) & 0xFFFFFF, rd32(0x10E6) & 0xFFFFFF, rows, rd32(a7) & 0xFFFFFF, 10); }
    return scene_sprite_strip(x & ~15, (int16_t)d1, groups, rows, rd32(e + 4) & 0xFFFFFF, idx - sub + 0x1C0, sh) ? 1u : 0u;
}
uint32_t host_spr_d2a4(void) { return boss_spr(5, 64, 1); }
/* Mesas y altares (sprites de 48 px como el 283 y el 284 del mundo 2): la rutina de objetos los dibuja en $4D48 con la rutina generica de anchura variable $1FAFC
 * (d0 = x, d1 = y de pantalla, d2 = sprite de la tabla $10E6: anchura -(w - 1), filas - 1, puntero; $1087 bit 1: se desplaza x & 15 al dibujar), que no pasaba por las primitivas
 * registradas: en el area ampliada (y a 1x con movimiento suave) no se veian y las velas y los libros quedaban flotando. Se anotan como columnas de 16 px; 1 = el juego no lo pinta */
uint32_t host_spr_obj_wide(void)
{
    extern uint32_t scene_strip_ret;
    int idx = (int16_t)(d2 & 0xFFFF); uint32_t e = (rd32(0x10E6) & 0xFFFFFF) + (uint32_t)idx * 8u;
    int w = (int16_t)rd16(e), rr = (int16_t)rd16(e + 2);
    if (w >= 0 || rr < 0) return 0;                                       /* (otros formatos: el juego lo dibuja) */
    int groups = (-w + 1 + 15) / 16;
    scene_strip_ret = 0x4D5E; uint32_t r = scene_sprite_strip((int16_t)d0, (int16_t)d1, groups, rr + 1, rd32(e + 4) & 0xFFFFFF, idx, 0) ? 1u : 0u; scene_strip_ret = 0;
    { static int bl = -1; if (bl < 0) bl = getenv("GODS_BOSSLOG") != NULL; if (bl) fprintf(stderr, "OBJ48 f%llu x=%d y=%d sprite=%d grupos=%d filas=%d -> %u%c", (unsigned long long)frame_count, (int16_t)d0, (int16_t)d1, idx, groups, rr + 1, r, 10); }
    return r;
}
/* Calavera del guardian final (mundo 4): $BF7C dibuja sus piezas con una lista (dx, dy, tipo) y por cada tipo una rutina distinta ($17B7A, $176D0 y la generica $1FAFC, esta con un jsr indirecto
 * en $BFBA que no pasaba por las primitivas registradas): las piezas de $1FAFC no se anotaban y en el area ampliada (o con movimiento suave) la calavera salia a trozos. Gancho a la entrada de
 * $1FAFC solo cuando viene de $BFBC: se anota la pieza como columnas de 16 px y se vuelve sin dibujar. $1087 = 8 (sin bit 1): la x se alinea a 16. 1 = anotada */
uint32_t host_spr_boss_gen(void)
{
    extern uint32_t scene_strip_ret;
    if ((rd32(a7) & 0xFFFFFF) != 0xBFBC) return 0;
    int idx = (int16_t)(d2 & 0xFFFF), x = (int16_t)d0; uint32_t e = (rd32(0x10E6) & 0xFFFFFF) + (uint32_t)idx * 8u;
    int w = (int16_t)rd16(e), rr = (int16_t)rd16(e + 2);
    if (w >= 0 || rr < 0 || (ram[0x1087] & 0x20)) return 0;                                       /* (otros formatos: el juego lo dibuja) */
    int groups = (-w + 1 + 15) / 16, shift = 0;
    if (ram[0x1087] & 2) { shift = x & 15; } x &= ~15;
    scene_strip_ret = 0xBFBC; uint32_t r = scene_sprite_strip(x, (int16_t)d1, groups, rr + 1, rd32(e + 4) & 0xFFFFFF, idx, shift) ? 1u : 0u; scene_strip_ret = 0;
    { static int bl = -1; if (bl < 0) bl = getenv("GODS_BOSSLOG") != NULL; if (bl) fprintf(stderr, "BOSSGEN f%llu x=%d y=%d sprite=%d grupos=%d filas=%d -> %u%c", (unsigned long long)frame_count, x, (int16_t)d1, idx, groups, rr + 1, r, 10); }
    return r;
}
uint32_t host_spr_d51a(void) { return boss_spr(3, 0, 1); }
uint32_t host_spr_d5c0(void) { return boss_spr(2, 0, 0); }
uint32_t host_spr_d662(void) { return boss_spr(1, 0, 0); }                                       /* $C9F0: punto de 2x2 (particulas del guardian), d0 = x, d1 = y de pantalla; a0 = su ficha en la tabla $10EE */

/* RUNME salta la proteccion: el cargador de ficheros "vuelve" al codigo cargado en $44FF4 -> se sigue en $6368 */
uint32_t host_prot_skip(void)
{
    if (rd32(a7) == 0x44ff4) { if (getenv("GODS_PROGLOG")) fprintf(stderr, "proteccion omitida%c", 10); return 0x6368; }
    return 0;
}

/* ---------------------------------------------------------------------------- TOS */
extern int tos_log_reads;
void tos_wr8(uint32_t a, uint8_t v) { if (a < RAMSZ) ram[a] = v; }

#define TOS_MAGIC 0xE00000u
int host_trap(int n, uint32_t ret)
{
    uint32_t vec = rd32(0x80 + 4 * (uint32_t)n);
    if (getenv("GODS_TRAPLOG")) fprintf(stderr, "[f%llu] TRAP %d fn=%u a7=%06X ret=%06X vec=%06X%c",
        (unsigned long long)frame_count, n, rd16(a7), a7, ret, vec, 10);
    if ((vec & 0xFFFF00u) != TOS_MAGIC) {            /* el juego instalo su propio gestor: excepcion normal */
        uint32_t sr = get_sr();
        if (!(sr & 0x2000)) { uint32_t t = a7; a7 = other_sp; other_sp = t; }
        sr_sys = (sr | 0x2000) & 0xFF00 & ~0x8000u;
        a7 -= 6; wr16(a7, sr); wr32(a7 + 2, ret);
        call_dynamic(vec);
        return ret_addr != ret;                      /* el gestor no hizo RTE a la instruccion siguiente: se abandona esta rutina */
    }
    uint32_t a = a7, fnum = rd16(a);
    if (n == 14) {
        switch (fnum) {
        case 5:  { uint32_t phys = rd32(a + 6); int rez = (int16_t)rd16(a + 10);
                   if (phys != 0xFFFFFFFFu) { wr8(0xFF8201, phys >> 16); wr8(0xFF8203, phys >> 8); wr8(0xFF820D, phys); }
                   if (rez >= 0) wr8(0xFF8260, rez & 3);
                   break; }
        case 8:  { uint32_t buf = rd32(a + 2); int sec = rd16(a + 12), trk = rd16(a + 14), side = rd16(a + 16), cnt = rd16(a + 18);
                   uint32_t lba = ((uint32_t)trk * 2 + side) * 10 + (sec - 1);
                   if (getenv("GODS_DISKLOG")) fprintf(stderr, "[f%llu] FLOPRD lba %u x%d -> %06X%c", (unsigned long long)frame_count, lba, cnt, buf, 10);
                   d0 = tos_read_sectors(cur_disk(), lba, cnt, buf) ? (uint32_t)-1 : 0;
                   break; }
        case 2: case 3: d0 = (rd8(0xFF8201) << 16) | (rd8(0xFF8203) << 8) | rd8(0xFF820D); break;
        case 4:  d0 = 0; break;
        case 6:  { uint32_t p = rd32(a + 2); for (int i = 0; i < 16; i++) wr16(0xFF8240 + 2 * i, rd16(p + 2 * i) & 0x0FFF); break; }
        case 37: { uint64_t f = frame_count; while (frame_count == f) yield_to_host(RC_BUDGET); break; }      /* Vsync */
        default: fprintf(stderr, "XBIOS %u sin implementar%c", fnum, 10); break;
        }
    } else if (n == 13) {
        switch (fnum) {
        case 5:  { uint32_t ad = (rd16(a + 2) & 0xFFFF) * 4, nv = rd32(a + 4); d0 = rd32(ad); if (nv != 0xFFFFFFFFu && ad < 0x400) wr32(ad, nv); break; }
        case 11: d0 = 0; break;
        default: fprintf(stderr, "BIOS %u sin implementar%c", fnum, 10); break;
        }
    } else {
        switch (fnum) {
        case 0x20: d0 = 0; break;
        default: fprintf(stderr, "GEMDOS %u sin implementar (ret=%06X a7=%06X)%c", fnum, ret, a7, 10); rt_dump_ring(); break;
        }
    }
    return 0;
}

/* ---------------------------------------------------------------------------- arranque desde el disquete */
int machine_boot_native(const char *go1, const char *go2)
{
    int rc = tos_load_disks(go1, go2);
    if (rc) return rc;
    memset(ram, 0, RAMSZ);
    machine_hw_reset();
    uint32_t n;
    memcpy(ram + 0x8000, tos_disk(0, &n), 512);
    wr32(0x42e, 0x400000); wr16(0x4a6, 2);
    wr32(0x84, TOS_MAGIC + 1); wr32(0xB4, TOS_MAGIC + 13); wr32(0xB8, TOS_MAGIC + 14);
    d0 = d1 = d2 = d3 = d4 = d5 = d6 = d7 = a0 = a1 = a2 = a3 = a4 = a5 = a6 = 0;
    a7 = 0x7000; other_sp = 0; sr_sys = 0x2700; set_ccr(0);
    native_set_dispatch(prog_dispatch);
    native_start(0x8000);
    return 0;
}


/* Cuadro final del juego ($3436): el disco trae vacia la rutina $1E98A, a la que el juego llama con a0 = paleta del cuadro recien copiado a la pagina; sin ella el cuadro no sale de
   negro tras el fundido. Solo en esa llamada (retorno $3430): se vuelca la paleta a $10BA y se avisa al VBL ($10B8), que la pone en el hardware. */
void host_end_palette(void)
{
    if ((rd32(a7) & 0xFFFFFF) != 0x3430) return;
    uint32_t p = a0 & 0xFFFFFF;
    for (int i = 0; i < 16; i++) wr16(0x10BA + (uint32_t)i * 2u, rd16(p + (uint32_t)i * 2u));
    wr16(0x10B8, 0xFFFF);
    { extern void amiga_end_music(void); amiga_end_music(); }          /* musica del cuadro final: el modulo de la intro desde su segundo 15 */
}

/* Puertas heredadas (ver gen/wide_patch.py): vacia la lista de puertas ($1A7AE: 10 entradas de 8 bytes, x, y, tipo, datos) como hace $1A5EA al cargar un nivel. */
void host_clear_doors(void) { for (uint32_t i = 0; i < 10; i++) { wr16(0x1A7AEu + i * 8, 0xFFFF); wr16(0x1A7AEu + i * 8 + 2, 0xFFFF); wr16(0x1A7AEu + i * 8 + 4, 0xFFFF); } }
