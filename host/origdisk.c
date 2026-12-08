/* origdisk.c - busca las imagenes de disco originales del juego en la carpeta "originals" en los formatos en que se suelen conservar y las deja en memoria.
 *
 * Atari ST (obligatorio): GO1 y GO2 (imagenes de sectores, 80 pistas x 2 caras x 10 sectores) o las imagenes TOSEC "Gods (1991)(Renegade)(Disk 1 of 2)" y "(Disk 2 of 2)"
 *   en Pasti (.stx) o en .st, sueltas o dentro de su .zip. Se reconocen por el nombre o por el CRC32 (ATARI_CRC); el .stx se pasa a imagen de sectores.
 *   Lista exacta de imagenes, nombres y CRC32: docs/DOCUMENTACION.md, apartado 1.1.
 * Amiga (opcional, sonido, musica y piel "Amiga"): Disk.1 y Disk.2 (los del paquete WHDLoad; tambien en la subcarpeta Amiga, el sitio de antes), el paquete WHDLoad entero (.lha, comprimido lh5) o imagenes .adf
 *   (sueltas o dentro de un .zip; p. ej. las TOSEC "Gods v1.00 (1991-03-28)(Renegade)(Disk N of 2)" y sus variantes). Una imagen vale si los datos que usa el port son los mismos
 *   que los del WHDLoad: disco 1 = el MOD de bm.1, bm.2 desempaquetado desde $1E000 (las tablas del motor de sonido; lo anterior es la proteccion, que cambia en las versiones
 *   crackeadas) y sound1/2/3.bin; disco 2 = cbits, cxtra y clev de los 8 niveles. Que disco es cada imagen lo dice su directorio (sector 22: "godsd1" o "godsd2").
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include <ctype.h>
#include "host.h"
#include "../port/port.h"

int png_inflate_raw(const uint8_t *in, size_t n, uint8_t *out, size_t outn);
size_t amiga_depack(const uint8_t *src, size_t srclen, uint8_t *out, size_t outmax);
int amiga_dir_file(const uint8_t *disk, size_t dlen, int index, char *name, unsigned *lba, unsigned *cnt);

static char od_info[2][2][300];                                     /* [atari/amiga][disco]: de donde salio cada disco (para el registro) */
const char *origdisk_source(int amiga, int n) { return n >= 1 && n <= 2 ? od_info[amiga ? 1 : 0][n - 1] : ""; }

/* ------------------------------------------------------------------------------------------------ utilidades */
static uint32_t crc32_buf(const uint8_t *p, size_t n)
{
    static uint32_t t[256]; static int init;
    if (!init) { for (uint32_t i = 0; i < 256; i++) { uint32_t c = i; for (int k = 0; k < 8; k++) c = c & 1 ? 0xEDB88320u ^ (c >> 1) : c >> 1; t[i] = c; } init = 1; }
    uint32_t c = 0xFFFFFFFFu; for (size_t i = 0; i < n; i++) c = t[(c ^ p[i]) & 0xFF] ^ (c >> 8);
    return c ^ 0xFFFFFFFFu;
}
static uint8_t *od_read_file(const char *p, size_t *n)
{
    FILE *f = fopen(p, "rb"); if (!f) return NULL;
    fseek(f, 0, SEEK_END); long l = ftell(f); fseek(f, 0, SEEK_SET);
    if (l <= 0 || l > (64L << 20)) { fclose(f); return NULL; }
    uint8_t *b = (uint8_t *)malloc((size_t)l);
    if (b && fread(b, 1, (size_t)l, f) != (size_t)l) { free(b); b = NULL; }
    fclose(f); if (b) *n = (size_t)l; return b;
}
static int ends_with(const char *s, const char *suf) { size_t a = strlen(s), b = strlen(suf); if (b > a) return 0; for (size_t i = 0; i < b; i++) if (tolower((unsigned char)s[a - b + i]) != tolower((unsigned char)suf[i])) return 0; return 1; }
static unsigned le16(const uint8_t *p) { return p[0] | (p[1] << 8); }
static uint32_t le32(const uint8_t *p) { return p[0] | (p[1] << 8) | (p[2] << 16) | ((uint32_t)p[3] << 24); }
static const char *base_name(const char *p) { const char *b = p; for (const char *q = p; *q; q++) if (*q == '/' || *q == '\\') b = q + 1; return b; }

