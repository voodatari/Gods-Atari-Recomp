/*
 * amsnd.c - Motor de sonido de la version de Amiga de Gods (efectos y melodias cortas), ejecutado tal cual.
 *
 * El programa del juego (bm.2 de Disk.1) lleva el motor de sonido de Richard Joseph: un secuenciador de 4 voces con envolventes, vibrato y
 * programas de sonido. Aqui se recompila ese codigo (gen/out_am, generado con gen.py a partir de la imagen, como el del Atari) y se ejecuta
 * sobre una memoria de Amiga de 512 KB con la imagen de bm.2 y los bancos de muestras (sound1.bin, sound2.bin) leidos de los discos
 * originales en tiempo de ejecucion. El chip de audio (Paula) se emula aqui: DMA de las 4 voces, periodos, volumenes e interrupciones de
 * audio (nivel 4), que el motor usa para encadenar bloques de muestras.
 *
 * 16 canales: el motor original solo tiene 4 voces y un efecto nuevo corta a otro de menor prioridad. Con la opcion de 16 canales se
 * ejecutan 4 copias independientes del motor (cada una con su memoria y su Paula) y cada efecto nuevo va a la copia que tenga voces libres.
 *
 * Uso desde el anfitrion: amsnd_trigger(id, prio) pide un efecto (la API del juego: jsr $1faf6 con d0 = id, d1 = prioridad);
 * amsnd_render(n, out) avanza el motor un fotograma (50 Hz: una llamada al "tick" del VBL) y produce n muestras estereo.
 */
#define AMIGA_MEM
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "cpu.h"
#include "am.h"
#include "audio.h"

uint8_t *amem;                                             /* memoria de la instancia en curso */
int am_dispatch(uint32_t pc);

const uint8_t *amiga_disk(int n, size_t *len);
int amiga_dir_file(const uint8_t *disk, size_t dlen, int index, char *name, unsigned *lba, unsigned *cnt);
size_t amiga_depack(const uint8_t *src, size_t srclen, uint8_t *out, size_t outmax);
extern int amiga_filter;
int amsnd_poly = 1;                                        /* 1 = 16 canales (4 copias del motor), 0 = 4 canales como el original */
/* Opciones: sonido posicional (cada voz de Paula se coloca en el panorama y con el volumen que le da la posicion en pantalla de quien pide el efecto, ver hostfns.c; desactivado: las voces 0 y 3
 * a la izquierda y 1 y 2 a la derecha, como el Amiga) y reverberacion de los efectos (sala de piedra grande: cueva o iglesia), con o sin los disparos del heroe */
int amsnd_positional, amsnd_reverb, amsnd_reverb_shots;
/* Ajustes (menu de sonido y options.json). Posicional: volumen y panorama en el borde de la pantalla, margen fuera de ella (fraccion del ancho) en el que llegan al extremo y volumen mas alla.
 * Reverberacion: nivel (1 = el de partida), tamano de la sala (cola), amortiguacion de agudos de la cola, predemora (ms), primeras reflexiones (1 = el de partida), cortes de graves y agudos de
 * lo que entra (Hz) y cuanto de la musica de la partida (la del Atari; la de la intro de Amiga no) entra en ella */
float amsnd_pos_edge_vol = 0.10f, amsnd_pos_edge_pan = 0.90f, amsnd_pos_margin = 0.10f, amsnd_pos_far_vol = 0.0f, amsnd_pos_death_min = 0.6f;
float amsnd_rv_level = 1.0f, amsnd_rv_size = 0.85f, amsnd_rv_damp = 0.35f, amsnd_rv_pre = 32.0f, amsnd_rv_er = 1.0f, amsnd_rv_lowcut = 140.0f, amsnd_rv_highcut = 6500.0f, amsnd_rv_music = 1.0f;

/* ------------------------------------------------------------------------------------------------ Paula */
#define PAULA_CLK 3546895.0                                /* reloj de Paula (PAL) */
typedef struct {
    uint32_t lc, ptr;                                      /* AUDxLC y direccion de la palabra siguiente */
    uint16_t len, cnt, per, vol;                           /* AUDxLEN, palabras que quedan, AUDxPER, AUDxVOL */
    int on, started;                                       /* DMA activada; la primera palabra ya se leyo */
    int bytepos;                                           /* 0 / 1: byte de la palabra actual */
    uint16_t word;                                         /* palabra que se esta tocando */
    int per_cnt;                                           /* ciclos que faltan para el proximo byte */
    int8_t out;
} Chan;

#define NINST 4
typedef struct {
    uint8_t *mem;
    Chan ch[4];
    uint16_t dmacon, intena, intreq, adkcon;
    int in_isr;
    int loop_left[128];
    double acc;                                            /* ciclos de Paula acumulados entre muestras */
    float lp[2];                                           /* filtro paso bajo de salida */
    float lpw[2];                                          /* el mismo filtro para lo que va a la reverberacion */
    float vl[4], vr[4], vs[4];                             /* sonido posicional: ganancia izquierda y derecha de cada voz y envio a la reverberacion (segun el efecto que suena en ella) */
    float tl[4], tr[4]; int vid[4];                        /* ganancias a las que van (un bucle que se mueve, como los pinchos, se desliza en ~10 ms) y efecto de cada voz */
} Inst;
static Inst inst[NINST];
static Inst *cur;

static void use(int i) { cur = &inst[i]; amem = cur->mem; }
static void voice_pos(Inst *x, int k, float pan, float gain, int fl);

static void irq_set(int n) { cur->intreq |= (uint16_t)(0x80 << n); }

uint32_t am_io_read(uint32_t a, int size)
{
    a &= 0xFFFFFFu;
    uint32_t r = 0;
    if (a >= 0xDFF000 && a < 0xE00000) {
        uint32_t o = a & 0x1FE;
        if (o == 0x002) r = cur->dmacon & 0x03FF;          /* DMACONR (sin bits de "ocupado") */
        else if (o == 0x01C) r = cur->intena;
        else if (o == 0x01E) r = cur->intreq;
        if (size == 1) r = (a & 1) ? (r & 0xFF) : (r >> 8);
        return r;
    }
    return 0;
}

