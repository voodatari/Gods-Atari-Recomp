/*
 * ym.c - Sintetizador del YM2149 del Atari ST, hecho como el de Hatari (src/sound.c, GPL v2): se emula cada ciclo interno a 250 kHz con las
 * escrituras a los registros situadas en su ciclo exacto, la mezcla de los 3 canales sale de la tabla medida en un ST real (Paulo Simoes, ym2149_fixed_vol.h;
 * no es una suma: el audio por muestras del juego usa los 3 volumenes a la vez), se pasa el filtro "PWM alias" de Hatari y se baja a la frecuencia de salida
 * promediando con pesos todas las muestras de 250 kHz que caen en cada muestra de salida; al final, el filtro subsonico (IIR paso alto) de Hatari.
 */
#include "audio.h"

typedef uint16_t ymu16;
static const ymu16 volumetable_original[16][16][16] =
#include "ym2149_fixed_vol.h"

#define YM_RATE 250000.0                                    /* reloj interno: 2 MHz / 8 */
#define SQUARE_UP 0x1f
static int16_t ymout5[32 * 32 * 32];
static ymu16 envw[16][96];
static const ymu16 vol4to5[16] = { 0, 1, 5, 7, 9, 11, 13, 15, 17, 19, 21, 23, 25, 27, 29, 31 };
static const float VOLUME_16[16] = {0.0f,     0.00999f, 0.01445f, 0.02105f, 0.03070f, 0.04555f, 0.06450f, 0.10736f,
                                    0.12663f, 0.20499f, 0.29221f, 0.37284f, 0.49253f, 0.63544f, 0.80575f, 1.0f};
const float *ym_dac16(void) { return VOLUME_16; }

/* forma de las 16 envolventes: 3 bloques de 32 niveles (el primero una vez, los otros dos en bucle); 0 sube, 1 baja, 2 abajo fijo, 3 arriba fijo */
static const int ENVDEF[16][3] = { {1,2,2},{1,2,2},{1,2,2},{1,2,2},{0,2,2},{0,2,2},{0,2,2},{0,2,2},{1,1,1},{1,2,2},{1,0,1},{1,3,3},{0,0,0},{0,3,3},{0,1,0},{0,2,2} };

static void tables(void)
{
    static int done;
    if (done) return;
    done = 1;
    for (int e = 0; e < 16; e++)
        for (int b = 0; b < 3; b++) {
            int vol = 0, inc = 0;
            switch (ENVDEF[e][b]) { case 1: vol = 31; inc = -1; break; case 0: vol = 0; inc = 1; break; case 2: vol = 0; inc = 0; break; default: vol = 31; inc = 0; }
            for (int i = 0; i < 32; i++) { envw[e][b * 32 + i] = (ymu16)vol; vol += inc; }
        }
    /* tabla de 16x16x16 a 32x32x32 por interpolacion de media geometrica (interpolate_volumetable de Hatari) */
    static ymu16 t[32][32][32];
    for (int i = 1; i < 32; i += 2) {
        for (int j = 1; j < 32; j += 2) {
            for (int k = 1; k < 32; k += 2) t[i][j][k] = volumetable_original[(i - 1) / 2][(j - 1) / 2][(k - 1) / 2];
            t[i][j][0] = t[i][j][1]; t[i][j][1] = t[i][j][3];
            t[i][j][3] = (ymu16)(0.5 + sqrt((double)t[i][j][1] * t[i][j][5]));
            for (int k = 2; k < 32; k += 2) t[i][j][k] = (ymu16)(0.5 + sqrt((double)t[i][j][k - 1] * t[i][j][k + 1]));
        }
        for (int k = 0; k < 32; k++) {
            t[i][0][k] = t[i][1][k]; t[i][1][k] = t[i][3][k];
            t[i][3][k] = (ymu16)(0.5 + sqrt((double)t[i][1][k] * t[i][5][k]));
        }
        for (int j = 2; j < 32; j += 2)
            for (int k = 0; k < 32; k++) t[i][j][k] = (ymu16)(0.5 + sqrt((double)t[i][j - 1][k] * t[i][j + 1][k]));
    }
    for (int j = 0; j < 32; j++)
        for (int k = 0; k < 32; k++) {
            t[0][j][k] = t[1][j][k]; t[1][j][k] = t[3][j][k];
            t[3][j][k] = (ymu16)(0.5 + sqrt((double)t[1][j][k] * t[5][j][k]));
        }
    for (int i = 2; i < 32; i += 2)
        for (int j = 0; j < 32; j++)
            for (int k = 0; k < 32; k++) t[i][j][k] = (ymu16)(0.5 + sqrt((double)t[i - 1][j][k] * t[i + 1][j][k]));
    const ymu16 *in = &t[0][0][0]; int mx = in[0x7fff];
    for (int h = 0; h < 32 * 32 * 32; h++) ymout5[h] = (int16_t)(in[h] * 0x7fff / mx);       /* [0, 32767] */
}