/* entradas de un fichero comprimido: fn(nombre, datos, tamano, ctx); devuelve 1 si fn las quiere parar */
typedef int (*EntryFn)(const char *name, const uint8_t *d, size_t n, void *ctx);

/* ------------------------------------------------------------------------------------------------ zip (directorio central; guardado y deflate) */
static int zip_each(const uint8_t *z, size_t zn, EntryFn fn, void *ctx)
{
    if (zn < 22) return 0;
    size_t e = zn - 22, lim = zn > 65557 ? zn - 65557 : 0;
    for (;;) { if (le32(z + e) == 0x06054b50u) break; if (e == lim) return 0; e--; }
    unsigned cnt = le16(z + e + 10); size_t cd = le32(z + e + 16);
    for (unsigned i = 0; i < cnt; i++) {
        if (cd + 46 > zn || le32(z + cd) != 0x02014b50u) return 0;
        unsigned meth = le16(z + cd + 10), nl = le16(z + cd + 28), xl = le16(z + cd + 30), cl = le16(z + cd + 32);
        size_t cs = le32(z + cd + 20), us = le32(z + cd + 24), lo = le32(z + cd + 42);
        char name[260]; size_t k = nl < 259 ? nl : 259; if (cd + 46 + k > zn) return 0; memcpy(name, z + cd + 46, k); name[k] = 0;
        cd += 46 + nl + xl + cl;
        if (lo + 30 > zn || le32(z + lo) != 0x04034b50u || us == 0 || us > (16u << 20)) continue;
        size_t da = lo + 30 + le16(z + lo + 26) + le16(z + lo + 28);
        if (da + cs > zn) continue;
        uint8_t *out = (uint8_t *)malloc(us); if (!out) continue;
        int ok = meth == 0 ? (cs == us ? (memcpy(out, z + da, us), 1) : 0) : meth == 8 ? png_inflate_raw(z + da, cs, out, us) : 0;
        int stop = ok ? fn(name, out, us, ctx) : 0;
        free(out);
        if (stop) return 1;
    }
    return 0;
}