static int am_log = -1;
static void reg_write16(uint32_t o, uint32_t v)
{
    v &= 0xFFFF;
    if (am_log < 0) am_log = getenv("GODS_AMLOG") != NULL;
    if (am_log) fprintf(stderr, "am%d: [%06X] reg %03X <- %04X%c", (int)(cur - inst), (unsigned)a7, (unsigned)o, (unsigned)v, 10);
    if (o >= 0x0A0 && o < 0x0E0) {
        Chan *c = &cur->ch[(o - 0x0A0) >> 4];
        switch (o & 0xF) {
        case 0x0: c->lc = (c->lc & 0x0000FFFFu) | ((v & 0x7) << 16); break;
        case 0x2: c->lc = (c->lc & 0xFFFF0000u) | (v & 0xFFFE); break;
        case 0x4: c->len = (uint16_t)v; break;
        case 0x6: { static double ps = -1; if (ps < 0) ps = getenv("GODS_AMPERSCALE") ? atof(getenv("GODS_AMPERSCALE")) : 1.0; c->per = (uint16_t)((ps != 1.0 && v > 1 && v < 3000) ? v * ps : v); } break;          /* GODS_AMPERSCALE: prueba, multiplica los periodos de todas las voces */
        case 0x8: c->vol = (uint16_t)(v & 0x7F); break;
        }
        return;
    }
    switch (o) {
    case 0x096: {                                          /* DMACON: bit 15 = poner / quitar */
        uint16_t old = cur->dmacon;
        if (v & 0x8000) cur->dmacon |= (uint16_t)(v & 0x7FFF); else cur->dmacon &= (uint16_t)~(v & 0x7FFF);
        for (int n = 0; n < 4; n++) {
            int was = (old & 0x200) && (old & (1 << n)), now = (cur->dmacon & 0x200) && (cur->dmacon & (1 << n));
            Chan *c = &cur->ch[n];
            if (now && !was && getenv("GODS_AMDMA")) fprintf(stderr, "dma ch%d lc=%06X len=%u per=%u vol=%u%c", n, (unsigned)c->lc, (unsigned)c->len, (unsigned)c->per, (unsigned)c->vol, 10);
            if (now && !was) { static int sl = -1; if (sl < 0) sl = getenv("GODS_AMSTART") != NULL; if (sl) { extern uint64_t frame_count; extern int am_in_trig; fprintf(stderr, "[f%llu] copia %d voz %d arranca nota (efecto %d, %s) vol %.2f/%.2f%c", (unsigned long long)frame_count, (int)(cur - inst), n, cur->vid[n], am_in_trig ? "al pedirlo" : "despues", cur->tl[n], cur->tr[n], 10); } }          /* prueba */
            if (now && !was) { c->on = 1; c->started = 0; c->ptr = c->lc; c->cnt = c->len; c->per_cnt = 1; c->bytepos = 1; }
            if (!now && was) { c->on = 0; c->out = 0; }
        }
        break;
    }
    case 0x09A: if (v & 0x8000) cur->intena |= (uint16_t)(v & 0x7FFF); else cur->intena &= (uint16_t)~(v & 0x7FFF); break;
    case 0x09C: if (v & 0x8000) cur->intreq |= (uint16_t)(v & 0x7FFF); else cur->intreq &= (uint16_t)~(v & 0x7FFF); break;
    case 0x09E: if (v & 0x8000) cur->adkcon |= (uint16_t)(v & 0x7FFF); else cur->adkcon &= (uint16_t)~(v & 0x7FFF); break;
    default: break;
    }
}

void am_io_write(uint32_t a, int size, uint32_t v)
{
    a &= 0xFFFFFFu;
    if (a < 0xDFF000 || a >= 0xE00000) return;
    uint32_t o = a & 0x1FE;
    if (size == 4) { reg_write16(o, v >> 16); reg_write16(o + 2, v & 0xFFFF); }
    else if (size == 2) reg_write16(o, v);
    else reg_write16(o, (a & 1) ? (v & 0xFF) : ((v & 0xFF) << 8));
}

/* Una palabra mas de la voz: se recarga el puntero cuando se acaba el bloque y se pide la interrupcion de audio */
static void fetch_word(int n)
{
    Chan *c = &cur->ch[n];
    c->word = (uint16_t)((amem[c->ptr & (RAMSZ - 1)] << 8) | amem[(c->ptr + 1) & (RAMSZ - 1)]);
    c->ptr += 2;
    if (c->cnt > 0) c->cnt--;
    if (c->cnt == 0) { c->ptr = c->lc; c->cnt = c->len; irq_set(n); }   /* fin de bloque: recarga y interrupcion */
    if (!c->started) irq_set(n);                           /* al arrancar la DMA tambien se pide la interrupcion (el motor cuenta dos: arranque y fin del primer pase) */
    c->started = 1;
}

static void paula_cck(void)
{
    for (int n = 0; n < 4; n++) {
        Chan *c = &cur->ch[n];
        if (!c->on) continue;
        if (--c->per_cnt > 0) continue;
        c->per_cnt = c->per < 113 ? 113 : c->per;
        if (c->bytepos == 1) { fetch_word(n); c->bytepos = 0; c->out = (int8_t)(c->word >> 8); }
        else { c->bytepos = 1; c->out = (int8_t)(c->word & 0xFF); }
    }
}

/* ------------------------------------------------------------------------------------------------ ejecucion del codigo del Amiga */
typedef struct { uint32_t d[8], a[8]; uint8_t fx, fn, fz, fv, fc; uint32_t sr_sys, other_sp, resume_pc, ret_addr; } Ctx;
static void ctx_save(Ctx *x)
{
    x->d[0] = d0; x->d[1] = d1; x->d[2] = d2; x->d[3] = d3; x->d[4] = d4; x->d[5] = d5; x->d[6] = d6; x->d[7] = d7;
    x->a[0] = a0; x->a[1] = a1; x->a[2] = a2; x->a[3] = a3; x->a[4] = a4; x->a[5] = a5; x->a[6] = a6; x->a[7] = a7;
    x->fx = fx; x->fn = fn; x->fz = fz; x->fv = fv; x->fc = fc; x->sr_sys = sr_sys; x->other_sp = other_sp; x->resume_pc = resume_pc; x->ret_addr = ret_addr;
}
static void ctx_load(const Ctx *x)
{
    d0 = x->d[0]; d1 = x->d[1]; d2 = x->d[2]; d3 = x->d[3]; d4 = x->d[4]; d5 = x->d[5]; d6 = x->d[6]; d7 = x->d[7];
    a0 = x->a[0]; a1 = x->a[1]; a2 = x->a[2]; a3 = x->a[3]; a4 = x->a[4]; a5 = x->a[5]; a6 = x->a[6]; a7 = x->a[7];
    fx = x->fx; fn = x->fn; fz = x->fz; fv = x->fv; fc = x->fc; sr_sys = x->sr_sys; other_sp = x->other_sp; resume_pc = x->resume_pc; ret_addr = x->ret_addr;
}