struct YM {
    int fs;
    double carry;
    uint8_t regs[16];
    int tper[3], tcnt[3], tval[3];
    int nper, ncnt, nval, div2;
    int eper, ecnt, epos, eshape;
    uint32_t mixT[3], mixN[3];
    uint32_t envmask, vol3;
    uint32_t rnd;
    int pwm_y, pwm_x1;                                       /* filtro "PWM alias" */
    double hp_x1, hp_y1, hp_y0;                              /* filtro subsonico */
};

YM *ym_new(int fs)
{
    tables();
    YM *y = (YM *)calloc(1, sizeof(YM));
    y->fs = fs;
    y->rnd = 1;
    for (int c = 0; c < 3; c++) y->mixT[c] = y->mixN[c] = 0xffff;
    return y;
}
void ym_set_sample_gain(YM *y, double g) { (void)y; (void)g; }
void ym_set_channel_gains(YM *y, const float *g) { (void)y; (void)g; }
void ym_set_state(YM *y, const uint8_t *regs16) { memcpy(y->regs, regs16, 16); }
int ym_samples_for(YM *y, double seconds)
{
    double x = seconds * y->fs + y->carry;
    int n = (int)x;
    y->carry = x - n;
    return n;
}

static void write_reg(YM *y, int reg, int data)
{
    uint8_t *r = y->regs;
    switch (reg) {
    case 0: case 1: case 2: case 3: case 4: case 5: {
        r[reg] = (uint8_t)((reg & 1) ? data & 15 : data);
        int c = reg >> 1; y->tper[c] = ((r[2 * c + 1] & 15) << 8) + r[2 * c];
        break; }
    case 6: r[6] = data & 31; y->nper = r[6]; break;
    case 7:
        r[7] = data & 63;
        for (int c = 0; c < 3; c++) { y->mixT[c] = (data & (1 << c)) ? 0xffff : 0; y->mixN[c] = (data & (8 << c)) ? 0xffff : 0; }
        break;
    case 8: case 9: case 10: {
        int c = reg - 8, sh = 5 * c; uint32_t m = 0x1fu << sh;
        r[reg] = data & 31;
        if (data & 16) { y->envmask |= m; y->vol3 &= ~m; }
        else { y->envmask &= ~m; y->vol3 &= ~m; y->vol3 |= (uint32_t)vol4to5[r[reg]] << sh; }
        break; }
    case 11: case 12: r[reg] = (uint8_t)data; y->eper = (r[12] << 8) + r[11]; break;
    case 13: r[13] = data & 15; y->epos = 0; y->ecnt = 0; y->eshape = r[13]; break;
    }
}

/* un ciclo interno del YM (250 kHz): devuelve la muestra ya pasada por el filtro "PWM alias" */
static int step(YM *y)
{
    y->div2 ^= 1;
    if (!y->div2) y->ncnt++;
    if (y->ncnt >= y->nper) {
        y->ncnt = 0;
        if (y->rnd & 1) { y->rnd = (y->rnd >> 1) ^ 0x12000; y->nval = 0xffff; } else { y->rnd >>= 1; y->nval = 0; }
    }
    for (int c = 0; c < 3; c++) {
        y->tcnt[c]++;
        if (y->tcnt[c] >= y->tper[c]) { y->tcnt[c] = 0; y->tval[c] ^= SQUARE_UP; }
    }
    y->ecnt++;
    if (y->ecnt >= y->eper) {
        y->ecnt = 0; y->epos++;
        if (y->epos >= 96) y->epos -= 64;
    }
    uint32_t ev = envw[y->eshape][y->epos], env3 = ev | (ev << 5) | (ev << 10), tone3 = 0;
    env3 &= y->envmask;
    for (int c = 0; c < 3; c++) {
        uint32_t bt = ((uint32_t)y->tval[c] | y->mixT[c]) & (y->nval | y->mixN[c]);
        tone3 |= (bt & 0x1fu) << (5 * c);
    }
    tone3 &= (env3 | y->vol3);
    int x0 = ymout5[(tone3 & 31) | (((tone3 >> 5) & 31) << 5) | (((tone3 >> 10) & 31) << 10)];     /* en Hatari el indice es C<<10 | B<<5 | A */
    if (x0 >= y->pwm_y) y->pwm_y = x0;
    else y->pwm_y = (3 * (x0 + y->pwm_x1) + (y->pwm_y << 1)) >> 3;
    y->pwm_x1 = x0;
    return y->pwm_y;
}