/* ------------------------------------------------------------------------------------------------ LHA (-lh5-, -lh0-; cabeceras de nivel 0, 1 y 2) */
#define LH_NC 510
#define LH_NT 19
#define LH_NP 14
typedef struct {
    const uint8_t *in; size_t n, pos; uint64_t acc; int accn; unsigned bitbuf;
    uint16_t left[2 * LH_NC - 1], right[2 * LH_NC - 1], c_table[4096], pt_table[256];
    uint8_t c_len[LH_NC], pt_len[LH_NT > LH_NP ? LH_NT : LH_NP]; unsigned blocksize; int bad;
} Lh;
static void lh_fill(Lh *s, int nb)
{
    s->accn -= nb;
    while (s->accn < 16) { s->acc = (s->acc << 8) | (s->pos < s->n ? s->in[s->pos] : 0); s->pos++; s->accn += 8; }
    s->bitbuf = (unsigned)(s->acc >> (s->accn - 16)) & 0xFFFF;
}
static unsigned lh_get(Lh *s, int nb) { if (!nb) return 0; unsigned x = s->bitbuf >> (16 - nb); lh_fill(s, nb); return x; }
static void lh_table(Lh *s, int nchar, const uint8_t *bitlen, int tablebits, uint16_t *table)
{
    unsigned count[17] = { 0 }, weight[17], start[18];
    for (int i = 0; i < nchar; i++) if (bitlen[i] <= 16) count[bitlen[i]]++;
    start[1] = 0; for (int i = 1; i <= 16; i++) start[i + 1] = start[i] + (count[i] << (16 - i));
    if ((start[17] & 0xFFFF) != 0) { s->bad = 1; return; }
    int jut = 16 - tablebits; unsigned i;
    for (i = 1; i <= (unsigned)tablebits; i++) { start[i] >>= jut; weight[i] = 1u << (tablebits - i); }
    while (i <= 16) { weight[i] = 1u << (16 - i); i++; }
    i = start[tablebits + 1] >> jut; { unsigned k = 1u << tablebits; while (i < k) table[i++] = 0; }
    unsigned avail = (unsigned)nchar, mask = 1u << (15 - tablebits);
    for (int ch = 0; ch < nchar; ch++) {
        unsigned len = bitlen[ch]; if (!len) continue;
        unsigned nextcode = start[len] + weight[len];
        if (len <= (unsigned)tablebits) { if (nextcode > (1u << tablebits)) { s->bad = 1; return; } for (i = start[len]; i < nextcode; i++) table[i] = (uint16_t)ch; }
        else {
            unsigned k = start[len]; uint16_t *p = &table[k >> jut]; i = len - tablebits;
            while (i) {
                if (*p == 0) { if (avail >= 2 * LH_NC - 1) { s->bad = 1; return; } s->right[avail] = s->left[avail] = 0; *p = (uint16_t)avail++; }
                p = (k & mask) ? &s->right[*p] : &s->left[*p]; k <<= 1; i--;
            }
            *p = (uint16_t)ch;
        }
        start[len] = nextcode;
    }
}
static void lh_read_pt(Lh *s, int nn, int nbit, int special)
{
    int n = (int)lh_get(s, nbit);
    if (n == 0) { unsigned c = lh_get(s, nbit); for (int i = 0; i < nn; i++) s->pt_len[i] = 0; for (int i = 0; i < 256; i++) s->pt_table[i] = (uint16_t)c; return; }
    int i = 0;
    while (i < n && i < nn) {
        unsigned c = s->bitbuf >> 13;
        if (c == 7) { unsigned mask = 1u << 12; while (mask & s->bitbuf) { mask >>= 1; c++; } }
        lh_fill(s, c < 7 ? 3 : (int)c - 3);
        s->pt_len[i++] = (uint8_t)c;
        if (i == special) { int z = (int)lh_get(s, 2); while (--z >= 0 && i < nn) s->pt_len[i++] = 0; }
    }
    while (i < nn) s->pt_len[i++] = 0;
    lh_table(s, nn, s->pt_len, 8, s->pt_table);
}
static void lh_read_c(Lh *s)
{
    int n = (int)lh_get(s, 9);
    if (n == 0) { unsigned c = lh_get(s, 9); for (int i = 0; i < LH_NC; i++) s->c_len[i] = 0; for (int i = 0; i < 4096; i++) s->c_table[i] = (uint16_t)c; return; }
    int i = 0;
    while (i < n && i < LH_NC) {
        unsigned c = s->pt_table[s->bitbuf >> 8];
        if (c >= LH_NT) { unsigned mask = 1u << 7; do { c = (s->bitbuf & mask) ? s->right[c] : s->left[c]; mask >>= 1; } while (c >= LH_NT && mask); }
        lh_fill(s, s->pt_len[c < LH_NT ? c : 0]);
        if (c <= 2) { int z = c == 0 ? 1 : c == 1 ? (int)lh_get(s, 4) + 3 : (int)lh_get(s, 9) + 20; while (--z >= 0 && i < LH_NC) s->c_len[i++] = 0; }
        else s->c_len[i++] = (uint8_t)(c - 2);
    }
    while (i < LH_NC) s->c_len[i++] = 0;
    lh_table(s, LH_NC, s->c_len, 12, s->c_table);
}
static int lh5_decode(const uint8_t *in, size_t n, uint8_t *out, size_t outn)
{
    Lh *s = (Lh *)calloc(1, sizeof *s); if (!s) return 0;
    s->in = in; s->n = n; s->accn = 0; lh_fill(s, 0);
    size_t o = 0;
    while (o < outn && !s->bad && s->pos <= n + 4) {
        if (s->blocksize == 0) { s->blocksize = lh_get(s, 16); lh_read_pt(s, LH_NT, 5, 3); lh_read_c(s); lh_read_pt(s, LH_NP, 4, -1); if (s->bad) break; }
        s->blocksize--;
        unsigned c = s->c_table[s->bitbuf >> 4];
        if (c >= LH_NC) { unsigned mask = 1u << 3; do { c = (s->bitbuf & mask) ? s->right[c] : s->left[c]; mask >>= 1; } while (c >= LH_NC && mask); }
        if (c >= LH_NC) break;
        lh_fill(s, s->c_len[c]);
        if (c < 256) { out[o++] = (uint8_t)c; continue; }
        unsigned len = c - 253, p = s->pt_table[s->bitbuf >> 8];
        if (p >= LH_NP) { unsigned mask = 1u << 7; do { p = (s->bitbuf & mask) ? s->right[p] : s->left[p]; mask >>= 1; } while (p >= LH_NP && mask); }
        if (p >= LH_NP) break;
        lh_fill(s, s->pt_len[p]);
        if (p) p = (1u << (p - 1)) + lh_get(s, (int)p - 1);
        size_t from = o - p - 1;
        if (p + 1 > o) break;
        for (unsigned k = 0; k < len && o < outn; k++) { out[o] = out[from + k]; o++; }
    }
    int ok = o == outn && !s->bad; free(s); return ok;
}
static int lha_each(const uint8_t *a, size_t an, EntryFn fn, void *ctx)
{
    size_t p = 0;
    while (p + 22 <= an && a[p]) {
        int level = a[p + 20]; char method[6]; memcpy(method, a + p + 2, 5); method[5] = 0;
        size_t cs = le32(a + p + 7), us = le32(a + p + 11), data, next; char name[260] = "";
        if (level == 0 || level == 1) {
            size_t hs = (size_t)a[p] + 2; int nl = a[p + 21]; if (p + 22 + (size_t)nl > an) return 0;
            memcpy(name, a + p + 22, nl < 259 ? nl : 259); name[nl < 259 ? nl : 259] = 0;
            data = p + hs; size_t ext = 0;
            if (level == 1) { size_t es = le16(a + p + hs - 2); while (es && data + es <= an) { if (a[data] == 1 && es > 3) { size_t k = es - 3 < 259 ? es - 3 : 259; memcpy(name, a + data + 1, k); name[k] = 0; } ext += es; data += es; es = le16(a + data - 2); } }
            if (cs < ext) return 0;
            cs -= ext; next = data + cs;
        } else if (level == 2) {
            size_t hs = le16(a + p); data = p + hs; next = data + cs;
            size_t e = p + 26, es = le16(a + p + 24);
            while (es && e + es <= p + hs) { if (a[e] == 1 && es > 3) { size_t k = es - 3 < 259 ? es - 3 : 259; memcpy(name, a + e + 1, k); name[k] = 0; } e += es; es = le16(a + e - 2); }
        } else return 0;
        if (next > an) return 0;
        if (us > 0 && us <= (16u << 20) && (!strcmp(method, "-lh5-") || !strcmp(method, "-lh0-"))) {
            uint8_t *out = (uint8_t *)malloc(us);
            if (out) {
                int ok = !strcmp(method, "-lh0-") ? (cs == us ? (memcpy(out, a + data, us), 1) : 0) : lh5_decode(a + data, cs, out, us);
                if (getenv("GODS_DISKLOG")) fprintf(stderr, "lha: %s %s %u -> %u %s%c", name, method, (unsigned)cs, (unsigned)us, ok ? "bien" : "MAL", 10);
                int stop = ok ? fn(name, out, us, ctx) : 0;
                free(out); if (stop) return 1;
            }
        }
        p = next;
    }
    return 0;
}