void am_call_dynamic(uint32_t pc)
{
    pc &= 0xFFFFFFu;
    if (!am_dispatch(pc)) {
        static int warned; if (!warned++) fprintf(stderr, "amsnd: salto a codigo no recompilado %06X%c", pc, 10);
    }
}
void am_call_unwind(uint32_t expect, uint32_t got) { (void)expect; (void)got; }
void am_rte_return(void) { uint32_t sr = rd16(a7); ret_addr = rd32(a7 + 2); a7 += 6; set_sr(sr); }

#define AM_STACK  0x7F000u
#define AM_SENT   0xDEAD00u
static int g_ready, g_fail;

/* Ejecuta la rutina fn como una subrutina (con los registros d0/d1 dados) en la instancia en curso */
static void am_call(void (*fn)(void), uint32_t rd0, uint32_t rd1)
{
    Ctx save; ctx_save(&save);
    sr_sys = 0x2000; resume_pc = 0; a7 = AM_STACK;
    d0 = rd0; d1 = rd1;
    a7 -= 4; wr32(a7, AM_SENT);                           /* direccion de retorno centinela */
    fn();
    ctx_load(&save);
}
static void am_irq4(void)
{
    Ctx save; ctx_save(&save);
    sr_sys = 0x2000; resume_pc = 0; a7 = AM_STACK;
    a7 -= 6; wr16(a7, 0x2000); wr32(a7 + 2, AM_SENT);     /* marco de excepcion: SR + PC */
    am_01F9EA();                                          /* vector de nivel 4: la rutina de interrupcion de audio */
    ctx_load(&save);
}

/* ------------------------------------------------------------------------------------------------ datos y arranque */
static int load_bank(const uint8_t *disk, size_t dl, int index, uint8_t *mem, uint32_t addr, uint32_t maxlen)
{
    char nm[64]; unsigned lba, cnt;
    if (!amiga_dir_file(disk, dl, index, nm, &lba, &cnt) || (size_t)(lba + cnt) * 512 > dl) return 0;
    size_t n = (size_t)cnt * 512; if (n > maxlen) n = maxlen;
    memcpy(&mem[addr], disk + (size_t)lba * 512, n);
    return 1;
}

/* Un efecto unico suena si su marca (byte 1 de su entrada) esta en la tabla de voces del motor ($207A6..): asi lo comprueba el propio motor. Si otro efecto de mas prioridad le quito la voz,
 * hay que dejar que se vuelva a lanzar. */
static int still_playing(int i, int id)
{
    uint8_t marker = inst[0].mem[0x20BCE + id * 6 + 1];
    for (int k = 0; k < 4; k++) if (inst[i].mem[0x207A6 + k] == marker) return 1;
    return 0;
}
static int loop_inst[128];                                  /* copia del motor en que suena un bucle gobernado por el juego (-1 = ninguna) */
static uint8_t bank_s1[0x8000], bank_s2[0x2000], bank_s3[0x2000];
static size_t len_s1, len_s2, len_s3;
static int g_bank, g_world_hint = 1;
static void apply_bank(uint8_t *mem, int bank)
{
    memcpy(&mem[0x31FDE], bank_s1, len_s1);
    if (bank == 3) memcpy(&mem[0x35DAC], bank_s3, len_s3); else if (bank == 2) memcpy(&mem[0x3822E], bank_s2, len_s2);          /* 1 = solo sound1.bin (prueba) */
}
/* Banco de muestras segun el codigo de Amiga: el nivel arranca (y la tienda) solo con sound1.bin ($2B52, $135A8...). El solape de sound2.bin ($3822E) o sound3.bin ($35DAC) lo carga
 * $3186..$31C4 cuando el guardian activa $258 ($B02C, $B0C4, $B168, $B1AE -> $30DA): w = mundo ($1D4 = $352 del Atari), stage = $25A (= $3D8 del Atari; 2 al cargarlo, 3 despues; 0/1 en el
 * resto). Mundo par -> sound2, impar -> sound3 (btst #0,$1D5). Comprobado con audio de Amiga real en el mundo 1: el grito (efecto 44, $35DAC) coincide con sound1 y no con sound3. */
void amsnd_set_world(int w, int stage)
{
    if (w < 1 || w > 4) return;
    g_world_hint = w;
    if (!g_ready || getenv("GODS_AMBANK")) return;
    int bank = (stage == 2 || stage == 3) ? ((w & 1) ? 3 : 2) : 1;
    if (bank == g_bank) return;
    if (getenv("GODS_SFXLOG")) fprintf(stderr, "banco de muestras %d -> %d (mundo %d, etapa %d)%c", g_bank, bank, w, stage, 10);
    for (int i = 0; i < NINST; i++) apply_bank(inst[i].mem, bank);
    g_bank = bank;
}
/* Sonidos del menu del port: los del menu del titulo, el efecto 22 al mover el cursor y el 33 al disparar sobre una opcion. Se sintetizan una sola vez al arrancar
 * el motor, en la ultima copia (que despues se deja como recien iniciada), y se mezclan aparte: asi suenan con el menu abierto sin mover los efectos de la partida,
 * que estan en pausa */