/* Final de la intro: su musica muestreada usa los tres volumenes como un conversor, asi que "su silencio" no es el nivel cero del chip. Al parar, el
 * chip se queda sosteniendo un nivel alto (el filtro subsonico lo esconde) y al arrancar el motor los volumenes pasan a 0 de golpe: un chasquido.
 * Desde el cambio de programa, en 20 ms se apaga lo que suene quedandose en su nivel medio, y ese nivel baja suavemente (0,4 s) hasta el cero del
 * chip. El chip emulado sigue recibiendo sus escrituras; se vuelve a oir cuando el motor ya ha puesto los volumenes a 0. */
#define DK_IN 0.02
#define DK_DOWN 0.4
static int dk_req, dk_on;
static double dk_t, dk_mean, dk_from;
void ym_declick(void) { dk_req = 1; }
int ym_declicking(void) { return dk_req || dk_on; }

static double declick(const YM *y, double x0)
{
    double zero = ymout5[0], out;
    if (dk_req) { dk_req = 0; dk_on = 1; dk_t = 0; dk_from = dk_mean; }
    dk_mean += (x0 - dk_mean) / 1024.0;
    if (!dk_on) return x0;
    if (dk_t < DK_IN) { double g = dk_t / DK_IN; out = x0 + (dk_from - x0) * g; }
    else if (dk_t < DK_IN + DK_DOWN) out = zero + (dk_from - zero) * (0.5 + 0.5 * cos(3.14159265358979 * (dk_t - DK_IN) / DK_DOWN));
    else { out = zero; if (!(y->regs[8] | y->regs[9] | y->regs[10]) || dk_t > 3.0) dk_on = 0; }
    dk_t += 1.0 / y->fs;
    return out;
}

/* Genera n muestras mono (float, +-1) a la frecuencia de salida a partir de las escrituras de registros (ph = instante dentro del fotograma, 0..1). */
void ym_render(YM *y, int n, const YmEvent *ev, int nev, float *out)
{
    static int buf[8192 * 8]; static double pre[8192 * 8 + 1];
    int fs = y->fs;
    if (n <= 0) { for (int i = 0; i < nev; i++) if (ev[i].reg < 14) write_reg(y, ev[i].reg, ev[i].val); return; }
    if (n > 8192) n = 8192;
    int total = (int)((double)n * YM_RATE / fs + 0.5), e = 0;
    if (total > (int)(sizeof buf / sizeof *buf)) total = (int)(sizeof buf / sizeof *buf);
    for (int p = 0; p < total; p++) {
        while (e < nev && (int)(ev[e].ph * total + 0.5) <= p) { if (ev[e].reg < 14) write_reg(y, ev[e].reg, ev[e].val); e++; }
        buf[p] = step(y);
    }
    for (; e < nev; e++) if (ev[e].reg < 14) write_reg(y, ev[e].reg, ev[e].val);
    pre[0] = 0;
    for (int i = 0; i < total; i++) pre[i + 1] = pre[i] + buf[i];
    double r = (double)total / n;
    for (int i = 0; i < n; i++) {
        double a = i * r, b = (i + 1) * r;
        int ia = (int)a, ib = (int)b;
        double pa = pre[ia] + (a - ia) * (ia < total ? buf[ia] : 0), pb = pre[ib] + (b - ib) * (ib < total ? buf[ib] : 0);
        double x0 = declick(y, (pb - pa) / (b - a));
        y->hp_y1 += (x0 - y->hp_x1) * 32768.0 - y->hp_y0 * 64.0;                /* subsonico: Subsonic_IIR_HPF_Left de Hatari */
        y->hp_y0 = floor(y->hp_y1 / 32768.0);
        y->hp_x1 = x0;
        double v = y->hp_y0 / 32768.0;
        out[i] = (float)(v < -1.0 ? -1.0 : v > 1.0 ? 1.0 : v);
    }
}