/* ------------------------------------------------------------------------------------------------ Pasti (.stx) -> imagen de sectores */
static uint8_t *stx_to_st(const uint8_t *d, size_t n, size_t *outn)
{
    if (n < 16 || memcmp(d, "RSY\0", 4)) return NULL;
    const int spt = 10, sides = 2, tracks = 80;
    size_t sz = (size_t)tracks * sides * spt * 512; uint8_t *out = (uint8_t *)calloc(sz, 1); if (!out) return NULL;
    unsigned tc = d[10]; size_t p = 16; int got = 0;
    for (unsigned t = 0; t < tc; t++) {
        if (p + 16 > n) break;
        uint32_t rs = le32(d + p), fz = le32(d + p + 4); unsigned sc = le16(d + p + 8), fl = le16(d + p + 10), tn = d[p + 14];
        unsigned trk = tn & 0x7F, side = tn >> 7; size_t q = p + 16;
        if (fl & 1) {
            size_t sd = q; q += (size_t)sc * 16 + fz; size_t tds = q;
            for (unsigned s = 0; s < sc; s++) {
                const uint8_t *e = d + sd + (size_t)s * 16; if (sd + (size_t)s * 16 + 16 > n) break;
                uint32_t off = le32(e); unsigned isc = e[10], isz = e[11]; size_t ln = (size_t)128 << (isz & 3);
                if (isc >= 1 && isc <= (unsigned)spt && ln == 512 && trk < (unsigned)tracks && tds + off + 512 <= n) { memcpy(out + (((size_t)trk * sides + side) * spt + isc - 1) * 512, d + tds + off, 512); got++; }
            }
        } else {
            for (unsigned s = 0; s < sc && s < (unsigned)spt; s++) if (trk < (unsigned)tracks && q + (size_t)s * 512 + 512 <= n) { memcpy(out + (((size_t)trk * sides + side) * spt + s) * 512, d + q + (size_t)s * 512, 512); got++; }
        }
        if (!rs) break;
        p += rs;
    }
    if (got < 1000) { free(out); return NULL; }
    *outn = sz; return out;
}