#define CLICK_MAX (AUDIO_FS * 3 / 2)
static float click_buf[2][2 * CLICK_MAX]; static int click_n[2];
static int idle(int i);
static void synth_inst(int i, int n, float *out);
static void render_click(void)
{
    static const int ID[2] = { 22, 33 };
    const int step = AUDIO_FS / 50, k = NINST - 1;
    for (int w = 0; w < 2; w++) {
        use(k); am_call(am_01FAF6, (uint32_t)ID[w], 100);
        int n = 0; float *buf = click_buf[w];
        while (n + step <= CLICK_MAX) {
            use(k); am_call(am_01FCB8, 0, 0); synth_inst(k, step, buf + 2 * n); n += step;
            if (idle(k) && !(cur->intreq & 0x0780)) break;
        }
        for (int i = 0; i < n; i++) { float v = (buf[2 * i] + buf[2 * i + 1]) * 0.707f; buf[2 * i] = buf[2 * i + 1] = v; }          /* centrado (en el Amiga sale por un lado) */
        click_n[w] = n;
        uint8_t *m = inst[k].mem; memcpy(m, inst[0].mem, RAMSZ); inst[k] = inst[0]; inst[k].mem = m;
    }
}
int amsnd_init(void);
const float *amsnd_menu_click(int which, int *frames)          /* 0 = mover, 1 = disparo */
{
    if (!amsnd_init() || !click_n[which]) return NULL;
    *frames = click_n[which]; return click_buf[which];
}
int amsnd_init(void)
{
    if (g_ready) return 1;
    if (g_fail) return 0;
    g_fail = 1;
    if (getenv("GODS_POSAUDIO")) amsnd_positional = atoi(getenv("GODS_POSAUDIO"));          /* pruebas sin menu */
    if (getenv("GODS_REVERB")) amsnd_reverb = atoi(getenv("GODS_REVERB"));
    if (getenv("GODS_REVERBSHOTS")) amsnd_reverb_shots = atoi(getenv("GODS_REVERBSHOTS"));
    if (getenv("GODS_REVMUSIC")) amsnd_rv_music = (float)atof(getenv("GODS_REVMUSIC"));
    size_t dl = 0; const uint8_t *d1img = amiga_disk(1, &dl);
    if (!d1img) return 0;
    char nm[64]; unsigned lba, cnt;
    /* bm.2 = fichero "bm.2" del directorio de Disk.1; se carga en $84 */
    int idx = -1;
    for (int k = 0; k < 40; k++) { if (!amiga_dir_file(d1img, dl, k, nm, &lba, &cnt)) break; if (!strcmp(nm, "bm.2")) { idx = k; break; } }
    if (idx < 0) return 0;
    amiga_dir_file(d1img, dl, idx, nm, &lba, &cnt);
    static uint8_t prog[1 << 20];
    size_t pl = amiga_depack(d1img + (size_t)lba * 512, dl - (size_t)lba * 512, prog, sizeof prog);
    if (pl < 0x30000 || 0x84 + pl > 0x70000) return 0;
    for (int i = 0; i < NINST; i++) { inst[i].mem = (uint8_t *)calloc(RAMSZ, 1); if (!inst[i].mem) return 0; }
    uint8_t *m0 = inst[0].mem;
    memcpy(&m0[0x84], prog, pl);
        /* bancos de muestras: sound1.bin en $31FDE y, segun el mundo, sound2.bin en $3822E o sound3.bin en $35DAC como solape (ver amsnd_set_world); las rutinas de efectos apuntan a las mismas direcciones y cambia el contenido */
    for (int k = 0; k < 40; k++) {
        if (!amiga_dir_file(d1img, dl, k, nm, &lba, &cnt)) break;
        uint8_t *dst = NULL; size_t *dl_ = NULL, mx = 0;
        if (!strcmp(nm, "sound1.bin")) { dst = bank_s1; dl_ = &len_s1; mx = sizeof bank_s1; }
        else if (!strcmp(nm, "sound2.bin")) { dst = bank_s2; dl_ = &len_s2; mx = sizeof bank_s2; }
        else if (!strcmp(nm, "sound3.bin")) { dst = bank_s3; dl_ = &len_s3; mx = sizeof bank_s3; }
        if (!dst || (size_t)(lba + cnt) * 512 > dl) continue;
        size_t n = (size_t)cnt * 512; if (n > mx) n = mx;
        memcpy(dst, d1img + (size_t)lba * 512, n); *dl_ = n;
    }
    g_bank = getenv("GODS_AMBANK") ? atoi(getenv("GODS_AMBANK")) : 1;
    apply_bank(m0, g_bank);
    /* generador de numeros aleatorios del juego ($633E: lee una palabra de una tabla de 512 bytes apuntada desde $CC6) */
    { uint32_t seed = 12345; for (uint32_t i = 0; i < 512; i += 2) { seed = seed * 1103515245u + 12345u; m0[0x60000 + i] = (uint8_t)(seed >> 24); m0[0x60000 + i + 1] = (uint8_t)(seed >> 16); } m0[0xCC6] = 0; m0[0xCC7] = 6; m0[0xCC8] = 0; m0[0xCC9] = 0; }
    for (int i = 1; i < NINST; i++) memcpy(inst[i].mem, m0, RAMSZ);
    for (int i = 0; i < NINST; i++) {
        use(i);
        memset(cur->ch, 0, sizeof cur->ch); cur->dmacon = cur->intreq = cur->adkcon = 0; cur->intena = 0x4000;   /* INTEN: la maestra la deja puesta el juego */
        am_call(am_03A190, 0, 0);                          /* inicializacion del motor (estructuras de las 4 voces y registros de Paula) */
        for (int k = 0; k < 4; k++) voice_pos(cur, k, 0.0f, 1.0f, 0);
    }
    render_click();
    use(0);
    for (int k = 0; k < 128; k++) loop_inst[k] = -1;
    g_ready = 1; g_fail = 0;
    return 1;
}

/* ------------------------------------------------------------------------------------------------ peticiones y generacion */
#define QMAX 64
static struct { int id, prio, shot; float pan, gain; } q[QMAX]; static int qn;
/* pan: -1 izquierda .. 1 derecha; gain: 0..1; shot: 1 = disparo del heroe (sin reverberacion salvo con la opcion), 2 = sin reverberacion (clics de los menus) */
/* Un mismo efecto pedido varias veces en un fotograma (dos armas que chocan a la vez contra una pared, los 8 destellos del powerup) suena una sola vez: se queda
 * la peticion mas fuerte (su panorama y volumen) y la prioridad mas alta (GODS_SNDDUP=1: como antes, prueba) */
void amsnd_trigger_pos(int id, int prio, float pan, float gain, int shot)
{
    static int dup = -1; if (dup < 0) dup = getenv("GODS_SNDDUP") != NULL;
    if (!dup && id > 0 && prio >= 0)
        for (int k = 0; k < qn; k++) if (q[k].id == id && q[k].prio >= 0) {
            if (gain > q[k].gain) { q[k].pan = pan; q[k].gain = gain; q[k].shot = shot; }
            if (prio > q[k].prio) q[k].prio = prio;
            return;
        }
    if (qn < QMAX) { q[qn].id = id; q[qn].prio = prio; q[qn].pan = pan; q[qn].gain = gain; q[qn].shot = shot; qn++; }
}
void amsnd_trigger(int id, int prio) { amsnd_trigger_pos(id, prio, 0.0f, 1.0f, 0); }
static float t_pan, t_gain = 1.0f; static int t_shot;                 /* posicion del efecto que se esta repartiendo */
void amsnd_reset(void) { qn = 0; }
/* Alguna voz ocupada (tabla de prioridades $207A0 de cada copia del motor) o un efecto pedido aun sin repartir: lo que mira el Amiga en su espera "a que acabe el sonido" ($134E6: tst.l $207A0) */
int amsnd_busy(void)
{
    if (!g_ready) return 0;
    if (qn > 0) return 1;
    int ni = amsnd_poly ? NINST : 1;
    for (int i = 0; i < ni; i++) for (int k = 0; k < 4; k++) if (inst[i].mem[0x207A0 + k]) return 1;
    return 0;
}
int amsnd_ready(void) { return g_ready; }