/* ------------------------------------------------------------------------------------------------ reconocimiento */
static int dir_disk(const uint8_t *d, size_t n) { return n >= 26 * 512 && !memcmp(d + 22 * 512, "godsd", 5) && (d[22 * 512 + 5] == '1' || d[22 * 512 + 5] == '2') ? d[22 * 512 + 5] - '0' : 0; }
static int file_by_name(const uint8_t *d, size_t n, const char *want, const uint8_t **f, size_t *fl)
{
    char nm[64]; unsigned lba, cnt;
    for (int k = 0; k < 200; k++) { if (!amiga_dir_file(d, n, k, nm, &lba, &cnt)) return 0; if (!strcmp(nm, want)) { if ((size_t)(lba + cnt) * 512 > n) return 0; *f = d + (size_t)lba * 512; *fl = (size_t)cnt * 512; return 1; } }
    return 0;
}
static int find_mod(const uint8_t *b, size_t n, size_t *start, size_t *len)
{
    for (size_t p = 1084; p + 4 <= n; p += 2) {
        if (memcmp(b + p, "M.K.", 4)) continue;
        size_t s = p - 1080; unsigned sl = b[s + 950], maxp = 0, tot = 0;
        if (sl < 1 || sl > 128) continue;
        for (int i = 0; i < 128; i++) if (b[s + 952 + i] > maxp) maxp = b[s + 952 + i];
        for (int i = 0; i < 31; i++) tot += ((b[s + 20 + i * 30 + 22] << 8) | b[s + 20 + i * 30 + 23]) * 2u;
        size_t L = 1084 + (size_t)(maxp + 1) * 1024 + tot; if (s + L > n) L = n - s;
        *start = s; *len = L; return 1;
    }
    return 0;
}
/* 1 si la imagen de Amiga trae para el port los mismos datos que la del WHDLoad (huellas calculadas de Disk.1 / Disk.2 del paquete) */
static int amiga_usable(const uint8_t *d, size_t n, int disk)
{
    const uint8_t *f; size_t fl;
    if (disk == 1) {
        static uint8_t prog[4u << 20]; size_t pl, ms, ml;
        if (!file_by_name(d, n, "bm.1", &f, &fl)) return 0;
        pl = amiga_depack(f, n - (size_t)(f - d), prog, sizeof prog);
        if (!find_mod(prog, pl, &ms, &ml) || ml != 320044 || crc32_buf(prog + ms, ml) != 0x71F072BCu) return 0;
        if (!file_by_name(d, n, "bm.2", &f, &fl)) return 0;
        pl = amiga_depack(f, n - (size_t)(f - d), prog, sizeof prog);
        if (pl != 239084 || crc32_buf(prog + (0x1E000 - 0x84), pl - (0x1E000 - 0x84)) != 0xC697E80Du) return 0;
        static uint8_t snd[0x30000]; size_t sn = 0;
        for (int k = 1; k <= 3; k++) { char nm[16]; snprintf(nm, sizeof nm, "sound%d.bin", k); if (!file_by_name(d, n, nm, &f, &fl) || sn + fl > sizeof snd) return 0; memcpy(snd + sn, f, fl); sn += fl; }
        return crc32_buf(snd, sn) == 0x46A51893u;
    }
    static uint8_t all[0x50000]; size_t an = 0;
    for (int w = 1; w <= 4; w++) for (int p = 0; p < 2; p++) {
        static const char *fmt[3] = { "cbits%d%c.pi1", "cxtra%d%c.pi1", "clev%d%c.map" };
        for (int k = 0; k < 3; k++) {
            char nm[24]; snprintf(nm, sizeof nm, fmt[k], w, p ? 'b' : 'a');
            if (!file_by_name(d, n, nm, &f, &fl)) continue;                                   /* (no todos los niveles tienen cxtra) */
            if (an + fl > sizeof all) return 0;
            memcpy(all + an, f, fl); an += fl;
        }
    }
    return an == 257024 && crc32_buf(all, an) == 0xCB9D77DAu;
}