/* Efectos de Amiga que se repiten hasta que el juego los para (bucles). El Atari pide los suyos como disparos unicos y nunca los para, asi que
 * los de esta lista se paran solos a los LOOP_FRAMES fotogramas (50 por segundo). Lista medida tocando cada efecto 40 s a solas (36, 37 y 42 son jingles largos de 4 a 6,5 s, no bucles). */
#define LOOP_FRAMES 100
/* 52 (inmunidad) y 58 los para el propio juego (ganchos host_xfx_stop*): el limite es solo una red de seguridad */
static int loop_frames(int id);
static const unsigned char LOOPFX[] = { 19, 23, 52, 58, 60, 66 };
extern int amiga_test_active;
static int is_loop(int id) { if (getenv("GODS_NOLOOPSTOP")) return 0; if (id == 19 && !amiga_test_active) return 0;      /* el 19 (pinchos) lo para el propio juego (ver host_xfx_spike) */
    for (unsigned i = 0; i < sizeof LOOPFX; i++) if (LOOPFX[i] == id) return 1; return 0; }
static int loop_frames(int id) { if (amiga_test_active) return LOOP_FRAMES; if (id == 66) return 1 << 30; return (id == 52 || id == 58 || id == 60) ? 3000 : LOOP_FRAMES; }      /* el 66 (ambiente del mundo 3) dura hasta que el juego para todos */
int amsnd_is_loop(int id) { return is_loop(id); }

static int idle(int i)
{
    Inst *x = &inst[i];
    for (int n = 0; n < 4; n++) if (x->ch[n].on || x->ch[n].out) return 0;
    return 1;
}

/* Voces libres de una instancia (la tabla de prioridades de las 4 voces esta en $207A0: 0 = libre) */
static int free_slots(int i) { int n = 0; for (int k = 0; k < 4; k++) if (inst[i].mem[0x207A0 + k] == 0) n++; return n; }
/* Voces que pide un efecto: la tabla de efectos ($20BCE, 6 bytes por id) empieza con (numero de voces - 1) */
static int voices_needed(int id) { int b = inst[0].mem[0x20BCE + id * 6]; return (b < 4) ? b + 1 : 1; }

/* Ganancias de una voz con su panorama (ley de potencia constante: centrada, 0,707 a cada lado; en un extremo, 1 a ese lado como una voz del Amiga) */
static void voice_pos(Inst *x, int k, float pan, float gain, int fl)          /* fl: 1 = disparo del heroe, 2 = sin reverberacion (clics de los menus), 4 = musica (jingles) */
{
    if (pan < -1) pan = -1; if (pan > 1) pan = 1;
    double th = (pan + 1.0) * 3.14159265358979 / 4.0;
    x->vl[k] = x->tl[k] = gain * (float)cos(th); x->vr[k] = x->tr[k] = gain * (float)sin(th); x->vs[k] = (fl & 2) ? 0.0f : (fl & 1) ? -1.0f : (fl & 4) ? 2.0f : 1.0f;          /* envio a la reverberacion: 1 = si, -1 = disparo (segun la opcion), 0 = no, 2 = musica (con su envio) */
}
/* Nueva posicion de una voz que ya suena (sin saltos: la sintesis se desliza hasta ella) */
static void voice_move(Inst *x, int k, float pan, float gain)
{
    if (pan < -1) pan = -1; if (pan > 1) pan = 1;
    double th = (pan + 1.0) * 3.14159265358979 / 4.0;
    x->tl[k] = gain * (float)cos(th); x->tr[k] = gain * (float)sin(th);
}
int am_in_trig;
static void run_trigger(int i, int id, int prio)
{
    use(i);
    static uint8_t vsn[4 * 0x94];                                       /* fichas de las 4 voces del motor ($20350 + voz * $94: programa, contadores...) antes de pedir el efecto */
    memcpy(vsn, &cur->mem[0x20350], sizeof vsn);
    static uint8_t snap[0x1000]; static int dl = -1; if (dl < 0) dl = getenv("GODS_AMDIFF") != NULL;          /* prueba: que cambia en la memoria del motor al pedir cada efecto */
    if (dl) memcpy(snap, &cur->mem[0x20000], sizeof snap);
    am_in_trig = 1; am_call(am_01FAF6, (uint32_t)id, (uint32_t)prio); am_in_trig = 0;
    if (dl) { fprintf(stderr, "efecto %d prio %d copia %d cambia:", id, prio, i); for (int k = 0; k < (int)sizeof snap; k++) if (snap[k] != cur->mem[0x20000 + k]) fprintf(stderr, " %05X:%02X>%02X", 0x20000 + k, snap[k], cur->mem[0x20000 + k]); fprintf(stderr, "%c", 10); }
    if (id < 128 && is_loop(id)) cur->loop_left[id] = loop_frames(id);
    /* voces que ha tomado el efecto: aquellas cuya ficha ha cambiado (la voz k del motor es el canal k de Paula) */
    if (id > 0 && id < 128) {
        int took = 0;
        for (int k = 0; k < 4; k++) if (memcmp(&vsn[k * 0x94], &cur->mem[0x20350 + k * 0x94], 0x94)) { voice_pos(cur, k, t_pan, t_gain, t_shot | ((id == 36 || id == 37 || id == 42) ? 4 : 0)); cur->vid[k] = id; took |= 1 << k; }          /* 36, 37 y 42: las melodias largas (puntuacion, fin de la partida) */
        static int pl = -1; if (pl < 0) pl = getenv("GODS_AMPOS") != NULL;          /* prueba: voces que toma cada efecto y su posicion */
        if (pl) { extern uint64_t frame_count; fprintf(stderr, "[f%llu] amiga efecto %d -> copia %d pan %.2f vol %.2f disparo %d voces %d%d%d%d%c", (unsigned long long)frame_count, id, i, t_pan, t_gain, t_shot, took & 1, (took >> 1) & 1, (took >> 2) & 1, (took >> 3) & 1, 10); }
    }
}