typedef struct { int amiga; uint8_t *img[3]; size_t len[3]; const char *src; int want; } Found;          /* want: disco que se espera del fichero dado por argumento (si no se reconoce por nombre ni CRC32) */
static void take(Found *fd, int disk, const uint8_t *d, size_t n, const char *what)
{
    if (disk < 1 || disk > 2 || fd->img[disk]) return;
    fd->img[disk] = (uint8_t *)malloc(n); if (!fd->img[disk]) return;
    memcpy(fd->img[disk], d, n); fd->len[disk] = n;
    snprintf(od_info[fd->amiga][disk - 1], sizeof od_info[0][0], "%s%s%s", fd->src, what && *what ? " : " : "", what ? what : "");
}
/* Imagenes conocidas por su CRC32 (lista completa en docs/DOCUMENTACION.md, "Imagenes de disco"): devuelve el disco (1, 2) o 0. Atari: GO1/GO2 (imagen de sectores
 * de 819200 bytes), las .stx TOSEC y la imagen de sectores que sale del .stx del disco 1 (la del disco 2 es igual que GO2). Amiga: Disk.1/Disk.2 del WHDLoad y las .adf
 * TOSEC "Gods v1.00 (1991-03-28)(Renegade)(Disk N of 2)..." que traen los mismos datos; AMIGA_BAD: las tres variantes [cr CSL][t +54 NRG] del disco 1, que no los traen. */
static const uint32_t ATARI_CRC[2][3] = { { 0x19E36DA6u, 0x8380ED44u, 0xE3F52F99u }, { 0x6C40E49Eu, 0x85C273EEu, 0 } };
static const uint32_t AMIGA_CRC[2][15] = {
    { 0xDED5A6F0u, 0x34AC33AEu, 0xC1ED078Fu, 0x5829E28Bu, 0xD33FE757u, 0xEDBABE96u, 0x9D416513u, 0x89BD4E27u, 0xAD38243Cu, 0x80A0F8C0u, 0x3DCBBD89u, 0x4FF46011u, 0x77DA390Du, 0x88D31C84u, 0 },
    { 0x932D8D6Du, 0x6601EB30u, 0x73D6CB8Fu, 0xCDDCCB9Fu, 0x1BF9962Du, 0x1E9CD4ACu, 0x9D9A3E5Eu, 0xE136E7C1u, 0x225417C2u, 0x18311284u, 0xF0D8FEFAu, 0xAD64D2C0u, 0x060E2695u, 0x889930A2u, 0xE8851F3Bu } };