/* Reparte un efecto nuevo: con 16 canales va a la copia del motor que tenga voces libres (la primera que le quepa); "parar todo" (0) y las
 * ordenes de parar (16) llegan a todas las copias */
static int burst_inst[128];                                           /* copia del motor que recibio cada efecto en este fotograma (-1 = ninguna) */
static void dispatch_trigger(int id, int prio)
{
    int n = amsnd_poly ? NINST : 1;
    if (prio == -2) {                                                  /* "parar todo" de los puntos de carga: en Amiga llega cuando el disco ya cargo y el jingle largo (36, 37, 42: 4 a 6,5 s) ya sono; aqui la carga es instantanea, asi que se paran todos menos esos */
        for (int i = 0; i < n; i++) for (int id = 1; id < 128; id++) if (id != 36 && id != 37 && id != 42) { use(i); am_call(am_01FA8C, (uint32_t)id, 0); cur->loop_left[id] = 0; }
        use(0); for (int id = 1; id < 128; id++) if (id != 36 && id != 37 && id != 42) loop_inst[id] = -1;
        return;
    }
    if (prio < 0) {                                                    /* orden de parar el efecto (el juego lo pide cada fotograma si no corresponde que suene) */
        if (id < 128 && loop_inst[id] >= 0) { for (int i = 0; i < n; i++) { use(i); am_call(am_01FA8C, (uint32_t)id, 0); cur->loop_left[id] = 0; } use(0); loop_inst[id] = -1; }
        return;
    }
    /* Los efectos "unicos" (bit 7 de su entrada: 19, 23, 52, 58, 60, 66, los bucles) no se reinician si ya suenan: el motor lo comprueba en su propia tabla de voces, pero con varias
     * copias del motor la peticion podria ir a otra copia y sonar duplicado. Se manda siempre a la copia en la que ya suena. */
    if (id > 0 && id < 128 && (inst[0].mem[0x20BCE + id * 6] & 0x80) && loop_inst[id] >= 0 && still_playing(loop_inst[id], id)) {
        if (is_loop(id)) inst[loop_inst[id]].loop_left[id] = loop_frames(id);           /* el juego lo sigue pidiendo: no caduca */
        for (int k = 0; k < 4; k++) if (inst[loop_inst[id]].vid[k] == id) voice_move(&inst[loop_inst[id]], k, t_pan, t_gain);          /* y puede venir de otro sitio (los pinchos al moverse la camara) */
        return;
    }
    if (id == 0) { for (int i = 0; i < n; i++) run_trigger(i, id, prio); for (int k = 0; k < 128; k++) loop_inst[k] = -1; return; }
    if (id == 16) {                                                    /* el aterrizaje tambien para el efecto 23: se para en todas las copias y suena en una sola */
        for (int i = 0; i < n; i++) { use(i); am_call(am_01FA8C, 23, 0); cur->loop_left[23] = 0; }
        use(0); loop_inst[23] = -1;
    }
    int need = voices_needed(id), best = 0, bestfree = -1;
    for (int i = 0; i < n; i++) {
        int f = free_slots(i);
        if (f >= need) { best = i; bestfree = f; break; }
        if (f > bestfree) { bestfree = f; best = i; }
    }
    /* el juego pide a veces el mismo efecto varias veces en un fotograma (los 8 destellos del powerup se piden en un bucle): en un solo motor de 4 voces
     * apenas se apilan, repartidos en las 4 copias sonarian hasta 8 a la vez y mucho mas fuertes; las repeticiones van a la copia de la primera */
    if (id > 0 && id < 128) { if (burst_inst[id] >= 0) best = burst_inst[id]; else burst_inst[id] = best; }
    run_trigger(best, id, prio);
    { static int tl = -1; if (tl < 0) tl = getenv("GODS_AMTRIG") != NULL; if (tl) { extern uint64_t frame_count; fprintf(stderr, "[f%llu] amiga efecto %d prio %d -> copia %d (libres antes %d, necesita %d; ahora libres %d)%c", (unsigned long long)frame_count, id, prio, best, bestfree, need, free_slots(best), 10); } }          /* prueba */
    if (id > 0 && id < 128 && (inst[0].mem[0x20BCE + id * 6] & 0x80)) loop_inst[id] = best;
}

/* Avanza una copia del motor un fotograma (tick del VBL), deteniendo los bucles que caducan */
static void tick_instance(int i)
{
    use(i);
    for (int id = 0; id < 128; id++) if (cur->loop_left[id] && --cur->loop_left[id] == 0) { am_call(am_01FA8C, (uint32_t)id, 0); if (loop_inst[id] == i) loop_inst[id] = -1; }   /* "parar el efecto d0" del motor */
    am_call(am_01FCB8, 0, 0);
}

/* Avanza el motor un fotograma de 1/50 s y escribe n muestras estereo (float, +-1) sumadas en out */
/* Sintetiza n muestras estereo de una copia del motor sumandolas a out */
static void synth_inst(int i, int n, float *out)
{
    double per_sample = PAULA_CLK / AUDIO_FS;
    float kf = (amiga_filter == 1) ? 1.0f - (float)exp(-2.0 * 3.14159265358979 * 4500.0 / AUDIO_FS) : 1.0f;   /* A500: paso bajo ~4,5 kHz */
    use(i);
    if (idle(i) && !(cur->intreq & 0x0780)) { cur->lp[0] = cur->lp[1] = 0; return; }       /* copia en silencio: no se sintetiza */
    for (int s = 0; s < n; s++) {
        double sl = 0, sr = 0; int cnt = 0;
        cur->acc += per_sample;
        while (cur->acc >= 1.0) {
            cur->acc -= 1.0;
            paula_cck();
            Chan *c = cur->ch;
            sl += c[0].out * (c[0].vol > 64 ? 64 : c[0].vol) + c[3].out * (c[3].vol > 64 ? 64 : c[3].vol);
            sr += c[1].out * (c[1].vol > 64 ? 64 : c[1].vol) + c[2].out * (c[2].vol > 64 ? 64 : c[2].vol);
            cnt++;
            if ((cur->intreq & cur->intena & 0x0780) && (cur->intena & 0x4000) && !cur->in_isr) { cur->in_isr = 1; am_irq4(); cur->in_isr = 0; }
        }
        if (!cnt) cnt = 1;
        float l = (float)(sl / cnt / (128.0 * 64.0)) * 0.5f, r = (float)(sr / cnt / (128.0 * 64.0)) * 0.5f;
        cur->lp[0] += kf * (l - cur->lp[0]); cur->lp[1] += kf * (r - cur->lp[1]);
        out[2 * s] += cur->lp[0]; out[2 * s + 1] += cur->lp[1];
    }
}
/* Lo mismo voz a voz: con el sonido posicional cada voz va a su panorama y volumen; wet recibe lo que va a la reverberacion (NULL = sin ella) */
static void synth_inst_ex(int i, int n, float *out, float *wet)
{
    double per_sample = PAULA_CLK / AUDIO_FS;
    float kf = (amiga_filter == 1) ? 1.0f - (float)exp(-2.0 * 3.14159265358979 * 4500.0 / AUDIO_FS) : 1.0f;
    use(i);
    if (idle(i) && !(cur->intreq & 0x0780)) { cur->lp[0] = cur->lp[1] = cur->lpw[0] = cur->lpw[1] = 0; return; }
    int pos = amsnd_positional;
    const float ks = 1.0f - (float)exp(-1.0 / (0.010 * AUDIO_FS));
    for (int s = 0; s < n; s++) {
        double sv[4] = { 0, 0, 0, 0 }; int cnt = 0;
        cur->acc += per_sample;
        while (cur->acc >= 1.0) {
            cur->acc -= 1.0;
            paula_cck();
            Chan *c = cur->ch;
            for (int k = 0; k < 4; k++) sv[k] += c[k].out * (c[k].vol > 64 ? 64 : c[k].vol);
            cnt++;
            if ((cur->intreq & cur->intena & 0x0780) && (cur->intena & 0x4000) && !cur->in_isr) { cur->in_isr = 1; am_irq4(); cur->in_isr = 0; }
        }
        if (!cnt) cnt = 1;
        float v[4], l = 0, r = 0, wl = 0, wr = 0;
        for (int k = 0; k < 4; k++) v[k] = (float)(sv[k] / cnt / (128.0 * 64.0)) * 0.5f;
        for (int k = 0; k < 4; k++) {
            float vl, vr;
            if (pos) { if (cur->vl[k] != cur->tl[k] || cur->vr[k] != cur->tr[k]) { cur->vl[k] += ks * (cur->tl[k] - cur->vl[k]); cur->vr[k] += ks * (cur->tr[k] - cur->vr[k]); } vl = v[k] * cur->vl[k]; vr = v[k] * cur->vr[k]; }
            else if (k == 0 || k == 3) { vl = v[k]; vr = 0; } else { vl = 0; vr = v[k]; }
            l += vl; r += vr;
            if (wet && (cur->vs[k] > 0 || (cur->vs[k] < 0 && amsnd_reverb_shots))) { float e = cur->vs[k] > 1.5f ? amsnd_rv_music : 1.0f; wl += vl * e; wr += vr * e; }
        }
        cur->lp[0] += kf * (l - cur->lp[0]); cur->lp[1] += kf * (r - cur->lp[1]);
        out[2 * s] += cur->lp[0]; out[2 * s + 1] += cur->lp[1];
        if (wet) { cur->lpw[0] += kf * (wl - cur->lpw[0]); cur->lpw[1] += kf * (wr - cur->lpw[1]); wet[2 * s] += cur->lpw[0]; wet[2 * s + 1] += cur->lpw[1]; }
    }
}

/* ------------------------------------------------------------------------------------------------ reverberacion */
/* Sala de piedra grande (cueva o iglesia): predemora, primeras reflexiones y la cola de Freeverb (Jezar at Dreampoint, dominio publico: 8 filtros peine con
 * amortiguacion y 4 pasatodo por canal, con las afinaciones originales para 44,1 kHz). Entra lo que envian las voces (sin los disparos salvo con la opcion). */