static const uint32_t AMIGA_BAD[3] = { 0x183AAC00u, 0x5758299Au, 0xEF90D485u };
static int crc_disk(const uint32_t *tab, int per, uint32_t c) { for (int k = 0; k < 2; k++) for (int i = 0; i < per; i++) if (tab[k * per + i] && tab[k * per + i] == c) return k + 1; return 0; }
/* Atari: nombre TOSEC "Gods (1991)(Renegade)(Disk N of 2)" (o GO1 / GO2) o CRC32 */
static int atari_tosec_disk(const char *name)
{
    const char *b = base_name(name), *pre = "Gods (1991)(Renegade)(Disk ";
    if ((b[0] == 'G' || b[0] == 'g') && (b[1] == 'O' || b[1] == 'o') && (b[2] == '1' || b[2] == '2') && (!b[3] || b[3] == '.')) return b[2] - '0';
    if (strncmp(b, pre, strlen(pre))) return 0;
    char c = b[strlen(pre)]; return (c == '1' || c == '2') && !strncmp(b + strlen(pre) + 1, " of 2)", 6) ? c - '0' : 0;
}
static int atari_entry(const char *name, const uint8_t *d, size_t n, void *ctx)
{
    Found *fd = (Found *)ctx;
    if (ends_with(name, ".zip")) return zip_each(d, n, atari_entry, ctx);
    int byname = atari_tosec_disk(name), disk = 0;
    if (ends_with(name, ".stx")) {
        uint32_t c = crc32_buf(d, n); disk = crc_disk(&ATARI_CRC[0][0], 3, c); if (!disk) disk = byname; if (!disk) disk = fd->want;
        if (!disk) return 0;
        size_t sn; uint8_t *st = stx_to_st(d, n, &sn); if (!st) return 0;
        if (dir_disk(st, sn) == disk) take(fd, disk, st, sn, base_name(name));
        free(st);
    } else if (n == 819200) {          /* imagen de sectores (.st, o GO1 / GO2 dentro de un .zip): por el nombre o por el CRC32 */
        disk = crc_disk(&ATARI_CRC[0][0], 3, crc32_buf(d, n)); if (!disk) disk = byname; if (!disk) disk = fd->want;
        if (disk && dir_disk(d, n) == disk) take(fd, disk, d, n, base_name(name));
    }
    return fd->img[1] && fd->img[2];
}
static int amiga_entry(const char *name, const uint8_t *d, size_t n, void *ctx)
{
    Found *fd = (Found *)ctx;
    if (ends_with(name, ".zip")) return zip_each(d, n, amiga_entry, ctx);
    if (ends_with(name, ".lha") || ends_with(name, ".lzh")) return lha_each(d, n, amiga_entry, ctx);
    int disk = dir_disk(d, n);
    if (!disk || fd->img[disk] || n == 819200) return fd->img[1] && fd->img[2];          /* (819200 bytes: imagen del Atari, mismo directorio) */
    uint32_t c = crc32_buf(d, n);
    for (int i = 0; i < 3; i++) if (c == AMIGA_BAD[i]) return fd->img[1] && fd->img[2];
    int known = crc_disk(&AMIGA_CRC[0][0], 15, c);          /* CRC32 conocido (tambien Disk.1 / Disk.2 dentro de un .lha de WHDLoad): vale sin mas; si no (otro nombre u otra variante), se miran los datos que usa el port */
    if (known == disk || amiga_usable(d, n, disk)) take(fd, disk, d, n, base_name(name));
    return fd->img[1] && fd->img[2];
}
typedef struct { char names[256][260]; int n; } NameList;
static int add_name(const char *name, void *ctx) { NameList *l = (NameList *)ctx; if (l->n < 256) snprintf(l->names[l->n++], 260, "%s", name); return 1; }
static int cmp_name(const void *a, const void *b) { return strcmp((const char *)a, (const char *)b); }
static void scan_dir(const char *dir, EntryFn fn, Found *fd)
{
    static NameList l; l.n = 0;
    port_list_files(dir, NULL, add_name, &l);
    qsort(l.names, (size_t)l.n, sizeof l.names[0], cmp_name);
    for (int i = 0; i < l.n && !(fd->img[1] && fd->img[2]); i++) {
        const char *nm = l.names[i];
        if (!ends_with(nm, ".zip") && !ends_with(nm, ".stx") && !ends_with(nm, ".st") && !ends_with(nm, ".adf") && !ends_with(nm, ".lha") && !ends_with(nm, ".lzh") && !((ends_with(nm, "disk.1") || ends_with(nm, "disk.2")) && strlen(base_name(nm)) == 6)) continue;
        char p[1200]; snprintf(p, sizeof p, "%s/%s", dir, nm);
        size_t n; uint8_t *d = od_read_file(p, &n); if (!d) continue;
        fd->src = nm; fn(nm, d, n, fd); free(d);
    }
}

/* Discos dados por argumento (--disk1= --disk2= del Atari, --amiga1= --amiga2= de Amiga; RecompLauncher pasa asi los que elige el jugador): con ellos
 * no se mira la carpeta originals. Cada fichero se abre como los de la carpeta (.zip, .stx, .st, GO1/GO2; .lha, .adf, Disk.N) y dice que disco es
 * por su nombre, su CRC32 o su directorio; si no lo dice, se toma como el disco de su argumento. */