#define RV_ERN   8
#define RV_PREBUF 16384                                    /* predemora (hasta 150 ms) + primeras reflexiones (60 ms) */
static const int rv_ct[8] = { 1116, 1188, 1277, 1356, 1422, 1491, 1557, 1617 }, rv_at[4] = { 556, 441, 341, 225 };
static const int rv_ert[RV_ERN] = { 389, 617, 883, 1171, 1499, 1873, 2209, 2647 };          /* primeras reflexiones (muestras despues de la predemora: 9 a 60 ms) */
static const float rv_erg[RV_ERN] = { 0.46f, 0.40f, 0.36f, 0.31f, 0.27f, 0.23f, 0.20f, 0.17f };
typedef struct { float *b; int n, i; float fs; } RvComb;
typedef struct { float *b; int n, i; } RvAp;
static RvComb rv_c[2][8]; static RvAp rv_a[2][4];
static float rv_pre[2][RV_PREBUF]; static int rv_pi;
static float rv_hp[2], rv_lpi[2];
static int rv_ok, rv_quiet;
static void rv_init(void)
{
    for (int ch = 0; ch < 2; ch++) {
        for (int k = 0; k < 8; k++) { rv_c[ch][k].n = rv_ct[k] + ch * 23; rv_c[ch][k].b = (float *)calloc((size_t)rv_c[ch][k].n, sizeof(float)); rv_c[ch][k].i = 0; rv_c[ch][k].fs = 0; }
        for (int k = 0; k < 4; k++) { rv_a[ch][k].n = rv_at[k] + ch * 23; rv_a[ch][k].b = (float *)calloc((size_t)rv_a[ch][k].n, sizeof(float)); rv_a[ch][k].i = 0; }
    }
    rv_ok = 1;
}
static void rv_clear(void)
{
    if (!rv_ok) return;
    for (int ch = 0; ch < 2; ch++) {
        for (int k = 0; k < 8; k++) { memset(rv_c[ch][k].b, 0, sizeof(float) * (size_t)rv_c[ch][k].n); rv_c[ch][k].fs = 0; }
        for (int k = 0; k < 4; k++) memset(rv_a[ch][k].b, 0, sizeof(float) * (size_t)rv_a[ch][k].n);
    }
    memset(rv_pre, 0, sizeof rv_pre); rv_hp[0] = rv_hp[1] = rv_lpi[0] = rv_lpi[1] = 0;
}
/* Procesa n muestras de envio (estereo) y suma la parte reverberada a out */
static void rv_run(const float *in, float *out, int n)
{
    float sz = amsnd_rv_size < 0 ? 0 : amsnd_rv_size > 1 ? 1 : amsnd_rv_size, dm = amsnd_rv_damp < 0 ? 0 : amsnd_rv_damp > 1 ? 1 : amsnd_rv_damp;
    const float fb = sz * 0.28f + 0.7f, damp = dm * 0.4f, ig = 0.015f, wet = 0.55f * amsnd_rv_level, er = 0.30f * amsnd_rv_level * amsnd_rv_er;   /* de partida: sala 0,85 (cola de unos 3 s), amortiguacion 0,35 */
    double lc = amsnd_rv_lowcut < 20 ? 20 : amsnd_rv_lowcut, hc = amsnd_rv_highcut > 18000 ? 18000 : amsnd_rv_highcut < lc + 100 ? lc + 100 : amsnd_rv_highcut;
    const float khp = 1.0f - (float)exp(-2.0 * 3.14159265358979 * lc / AUDIO_FS), klp = 1.0f - (float)exp(-2.0 * 3.14159265358979 * hc / AUDIO_FS);
    int pre = (int)(amsnd_rv_pre * AUDIO_FS / 1000.0f); if (pre < 0) pre = 0; if (pre > AUDIO_FS * 150 / 1000) pre = AUDIO_FS * 150 / 1000;
    if (!rv_ok) rv_init();
    for (int s = 0; s < n; s++) {
        float x[2];
        for (int ch = 0; ch < 2; ch++) {
            float v = in[2 * s + ch] * 0.75f + in[2 * s + (ch ^ 1)] * 0.25f;          /* algo del otro lado: la sala difunde, pero la cola conserva un poco el lado del que vino */
            rv_lpi[ch] += klp * (v - rv_lpi[ch]); rv_hp[ch] += khp * (rv_lpi[ch] - rv_hp[ch]);
            rv_pre[ch][rv_pi] = rv_lpi[ch] - rv_hp[ch];                  /* piedra: sin graves retumbantes ni agudos brillantes */
        }
        int p = rv_pi - pre; if (p < 0) p += RV_PREBUF;
        for (int ch = 0; ch < 2; ch++) {
            float d = rv_pre[ch][p], e = 0, acc = 0, inp = d * ig;
            for (int k = 0; k < RV_ERN; k++) { int q2 = p - rv_ert[k] - ch * 37; while (q2 < 0) q2 += RV_PREBUF; e += rv_pre[(k & 1) ? ch ^ 1 : ch][q2] * rv_erg[k]; }
            for (int k = 0; k < 8; k++) {
                RvComb *c = &rv_c[ch][k]; float o = c->b[c->i];
                c->fs = o * (1.0f - damp) + c->fs * damp;
                c->b[c->i] = inp + e * ig * 0.5f + c->fs * fb;
                if (++c->i >= c->n) c->i = 0;
                acc += o;
            }
            for (int k = 0; k < 4; k++) {
                RvAp *a = &rv_a[ch][k]; float bo = a->b[a->i];
                a->b[a->i] = acc + bo * 0.5f;
                acc = bo - acc;
                if (++a->i >= a->n) a->i = 0;
            }
            x[ch] = acc * wet + e * er;
        }
        out[2 * s] += x[0]; out[2 * s + 1] += x[1];
        if (++rv_pi >= RV_PREBUF) rv_pi = 0;
    }
}

/* Avanza el motor y escribe n muestras estereo (float, +-1) sumadas en out. El motor da un paso cada 1/50 s de AUDIO (la velocidad PAL de los efectos y jingles) aunque el
 * video vaya a 60 Hz: los pasos se cuentan en muestras, no en fotogramas. */
#define TICK_SAMPLES (AUDIO_FS / 50)
static float wet[2 * (AUDIO_FS / 10)]; static int wet_n;                    /* lo que los efectos envian a la reverberacion en la ultima llamada */
void amsnd_render(int n, float *out)
{
    static int tick_left;
    if (!g_ready) return;
    int ni = amsnd_poly ? NINST : 1;
    for (int k = 0; k < 128; k++) burst_inst[k] = -1;
    for (int k = 0; k < qn; k++) { t_pan = q[k].pan; t_gain = q[k].gain; t_shot = q[k].shot; dispatch_trigger(q[k].id, q[k].prio); }
    t_pan = 0.0f; t_gain = 1.0f; t_shot = 0;
    qn = 0;
    int done = 0, ex = amsnd_positional || amsnd_reverb;
    float *wb = amsnd_reverb && n <= AUDIO_FS / 10 ? wet : NULL;
    if (wb) memset(wb, 0, sizeof(float) * 2 * (size_t)n);
    while (done < n) {
        if (tick_left <= 0) { for (int i = 0; i < ni; i++) tick_instance(i); tick_left += TICK_SAMPLES; }
        int seg = n - done < tick_left ? n - done : tick_left;
        for (int i = 0; i < ni; i++) { if (ex) synth_inst_ex(i, seg, out + 2 * done, wb ? wb + 2 * done : NULL); else synth_inst(i, seg, out + 2 * done); }
        done += seg; tick_left -= seg;
    }
    wet_n = wb ? n : 0;
}
/* Reverberacion de todo lo que suena menos la musica de la intro (main.c, despues de amsnd_render): lo que enviaron los efectos mas extra (la musica de la partida con su envio; NULL = nada) se suma reverberado a out */
void amsnd_reverb_mix(float *out, const float *extra, int n)
{
    if (!amsnd_reverb || n > AUDIO_FS / 10) { if (!rv_quiet) { rv_clear(); rv_quiet = 1; } return; }          /* al quitar la opcion la cola no se queda guardada para la proxima vez */
    if (wet_n != n) { memset(wet, 0, sizeof(float) * 2 * (size_t)n); }
    if (extra) for (int i = 0; i < 2 * n; i++) wet[i] += extra[i];
    rv_run(wet, out, n); rv_quiet = 0; wet_n = 0;
}
/* Callar del todo (salir al menu principal): las voces (el motor como recien arrancado), los bucles, lo pedido sin repartir y la cola de la reverberacion */
void amsnd_stop_all(void)
{
    qn = 0;
    if (g_ready) {
        for (int i = 0; i < NINST; i++) {
            use(i);
            memset(cur->ch, 0, sizeof cur->ch); cur->dmacon = cur->intreq = cur->adkcon = 0; cur->intena = 0x4000;
            am_call(am_03A190, 0, 0);
            for (int k = 0; k < 4; k++) { voice_pos(cur, k, 0.0f, 1.0f, 0); cur->vid[k] = 0; }
            memset(cur->loop_left, 0, sizeof cur->loop_left);
        }
        use(0);
        for (int k = 0; k < 128; k++) loop_inst[k] = -1;
    }
    rv_clear(); wet_n = 0;
}