static const char *od_arg[2][2];
void origdisk_set_args(const char *a1, const char *a2, const char *m1, const char *m2) { od_arg[0][0] = a1; od_arg[0][1] = a2; od_arg[1][0] = m1; od_arg[1][1] = m2; }
int origdisk_atari_args(void) { return od_arg[0][0] || od_arg[0][1]; }
static void od_from_args(int amiga, EntryFn fn, Found *fd)
{
    for (int k = 1; k <= 2; k++) {
        const char *p = od_arg[amiga][k - 1]; if (!p || !*p) continue;
        size_t n; uint8_t *d = od_read_file(p, &n);
        if (!d) { if (getenv("GODS_DISKLOG")) fprintf(stderr, "no se puede leer %s%c", p, 10); continue; }
        fd->src = base_name(p); fd->want = amiga ? 0 : k; fn(base_name(p), d, n, fd); free(d);
    }
    fd->want = 0;
}

/* Discos del Atari: originals/GO1 y GO2, o las imagenes TOSEC. Devuelve 1 si estan los dos (en *d1 y *d2, memoria del llamador desde aqui). */
int origdisk_atari(uint8_t **d1, size_t *n1, uint8_t **d2, size_t *n2)
{
    Found fd; memset(&fd, 0, sizeof fd); fd.amiga = 0;
    const char *dir = originals_dir();
    if (origdisk_atari_args()) od_from_args(0, atari_entry, &fd);
    else for (int k = 1; k <= 2; k++) {
        char p[900]; snprintf(p, sizeof p, "%s/GO%d", dir, k);
        size_t n; uint8_t *d = od_read_file(p, &n);
        if (d) { fd.img[k] = d; fd.len[k] = n; snprintf(od_info[0][k - 1], sizeof od_info[0][0], "GO%d", k); }
    }
    if (!(fd.img[1] && fd.img[2]) && !origdisk_atari_args()) scan_dir(dir, atari_entry, &fd);
    if (getenv("GODS_DISKLOG")) for (int k = 1; k <= 2; k++) fprintf(stderr, "Atari disco %d: %s (CRC32 de la imagen de sectores %08X)%c", k, fd.img[k] ? od_info[0][k - 1] : "(no)", fd.img[k] ? (unsigned)crc32_buf(fd.img[k], fd.len[k]) : 0u, 10);
    if (!(fd.img[1] && fd.img[2])) { free(fd.img[1]); free(fd.img[2]); return 0; }
    *d1 = fd.img[1]; *n1 = fd.len[1]; *d2 = fd.img[2]; *n2 = fd.len[2];
    return 1;
}

/* Disco n (1 o 2) de Amiga: originals/Disk.n si vale (o originals/Amiga/Disk.n, el sitio de antes), si no la primera imagen que valga de originals y de originals/Amiga (por orden de nombre). */
const uint8_t *origdisk_amiga(int n, size_t *len)
{
    static Found fd; static int done;
    if (n < 1 || n > 2) return NULL;
    if (!done) {
        done = 1; memset(&fd, 0, sizeof fd); fd.amiga = 1;
        char sub[900], p[1000]; snprintf(sub, sizeof sub, "%s/Amiga", originals_dir());
        const char *dirs[2] = { originals_dir(), sub };
        int args = (od_arg[1][0] && *od_arg[1][0]) || (od_arg[1][1] && *od_arg[1][1]);
        if (args) od_from_args(1, amiga_entry, &fd);
        else for (int i = 0; i < 2; i++) for (int k = 1; k <= 2; k++) {
            if (fd.img[k]) continue;
            snprintf(p, sizeof p, "%s/Disk.%d", dirs[i], k);
            size_t ln; uint8_t *d = od_read_file(p, &ln);
            if (d && dir_disk(d, ln) == k && amiga_usable(d, ln, k)) { fd.img[k] = d; fd.len[k] = ln; snprintf(od_info[1][k - 1], sizeof od_info[0][0], i ? "Amiga/Disk.%d" : "Disk.%d", k); } else free(d);
        }
        if (!args) for (int i = 0; i < 2; i++) if (!(fd.img[1] && fd.img[2])) scan_dir(dirs[i], amiga_entry, &fd);
        if (getenv("GODS_DISKLOG")) for (int k = 1; k <= 2; k++) fprintf(stderr, "Amiga disco %d: %s (CRC32 %08X)%c", k, fd.img[k] ? od_info[1][k - 1] : "(no)", fd.img[k] ? (unsigned)crc32_buf(fd.img[k], fd.len[k]) : 0u, 10);
    }
    if (len) *len = fd.len[n];
    return fd.img[n];
}
