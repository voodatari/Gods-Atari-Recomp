/*
 * menu.c - On-screen options menu, drawn with GDI into an RGBA image.
 */
#include "menu.h"
#include "lang.h"
#include "padmap.h"
#include "ui2d.h"
#include "version.h"

#define MAXITEMS 192
struct Menu {
    MItem it[MAXITEMS];
    int n;
    char title[80];
    int cur, top, open;
    char status[200];
    double status_t;
    /* tabs: MK_TAB items; tab = current one; tabfocus = 1 while the tab bar (not an item) is selected */
    int ntabs, tab, tabfocus;
};

/* ---- creating the menu ---- */
/* labels may start with spaces (indentation): they are kept in front of the translation of the rest */
static const char *tr_label(const char *id, char *buf, size_t n) {
    int k = 0;
    while (id[k] == ' ')
        k++;
    snprintf(buf, n, "%.*s%s", k, "                ", tr(id + k));
    return buf;
}
/* Creates an empty menu with a title (a text id). */
Menu *menu_new(const char *title) {
    Menu *m = (Menu *)calloc(1, sizeof(Menu));
    snprintf(m->title, sizeof m->title, "%s", title);
    return m;
}
/* Appends an item (a tab, a separator, an option, an action, a picture). */
void menu_add(Menu *m, const MItem *it) {
    if (m->n < MAXITEMS) {
        m->it[m->n++] = *it;
        if (it->kind == MK_TAB)
            m->ntabs++;
    }
}
/* The first item after position i (a tab) that the cursor can stop on. */
static int first_sel_after(Menu *m, int i) {
    for (int j = i + 1; j < m->n && m->it[j].kind != MK_TAB; j++)
        if (m->it[j].kind != MK_SEP && m->it[j].kind != MK_IMAGE)
            return j;
    return i + 1;
}
/* Empties the menu so that it can be built again. */
void menu_reset(Menu *m) {
    m->n = m->ntabs = 0;
    m->cur = m->top = m->tab = m->tabfocus = 0;
}
/* Puts the cursor on an item (by its label id) of a tab (by its label id). */
void menu_focus(Menu *m, const char *tab, const char *label) {
    int t = -1;
    for (int i = 0; i < m->n; i++)
        if (m->it[i].kind == MK_TAB) {
            t++;
            if (!strcmp(m->it[i].label, tab)) {
                m->tab = t;
                m->tabfocus = 0;
                m->top = 0;
                m->cur = first_sel_after(m, i);
                for (int j = i + 1; j < m->n && m->it[j].kind != MK_TAB; j++)
                    if (!strcmp(m->it[j].label, label)) {
                        m->cur = j;
                        break;
                    }
                return;
            }
        }
}
/* Is the menu on screen? */
int menu_is_open(Menu *m) {
    return m->open;
}
/* ---- items and tabs ---- */
/* items of the current tab: [a, b); without tabs, all of them */
static void tab_range(Menu *m, int *a, int *b) {
    if (!m->ntabs) {
        *a = 0;
        *b = m->n;
        return;
    }
    int t = -1, s0 = 0;
    *b = m->n;
    for (int i = 0; i < m->n; i++)
        if (m->it[i].kind == MK_TAB) {
            t++;
            if (t == m->tab)
                s0 = i + 1;
            else if (t == m->tab + 1) {
                *b = i;
                break;
            }
        }
    *a = s0;
}
static int warming; /* preparing screens nobody will see (menu_warmup): lay them out without painting them */
#define NOT_SELECTABLE(k) ((k) == MK_SEP || (k) == MK_IMAGE) /* items the cursor skips */
/* pictures of MK_IMAGE items: loaded once */
typedef struct {
    char path[520];
    uint8_t *rgba;
    int w, h, tried;
    unsigned sig;
    int box_w, box_h; /* "@padmap": the box it was drawn for */
    uint8_t *fit[2]; /* the picture resized to fw x fh over the panel colour (see blit_image): two sizes are kept, the */
    int fw[2], fh[2], fnext; /* menu is not as wide over a 4:3 screen as over the widened level */
} ImgCache;
static ImgCache image_cache[4];
/* the controller illustration of the last languages and screen sizes shown */
#define PADMAP_CACHE_SIZE 4
static ImgCache padmap_cache[PADMAP_CACHE_SIZE];
static unsigned padmap_cache_next;
/* ---- pictures in the menu ---- */
/* The picture of an image item, loaded once. The path "@padmap" is the picture of the pad: it is drawn by the program
 * (padmap.c) and made again whenever what it shows changes. */
static ImgCache *get_image(const char *path, int bw, int bh) {
    /* the picture of the pad is drawn by the program (padmap.c) and made again when what it shows changes */
    if (!strcmp(path, "@padmap")) {
        unsigned sg = padmap_signature();
        for (int i = 0; i < PADMAP_CACHE_SIZE; i++)
            if (padmap_cache[i].tried && padmap_cache[i].sig == sg && padmap_cache[i].box_w == bw && padmap_cache[i].box_h == bh)
                return &padmap_cache[i];
        int slot = -1;
        for (int i = 0; i < PADMAP_CACHE_SIZE; i++)
            if (!padmap_cache[i].tried) {
                slot = i;
                break;
            }
        if (slot < 0) {
            slot = (int)(padmap_cache_next++ % PADMAP_CACHE_SIZE);
            free(padmap_cache[slot].rgba);
            free(padmap_cache[slot].fit[0]);
            free(padmap_cache[slot].fit[1]);
            memset(&padmap_cache[slot], 0, sizeof padmap_cache[slot]);
        }
        ImgCache *pm = &padmap_cache[slot];
        snprintf(pm->path, sizeof pm->path, "%s", path);
        pm->sig = sg;
        pm->tried = 1;
        pm->box_w = bw;
        pm->box_h = bh;
        pm->rgba = padmap_render(bw, bh, &pm->w, &pm->h);
        return pm;
    }
    for (int i = 0; i < 4; i++)
        if (image_cache[i].tried && !strcmp(image_cache[i].path, path))
            return &image_cache[i];
    for (int i = 0; i < 4; i++)
        if (!image_cache[i].tried) {
            snprintf(image_cache[i].path, sizeof image_cache[i].path, "%s", path);
            image_cache[i].tried = 1;
            image_cache[i].rgba = png_read_rgba(path, &image_cache[i].w, &image_cache[i].h);
            return &image_cache[i];
        }
    return NULL;
}
/* The picture of the current language: "<name>_<code>.<ext>" (controller_es.png in Spanish) if it exists, else the
 * given one (controller.png, the English one) */
static const char *localized_path(const char *path, char *out, size_t n) {
    const char *code = lang_current();
    const char *dot = strrchr(path, '.');
    if (!path[0] || !dot || !strcmp(code, "en"))
        return path;
    snprintf(out, n, "%.*s_%s%s", (int)(dot - path), path, code, dot);
    return file_exists(out) ? out : path;
}
/* draws the picture centred in the box (x, y, w, h), scaled to fit, over the panel background: the destination pixel
 * is replaced by the box average of the picture (the alpha of the picture decides how much of the panel colour (10,
 * 12, 24) is mixed in), opaque, like the GDI build painted its DIB. The picture dodges its own pixels of pure black
 * and of the exact panel colour (they would be keyed by the overlay's translucency), so those two colours must not
 * carry information in a picture. The resized picture is cached per size: the menu redraws it on every navigation. */
static void blit_image(Ui2d *u, const char *path, int x0, int y0, int bw, int bh) {
    if (bw < 8 || bh < 8)
        return;
    ImgCache *c = get_image(path, bw, bh);
    if (!c || !c->rgba)
        return;
    int drawn = !strcmp(path, "@padmap"); /* drawn for this box: laid over as it is (premultiplied) */
    double sc = (double)bw / c->w;
    if ((double)bh / c->h < sc)
        sc = (double)bh / c->h;
    int dw = drawn ? c->w : (int)(c->w * sc), dh = drawn ? c->h : (int)(c->h * sc);
    if (dw < 1 || dh < 1)
        return;
    int k = -1;
    for (int i = 0; i < 2; i++)
        if (c->fit[i] && c->fw[i] == dw && c->fh[i] == dh)
            k = i;
    if (!drawn && k < 0) {
        k = c->fnext;
        c->fnext ^= 1;
        free(c->fit[k]);
        c->fit[k] = (uint8_t *)malloc((size_t)dw * dh * 4);
        if (!c->fit[k]) {
            c->fw[k] = c->fh[k] = 0;
            return;
        }
        c->fw[k] = dw;
        c->fh[k] = dh;
        for (int y = 0; y < dh; y++) {
            double sy0 = y / sc, sy1 = (y + 1) / sc;
            int iy0 = (int)sy0, iy1 = (int)ceil(sy1);
            if (iy1 > c->h)
                iy1 = c->h;
            for (int x = 0; x < dw; x++) {
                double sx0 = x / sc, sx1 = (x + 1) / sc;
                int ix0 = (int)sx0, ix1 = (int)ceil(sx1);
                if (ix1 > c->w)
                    ix1 = c->w;
                /* box average of the source pixels that fall in this one */
                double r = 0, g = 0, b = 0, a = 0, wsum = 0;
                for (int sy = iy0; sy < iy1; sy++)
                    for (int sx = ix0; sx < ix1; sx++) {
                        const uint8_t *q = c->rgba + ((size_t)sy * c->w + sx) * 4;
                        double al = q[3] / 255.0;
                        r += q[0] * al;
                        g += q[1] * al;
                        b += q[2] * al;
                        a += al;
                        wsum += 1;
                    }
                uint8_t *d = c->fit[k] + ((size_t)y * dw + x) * 4;
                if (wsum <= 0 || a <= 0) {
                    d[0] = d[1] = d[2] = d[3] = 0;
                    continue;
                }
                double al = a / wsum;
                double R = r / a, G = g / a, B = b / a;
                d[0] = (uint8_t)(R + 0.5);
                d[1] = (uint8_t)(G + 0.5);
                d[2] = (uint8_t)(B + 0.5);
                d[3] = (uint8_t)(al * 255 + 0.5);
            }
        }
    }
    if (warming)
        return;
    /* the cached picture to the canvas, whole rows */
    int w = 0, h = 0;
    uint8_t *px = ui2d_px(u, &w, &h);
    int ox = x0 + (bw - dw) / 2, oy = y0 + (bh - dh) / 2;
    for (int y = 0; y < dh; y++) {
        int yy = oy + y;
        if (yy < 0 || yy >= h)
            continue;
        const uint8_t *q = (drawn ? c->rgba : c->fit[k]) + (size_t)y * dw * 4;
        uint8_t *d = px + ((size_t)yy * w + ox) * 4;
        for (int x = 0; x < dw; x++, q += 4, d += 4) {
            int a = q[3];
            if (!a) continue;
            for (int i = 0; i < 3; i++) {
                int v = drawn ? d[i] * (255 - a) / 255 + q[i] : (d[i] * (255 - a) + q[i] * a) / 255;
                d[i] = (uint8_t)(v > 255 ? 255 : v);
            }
            if (a > d[3]) d[3] = (uint8_t)a;
        }
    }
}
/* ---- moving through the menu ---- */
/* The first item of the tab the cursor can stop on. */
static int first_sel(Menu *m) {
    int a, b;
    tab_range(m, &a, &b);
    for (int i = a; i < b; i++)
        if (NOT_SELECTABLE(m->it[i].kind) == 0)
            return i;
    return a;
}
/* The last item of the tab the cursor can stop on. */
static int last_sel(Menu *m) {
    int a, b;
    tab_range(m, &a, &b);
    for (int i = b - 1; i >= a; i--)
        if (NOT_SELECTABLE(m->it[i].kind) == 0)
            return i;
    return a;
}
/* The tab item number t. */
static const MItem *tab_item(Menu *m, int t) {
    int k = -1;
    for (int i = 0; i < m->n; i++)
        if (m->it[i].kind == MK_TAB && ++k == t)
            return &m->it[i];
    return NULL;
}
/* Goes to tab t (wrapping around) with the cursor on its first option. */
static void set_tab(Menu *m, int t) {
    m->tab = (t % m->ntabs + m->ntabs) % m->ntabs;
    m->cur = first_sel(m);
    m->top = 0;
}
/* Opens the menu; it reopens on the tab and option that were in use. */
void menu_show(Menu *m) {
    m->open = 1;
    /* it reopens on the tab and option that were in use */
    if (m->ntabs) {
        m->tabfocus = 0;
        if (m->tab >= m->ntabs)
            m->tab = 0;
        int a, b;
        tab_range(m, &a, &b);
        if (m->cur < a || m->cur >= b || NOT_SELECTABLE(m->it[m->cur].kind)) {
            m->cur = first_sel(m);
            m->top = 0;
        }
    } else
        for (int i = 0; i < m->n; i++) {
            if (NOT_SELECTABLE(m->it[m->cur].kind) == 0)
                break;
            m->cur = (m->cur + 1) % m->n;
        }
}
/* Closes the menu. */
void menu_hide(Menu *m) {
    m->open = 0;
}
/* Shows a message in the status line for a few seconds. */
void menu_status(Menu *m, const char *t) {
    snprintf(m->status, sizeof m->status, "%s", t);
    m->status_t = now_s();
}
/* Moves the cursor d items, skipping separators and pictures. */
static void move_cursor(Menu *m, int d) {
    int a, b;
    tab_range(m, &a, &b);
    int len = b - a;
    if (len <= 0)
        return;
    for (int i = 0; i < len; i++) {
        m->cur = a + ((m->cur - a + d) % len + len) % len;
        if (NOT_SELECTABLE(m->it[m->cur].kind) == 0)
            break;
    }
}

/* The last item added shows the text returned by v at its right (an action row with a value). */
void menu_last_valtext(Menu *m, const char *(*v)(void)) {
    if (m->n > 0)
        m->it[m->n - 1].valtext = v;
}
/* The last item added is greyed out and does nothing while e() returns 0. */
void menu_last_enabled(Menu *m, int (*e)(void)) {
    if (m->n > 0)
        m->it[m->n - 1].enabled = e;
}
/* The last item added is drawn in green while a() returns 1 (the active profile of a list). */
void menu_last_active(Menu *m, int (*a)(void)) {
    if (m->n > 0)
        m->it[m->n - 1].active = a;
}
/* The name of the last item added is centered. */
void menu_last_center(Menu *m) {
    if (m->n > 0)
        m->it[m->n - 1].center = 1;
}
/* The last item added is pinned at the bottom of its tab: it does not scroll and is set apart. */
void menu_last_pinned(Menu *m) {
    if (m->n > 0)
        m->it[m->n - 1].pinned = 1;
}
/* The last item added shows an extra explanation for the value chosen (returned by v). */
void menu_last_valhint(Menu *m, const char *(*v)(int i)) {
    if (m->n > 0)
        m->it[m->n - 1].valhint = v;
}
/* The last item added (a choice or a slider) also does something when it is accepted (fire / Enter): act. */
void menu_last_activate(Menu *m, void (*act)(void)) {
    if (m->n > 0)
        m->it[m->n - 1].act = act;
}
/* A navigation key: "up" "down" "left" "right", "tabprev" "tabnext". Left / right change the value of the option
 * under the cursor; from the first option "up" goes to the tab bar. */
void menu_nav(Menu *m, const char *dir) {
    if (m->ntabs) {
        if (!strcmp(dir, "tabprev")) {
            set_tab(m, m->tab - 1);
            return;
        }
        if (!strcmp(dir, "tabnext")) {
            set_tab(m, m->tab + 1);
            return;
        }
        /* the tab bar is selected: left / right change tab, down goes into it */
        if (m->tabfocus) {
            if (!strcmp(dir, "left"))
                set_tab(m, m->tab - 1);
            else if (!strcmp(dir, "right"))
                set_tab(m, m->tab + 1);
            else if (!strcmp(dir, "down")) {
                m->tabfocus = 0;
                m->cur = first_sel(m);
            } else if (!strcmp(dir, "up")) {
                m->tabfocus = 0;
                m->cur = last_sel(m);
            }
            return;
        }
        /* up from the first option: the tab bar */
        if (!strcmp(dir, "up") && m->cur == first_sel(m)) {
            m->tabfocus = 1;
            return;
        }
    }
    MItem *it = &m->it[m->cur];
    if (!strcmp(dir, "up")) {
        move_cursor(m, -1);
        return;
    }
    if (!strcmp(dir, "down")) {
        move_cursor(m, 1);
        return;
    }
    int step = !strcmp(dir, "left") ? -1 : 1;
    if (it->enabled && !it->enabled())
        return;
    if (it->kind == MK_BOOL)
        it->setb(!it->getb());
    else if (it->kind == MK_CHOICE) {
        int n = it->nch(), c = it->getch();
        if (n > 0)
            it->setch(((c + step) % n + n) % n);
    } else if (it->kind == MK_SLIDER) {
        double v = it->getd() + step * (it->step > 0 ? it->step : 0.1);
        if (v < it->lo)
            v = it->lo;
        if (v > it->hi)
            v = it->hi;
        it->setd(floor(v * 10000 + 0.5) / 10000);
    }
}
/* The accept key: runs an action, or changes the value of an option. */
void menu_activate(Menu *m) {
    if (m->ntabs && m->tabfocus) {
        m->tabfocus = 0;
        m->cur = first_sel(m);
        return;
    }
    MItem *it = &m->it[m->cur];
    if (it->enabled && !it->enabled())
        return;
    if (it->kind == MK_ACTION || ((it->kind == MK_CHOICE || it->kind == MK_SLIDER) && it->act))
        it->act();
    else if (it->kind == MK_BOOL || it->kind == MK_CHOICE || it->kind == MK_SLIDER)
        menu_nav(m, "right");
}

/* ---- what the menu shows ---- */
/* The text of the value of an item (ON / OFF, the chosen text, a percentage). */
static void value_text(const MItem *it, char *out, size_t n) {
    out[0] = 0;
    if (it->kind == MK_BOOL)
        snprintf(out, n, "%s", tr(it->getb() ? "val.on" : "val.off"));
    else if (it->kind == MK_CHOICE)
        snprintf(out, n, "%s", it->nch() > 0 ? tr(it->chtext(it->getch())) : "");
    else if (it->kind == MK_ACTION && it->valtext)
        snprintf(out, n, "%s", tr(it->valtext()));
    else if (it->kind == MK_SLIDER) {
        double v = it->getd();
        if (it->fmt)
            snprintf(out, n, it->fmt, v);
        else
            snprintf(out, n, "%d %%", (int)lrint(v * 100));
    }
}

static char badge[96];
/* A string that changes whenever something the menu shows changes (cursor, tab, values, window size, the pad
 * picture): the window loop draws the menu again only when it changes. */
int menu_signature(Menu *m, int w, int h, char *out, size_t n) {
    size_t k = 0;
    k += (size_t)snprintf(out + k, n - k, "%d|%d|%d|%d|%d|", m->cur, w, h, m->tab, m->tabfocus);
    k += (size_t)snprintf(out + k, n - k, "%s|", badge);
    if (now_s() - m->status_t < 5.0)
        k += (size_t)snprintf(out + k, n - k, "%s|", m->status);
    /* the picture of the pad depends on the controls and the language */
    k += (size_t)snprintf(out + k, n - k, "%u|", padmap_signature());
    for (int i = 0; i < m->n && k + 100 < n; i++)
        if (NOT_SELECTABLE(m->it[i].kind) == 0) {
            char v[160];
            value_text(&m->it[i], v, sizeof v);
            k += (size_t)snprintf(out + k, n - k, "%s;", v);
        }
    return (int)k;
}

/* ---- drawing (ui2d into an RGBA image) ---- */
/* The layout of the Xenon 2 port's menu in the clothes of GODS: a carved stone slab with a bronze frame, Greek key
 * friezes, gold lettering (Cinzel for headings, Marcellus for the text). Everything is laid out on a canvas of
 * uw x UH units and scaled to the picture. */
#define UH 740
#define PANEL_ALPHA 212          /* the game shows through the stone */
#define DIM_ALPHA 100
#define ROW_TOP 170
#define ROW_STEP 43
#define CARD_STEP 58
enum { FACE_BODY = 0, FACE_HEAD = 1, FACE_TITLE = 3 };
#define C_GOLD 0xf0c463
#define C_GOLD_HI 0xffe7a8
#define C_BRONZE 0x8a642a
#define C_BRONZE_DK 0x4c3616
#define C_TEXT 0xe6d9bb
#define C_MUTED 0xa2937a
#define C_OFF 0x625a4c
#define C_STONE 0x1b1712

static double dk, dox, doy; /* canvas units to pixels */
static double uw = 1000;     /* width of the menu in units: about 0.78 of the picture, as the old menu was 0.72 */
static Ui2d *du;

static int text_w(Ui2dFont f, const char *s) { return (int)ceil(ui2d_text_w(f, s)); }

/* wraps `text` into lines of at most `width` pixels */
static int wrap(Ui2dFont f, const char *text, int width, char lines[][200], int maxl) {
    char buf[1024];
    snprintf(buf, sizeof buf, "%s", text);
    int nl = 0;
    char cur[200] = "";
    for (char *w = strtok(buf, " "); w; w = strtok(NULL, " ")) {
        char t[260];
        snprintf(t, sizeof t, "%s%s%s", cur, cur[0] ? " " : "", w);
        if (text_w(f, t) <= width || !cur[0])
            snprintf(cur, sizeof cur, "%s", t);
        else {
            if (nl < maxl)
                snprintf(lines[nl++], 200, "%s", cur);
            snprintf(cur, sizeof cur, "%s", w);
        }
    }
    if (cur[0] && nl < maxl)
        snprintf(lines[nl++], 200, "%s", cur);
    return nl;
}

static Ui2dFont font(double em, int face) { return ui2d_font_gdi(em * dk, face); }
static void urect(double x, double y, double w, double h, long col, int alpha) {
    double pw = w * dk, ph = h * dk;
    ui2d_rect_fill(du, dox + x * dk, doy + y * dk, pw < 1 ? 1 : pw, ph < 1 ? 1 : ph, col, alpha);
}
static void urrect(double x, double y, double w, double h, double r, long fill, long stroke, double sw) {
    ui2d_rrect(du, dox + x * dk, doy + y * dk, w * dk, h * dk, r * dk, fill, stroke, sw * dk);
}
static void upoly(const double *xy, int n, long fill, long stroke, double sw) {
    double v[32];
    if (n > 16) return;
    for (int i = 0; i < n; i++) { v[2 * i] = dox + xy[2 * i] * dk; v[2 * i + 1] = doy + xy[2 * i + 1] * dk; }
    ui2d_polygon(du, v, n, fill, stroke, sw * dk);
}
static void ugrad(const double *xy, int n, long top, long bottom) {
    double v[32];
    if (n > 16) return;
    for (int i = 0; i < n; i++) { v[2 * i] = dox + xy[2 * i] * dk; v[2 * i + 1] = doy + xy[2 * i + 1] * dk; }
    ui2d_gradient(du, v, n, top, bottom);
}
static void ugradrect(double x, double y, double w, double h, long top, long bottom) {
    double q[8] = {x, y, x + w, y, x + w, y + h, x, y + h};
    ugrad(q, 4, top, bottom);
}
static void uline(const double *xy, int n, long col, double sw) {
    double v[64];
    if (n > 32) return;
    for (int i = 0; i < n; i++) { v[2 * i] = dox + xy[2 * i] * dk; v[2 * i + 1] = doy + xy[2 * i + 1] * dk; }
    ui2d_polyline(du, v, n, col, sw * dk < 1 ? 1 : sw * dk);
}
/* a carved text: its shadow one step down and to the right, then the letters. align 0 left, 1 centre, 2 right; the
 * text shrinks until it fits in maxw units */
static double utext(const char *s, double x, double y, double em, int face, long col, int align, double maxw) {
    Ui2dFont f = font(em, face);
    while (maxw > 0 && em > 10 && ui2d_text_w(f, s) > maxw * dk)
        f = font(em -= 1, face);
    double w = ui2d_text_w(f, s), px = dox + x * dk - (align == 1 ? w / 2 : align == 2 ? w : 0), py = doy + y * dk;
    ui2d_text(du, f, s, px + 1.6 * dk, py + 1.8 * dk, 0x060403, 0);
    ui2d_text(du, f, s, px, py, col, 0);
    return w / dk;
}
/* letters filled with a vertical gradient (the title): drawn white apart and laid over with the colour of each row */
static double utext_grad(const char *s, double x, double y, double em, int face, long top, long mid, long bottom) {
    Ui2dFont f = font(em, face);
    int tw = text_w(f, s) + 8, th = ui2d_font_height(f) + 8;
    Ui2d *t = ui2d_new(tw, th);
    if (!t) return 0;
    ui2d_set_dry(t, warming);
    ui2d_text(t, f, s, 4, th / 2.0, 0xffffff, 0);
    if (warming) {
        ui2d_free(t);
        return (tw - 8) / dk;
    }
    int w = 0, h = 0, cw = 0, ch = 0;
    const uint8_t *src = ui2d_px(t, &w, &h);
    uint8_t *dst = ui2d_px(du, &cw, &ch);
    int ox = (int)(dox + x * dk) - 4, oy = (int)(doy + y * dk) - th / 2, sh = (int)ceil(3 * dk);
    for (int pass = 0; pass < 2; pass++)
        for (int yy = 0; yy < h; yy++) {
            double v = (yy - h * 0.25) / (h * 0.5);
            v = v < 0 ? 0 : v > 1 ? 1 : v;
            long a0 = v < 0.5 ? top : mid, a1 = v < 0.5 ? mid : bottom;
            double q = v < 0.5 ? v * 2 : v * 2 - 1;
            int c[3];
            for (int i = 0; i < 3; i++) c[i] = pass ? (int)(((a0 >> (16 - 8 * i)) & 255) * (1 - q) + ((a1 >> (16 - 8 * i)) & 255) * q) : 6;
            int dy = oy + yy + (pass ? 0 : sh);
            if (dy < 0 || dy >= ch) continue;
            for (int xx = 0; xx < w; xx++) {
                int a = src[((size_t)yy * w + xx) * 4 + 3], dx = ox + xx + (pass ? 0 : sh);
                if (!a || dx < 0 || dx >= cw) continue;
                uint8_t *d = dst + ((size_t)dy * cw + dx) * 4;
                for (int i = 0; i < 3; i++) d[i] = (uint8_t)((d[i] * (255 - a) + c[i] * a) / 255);
                if (a > d[3]) d[3] = (uint8_t)a;
            }
        }
    ui2d_free(t);
    return (tw - 8) / dk;
}
/* a Greek key frieze of height h between x0 and x1 */
static void meander(double x0, double x1, double y, double h, long col) {
    double u = h * 2.0;
    int n = (int)((x1 - x0) / u);
    double start = x0 + ((x1 - x0) - n * u) / 2;
    for (int i = 0; i < n; i++) {
        double a = start + i * u;
        double p[14] = {a + h * .2, y + h, a + h * .2, y, a + h * 1.6, y, a + h * 1.6, y + h * .68, a + h * .7, y + h * .68,
                        a + h * .7, y + h * .34, a + h * 1.15, y + h * .34};
        uline(p, 7, col, 1.5);
    }
    double base[4] = {x0, y + h, x1, y + h};
    uline(base, 2, col, 1.5);
}
static void diamond(double x, double y, double r, long fill, long stroke) {
    double q[8] = {x, y - r, x + r, y, x, y + r, x - r, y};
    upoly(q, 4, fill, stroke, 1.2);
}
/* a plate with cut corners */
static void plate(double x, double y, double w, double h, double c, long top, long bottom, long stroke, double sw) {
    double q[16] = {x + c, y, x + w - c, y, x + w, y + c, x + w, y + h - c, x + w - c, y + h, x + c, y + h, x, y + h - c, x, y + c};
    ugrad(q, 8, top, bottom);
    if (stroke != UI2D_NONE) upoly(q, 8, UI2D_NONE, stroke, sw);
}

/* The name of the game as on its title screen, drawn from shapes: straight edges and 45 degree cuts, a dark rim thicker
 * below and to the right, a bevel lit from the upper left and a banded gold face. Coordinates in pixels of that logo
 * (letters from y = 4 to y = 50, x = 11 to 209). */
typedef struct {
    int n;
    double xy[26];
} Shape;
static const Shape LOGO[4] = {
    {10, {31.5, 4, 43.5, 16, 31.5, 28, 41, 37.5, 41, 24, 55, 24, 55, 50, 29.5, 50, 11, 31.5, 11, 24.5}},
    {8, {78.5, 6, 88.5, 6, 107, 24.5, 107, 31.5, 88.5, 50, 78.5, 50, 60, 31.5, 60, 24.5}},
    {6, {113, 6, 141.5, 6, 160, 24.5, 160, 31.5, 141.5, 50, 113, 50}},
    {13, {183.5, 6, 209, 6, 209, 20, 193.5, 20, 191.5, 22, 203, 33.5, 203, 40.5, 193.5, 50, 165, 50, 165, 36, 182.5, 36, 170, 23.5, 170, 19.5}}};
static const Shape LOGO_HOLE[2] = {
    {6, {83.5, 23.5, 87, 27, 87, 29, 83.5, 32.5, 80, 29, 80, 27}},          /* O */
    {6, {130, 20, 132.5, 20, 140, 27.5, 140, 28.5, 132.5, 36, 130, 36}}};    /* D */
#define LOGO_SS 3 /* drawn this many times larger and averaged */
#define LOGO_BEVEL 1.8
/* edge i of the shape: the unit normal pointing out of the letter (into the hole, for a hole) */
static void logo_normal(const Shape *s, int i, int hole, double *nx, double *ny) {
    double area = 0;
    for (int k = 0; k < s->n; k++) {
        int j = (k + 1) % s->n;
        area += s->xy[2 * k] * s->xy[2 * j + 1] - s->xy[2 * j] * s->xy[2 * k + 1];
    }
    int j = (i + 1) % s->n;
    double dx = s->xy[2 * j] - s->xy[2 * i], dy = s->xy[2 * j + 1] - s->xy[2 * i + 1], len = sqrt(dx * dx + dy * dy);
    double sign = (area > 0) != (hole != 0) ? 1 : -1;
    *nx = sign * dy / len;
    *ny = -sign * dx / len;
}
/* the shape with every edge moved into the letter by the width of the rim (more where it faces down and right) plus
 * `more`, in canvas pixels (k per logo pixel) */
static void logo_inset(const Shape *s, int hole, double more, double k, double *out) {
    for (int i = 0; i < s->n; i++) {
        int h = (i + s->n - 1) % s->n;
        double px[2], py[2], dx[2], dy[2];
        for (int e = 0; e < 2; e++) {
            int a = e ? i : h, b = (a + 1) % s->n;
            double nx, ny, face;
            logo_normal(s, a, hole, &nx, &ny);
            face = 0.55 * nx + 0.83 * ny;
            double d = 1.4 + 1.6 * (face > 0 ? face : 0) + more;
            px[e] = s->xy[2 * a] - nx * d;
            py[e] = s->xy[2 * a + 1] - ny * d;
            dx[e] = s->xy[2 * b] - s->xy[2 * a];
            dy[e] = s->xy[2 * b + 1] - s->xy[2 * a + 1];
        }
        double cross = dx[0] * dy[1] - dy[0] * dx[1], x = px[1], y = py[1];
        if (fabs(cross) > 1e-6) {
            double t = ((px[1] - px[0]) * dy[1] - (py[1] - py[0]) * dx[1]) / cross;
            x = px[0] + dx[0] * t;
            y = py[0] + dy[0] * t;
        }
        out[2 * i] = (x - 10) * k;
        out[2 * i + 1] = (y - 3) * k;
    }
}
static void logo_fill(Ui2d *c, const Shape *s, double k, long col) {
    double v[26];
    for (int i = 0; i < s->n; i++) {
        v[2 * i] = (s->xy[2 * i] - 10) * k;
        v[2 * i + 1] = (s->xy[2 * i + 1] - 3) * k;
    }
    ui2d_polygon(c, v, s->n, col, UI2D_NONE, 0);
}
/* the colour of the gold face at height y of the logo */
static void logo_gold(double y, int *c) {
    static const struct { double y; long c; } st[] = {
        {9, 0x884400}, {11, 0xaa6600}, {13, 0xcc8822}, {15, 0xdb9c00}, {17, 0xfdb500}, {18.5, 0xe4c235}, {20, 0xf6d65c},
        {22, 0xfdefbf}, {23.5, 0xf4f2e6}, {25, 0xeecc44}, {27.5, 0xfeb500}, {30, 0xd39600}, {33, 0xab7119}, {37, 0x884400},
        {40, 0xaa6600}, {43, 0xcc8822}, {46, 0xeecc44}};
    int n = (int)(sizeof st / sizeof *st), i = 1;
    while (i < n - 1 && y > st[i].y) i++;
    double t = (y - st[i - 1].y) / (st[i].y - st[i - 1].y);
    t = t < 0 ? 0 : t > 1 ? 1 : t;
    for (int j = 0; j < 3; j++) {
        int a = (st[i - 1].c >> (16 - 8 * j)) & 255, b = (st[i].c >> (16 - 8 * j)) & 255;
        c[j] = (int)(a + (b - a) * t + 0.5);
    }
}
/* the logo at s pixels per logo pixel: RGBA premultiplied by its alpha, 200 s x 49 s pixels; the last sizes are kept */
static const uint8_t *logo_image(double s, int *pw, int *ph) {
    static struct { uint8_t *px; int w, h; double s; } kept[3];
    static int next;
    for (int i = 0; i < 3; i++)
        if (kept[i].px && kept[i].s == s) {
            *pw = kept[i].w;
            *ph = kept[i].h;
            return kept[i].px;
        }
    int w = (int)ceil(200 * s), h = (int)ceil(49 * s), W = w * LOGO_SS, H = h * LOGO_SS;
    double k = s * LOGO_SS;
    Ui2d *col = ui2d_new(W, H), *shape = ui2d_new(W, H), *face = ui2d_new(W, H);
    uint8_t *out = (uint8_t *)malloc((size_t)w * h * 4);
    if (!col || !shape || !face || !out) {
        ui2d_free(col);
        ui2d_free(shape);
        ui2d_free(face);
        free(out);
        return NULL;
    }
    ui2d_rect_fill(col, 0, 0, W, H, 0x440000, 255); /* the rim: what the bevel and the face leave */
    static const long lit[8] = {0xaa6600, 0x9a5200, 0xf6dc6a, 0x884400, 0xdc9c1c, 0xf4c428, 0xeecc44, 0xd99a22}; /* by where an edge faces: right, down right, down... */
    for (int l = 0; l < 6; l++) { /* the four letters, then the two holes */
        int hole = l >= 4;
        const Shape *sh = hole ? &LOGO_HOLE[l - 4] : &LOGO[l];
        double a[26], b[26];
        logo_fill(shape, sh, k, hole ? 0x000000 : 0xffffff);
        logo_inset(sh, hole, 0, k, a);
        logo_inset(sh, hole, LOGO_BEVEL, k, b);
        ui2d_polygon(col, a, sh->n, hole ? 0x440000 : 0xcc8822, UI2D_NONE, 0);
        for (int i = 0; i < sh->n; i++) {
            int j = (i + 1) % sh->n;
            double nx, ny, q[8] = {a[2 * i], a[2 * i + 1], a[2 * j], a[2 * j + 1], b[2 * j], b[2 * j + 1], b[2 * i], b[2 * i + 1]};
            logo_normal(sh, i, hole, &nx, &ny);
            ui2d_polygon(col, q, 4, lit[((int)lround(atan2(ny, nx) / (M_PI / 4)) + 8) % 8], UI2D_NONE, 0);
        }
        ui2d_polygon(face, b, sh->n, hole ? 0x000000 : 0xffffff, UI2D_NONE, 0);
    }
    const uint8_t *pc = ui2d_px(col, NULL, NULL), *ps = ui2d_px(shape, NULL, NULL), *pf = ui2d_px(face, NULL, NULL);
    /* the glints on some corners */
    static const double glint[][2] = {{31.5, 9}, {43.5, 27}, {79.5, 9}, {88, 31}, {83.5, 46}, {115, 9}, {184.5, 9}, {43.5, 39.5}};
    uint8_t *spark = (uint8_t *)calloc((size_t)W, H);
    for (int g = 0; spark && g < (int)(sizeof glint / sizeof *glint); g++) {
        double gx = (glint[g][0] - 10) * k, gy = (glint[g][1] - 3) * k, r = 2.4 * k;
        for (int y = (int)(gy - r); y <= (int)(gy + r); y++)
            for (int x = (int)(gx - r); x <= (int)(gx + r); x++) {
                if (x < 0 || y < 0 || x >= W || y >= H) continue;
                double v = 1 - (sqrt(fabs(x - gx)) + sqrt(fabs(y - gy))) / sqrt(r); /* a four-pointed star */
                if (v > 0) spark[(size_t)y * W + x] = (uint8_t)(255 * (v * 2.2 > 1 ? 1 : v * 2.2));
            }
    }
    for (int y = 0; y < h; y++)
        for (int x = 0; x < w; x++) {
            int sum[4] = {0, 0, 0, 0};
            for (int j = 0; j < LOGO_SS; j++)
                for (int i = 0; i < LOGO_SS; i++) {
                    size_t at = (size_t)(y * LOGO_SS + j) * W + x * LOGO_SS + i;
                    int m = ps[at * 4], f = pf[at * 4], g = spark ? spark[at] : 0, gold[3];
                    logo_gold(3 + (y * LOGO_SS + j + 0.5) / k, gold);
                    for (int c = 0; c < 3; c++) {
                        int v = (pc[at * 4 + c] * (255 - f) + gold[c] * f) / 255;
                        v = (v * (255 - g) + 255 * g) / 255;
                        sum[c] += v * m / 255;
                    }
                    sum[3] += m;
                }
            for (int c = 0; c < 4; c++)
                out[((size_t)y * w + x) * 4 + c] = (uint8_t)((sum[c] + LOGO_SS * LOGO_SS / 2) / (LOGO_SS * LOGO_SS));
        }
    free(spark);
    ui2d_free(col);
    ui2d_free(shape);
    ui2d_free(face);
    free(kept[next].px);
    kept[next].px = out;
    kept[next].w = w;
    kept[next].h = h;
    kept[next].s = s;
    next = (next + 1) % 3;
    *pw = w;
    *ph = h;
    return out;
}
/* draws it with its left edge at x and its middle at ymid, `high` units tall, over a shadow; returns its width in units */
static double logo_draw(double x, double ymid, double high) {
    double unit = high / 46, s = unit * dk;
    int w = 0, h = 0, cw = 0, ch = 0;
    const uint8_t *src = logo_image(s, &w, &h);
    if (src && !warming) {
        uint8_t *dst = ui2d_px(du, &cw, &ch);
        int ox = (int)lround(dox + x * dk - s), oy = (int)lround(doy + ymid * dk - 24 * s), sh = (int)ceil(3 * dk);
        for (int pass = 0; pass < 2; pass++)
            for (int yy = 0; yy < h; yy++) {
                int dy = oy + yy + (pass ? 0 : sh);
                if (dy < 0 || dy >= ch) continue;
                for (int xx = 0; xx < w; xx++) {
                    const uint8_t *q = src + ((size_t)yy * w + xx) * 4;
                    int a = q[3], dx = ox + xx + (pass ? 0 : sh);
                    if (!a || dx < 0 || dx >= cw) continue;
                    uint8_t *d = dst + ((size_t)dy * cw + dx) * 4;
                    for (int c = 0; c < 3; c++) {
                        int v = d[c] * (255 - a) / 255 + (pass ? q[c] : 6 * a / 255);
                        d[c] = (uint8_t)(v > 255 ? 255 : v);
                    }
                    if (a > d[3]) d[3] = (uint8_t)a;
                }
            }
    }
    return 198 * unit;
}
/* grain on the slab (x0, y0)-(x1, y1), in pixels: four octaves of value noise, darker towards the edges */
static void grain(Ui2d *b, int x0, int y0, int x1, int y1, double scale) {
    int w = 0, h = 0;
    uint8_t *px = ui2d_px(b, &w, &h);
    static uint8_t lattice[256][256];
    static int seeded;
    if (!seeded) {
        uint32_t r = 2463534242u;
        for (int i = 0; i < 256; i++)
            for (int j = 0; j < 256; j++) { r ^= r << 13; r ^= r >> 17; r ^= r << 5; lattice[i][j] = (uint8_t)(r >> 24); }
        seeded = 1;
    }
    double cw = x1 - x0, ch = y1 - y0;
    int cx0 = x0 < 0 ? 0 : x0, cx1 = x1 < w ? x1 : w;
    if (cx1 <= cx0) return;
    /* the noise is separable: where each column falls in the lattice is worked out once, and each pixel row blends
     * two lattice rows once; a pixel then only mixes two neighbours per octave */
    typedef struct { float fx; uint8_t i, j; } Col;
    Col *col = (Col *)malloc((size_t)(cx1 - cx0) * 4 * sizeof *col);
    if (!col) return;
    double freq[4], weight[4];
    for (int o = 0, i = 0; o < 4; o++, i = 0) {
        freq[o] = o ? freq[o - 1] * 2.7 : 1.0 / 90;
        weight[o] = o ? weight[o - 1] * 0.55 : 1;
        for (int x = cx0; x < cx1; x++, i++) {
            double gx = (x - x0) / scale * freq[o], fx = gx - (int)gx;
            Col *c = &col[i * 4 + o];
            c->fx = (float)(fx * fx * (3 - 2 * fx));
            c->i = (uint8_t)((int)gx & 255);
            c->j = (uint8_t)(((int)gx + 1) & 255);
        }
    }
    static float mix[4][256];
    for (int y = y0 < 0 ? 0 : y0; y < y1 && y < h; y++) {
        for (int o = 0; o < 4; o++) {
            double gy = (y - y0) / scale * freq[o] * 1.4, fy = gy - (int)gy;
            int iy = (int)gy;
            float t = (float)(fy * fy * (3 - 2 * fy)), s = (float)(weight[o] / 255.0);
            for (int i = 0; i < 256; i++)
                mix[o][i] = (lattice[iy & 255][i] * (1 - t) + lattice[(iy + 1) & 255][i] * t) * s;
        }
        float ny = (float)((y - y0) / ch * 2 - 1);
        const Col *c = col;
        uint8_t *d = px + ((size_t)y * w + cx0) * 4;
        for (int x = cx0; x < cx1; x++, d += 4, c += 4) {
            if (d[3] < PANEL_ALPHA) continue; /* outside the rounded corners */
            float n = -0.5f * (float)(weight[0] + weight[1] + weight[2] + weight[3]);
            for (int o = 0; o < 4; o++)
                n += mix[o][c[o].i] + (mix[o][c[o].j] - mix[o][c[o].i]) * c[o].fx;
            float nx = (float)((x - x0) / cw * 2 - 1);
            float k = (1.0f + n * 0.62f) * (1.0f - 0.17f * (nx * nx + ny * ny));
            for (int i = 0; i < 3; i++) { int v = (int)(d[i] * k + n * 9); d[i] = (uint8_t)(v < 0 ? 0 : v > 255 ? 255 : v); }
        }
    }
    free(col);
}
/* a stone slab with its bronze frame and corner keys: (x, y, w, h) in units, drawn with the current dk / dox / doy */
static void slab(Ui2d *b, double x, double y, double w, double h) {
    du = b;
    ui2d_rrect_fill_alpha(b, dox + x * dk, doy + y * dk, w * dk, h * dk, 16 * dk, C_STONE, PANEL_ALPHA);
    grain(b, (int)(dox + x * dk), (int)(doy + y * dk), (int)(dox + (x + w) * dk), (int)(doy + (y + h) * dk), dk);
    urrect(x + 1, y + 1, w - 2, h - 2, 16, UI2D_NONE, 0x5c4019, 5);
    urrect(x + 1, y + 1, w - 2, h - 2, 16, UI2D_NONE, 0xb8893c, 1.6);
    urrect(x + 9, y + 9, w - 18, h - 18, 10, UI2D_NONE, 0x7c5a26, 1.2);
    for (int cx = 0; cx < 2; cx++)
        for (int cy = 0; cy < 2; cy++) {
            double a = cx ? x + w - 25 : x + 3, d = cy ? y + h - 25 : y + 3;
            urrect(a, d, 22, 22, 3, 0x2a1e0e, 0xc99a45, 1.6);
            double p[12] = {a + 5, d + 17, a + 5, d + 5, a + 17, d + 5, a + 17, d + 14, a + 10, d + 14, a + 10, d + 10};
            uline(p, 6, 0xe2b55c, 1.6);
        }
}
/* the same slab and the golden name for the other screens (start screen), in pixels */
void menu_slab(Ui2d *u, int x, int y, int w, int h, double scale) {
    dk = scale;
    dox = x;
    doy = y;
    slab(u, 0, 0, w / scale, h / scale);
}
void menu_gold_title(Ui2d *u, double cx, double cy, double em) {
    dk = 1;
    dox = doy = 0;
    du = u;
    double w = text_w(font(em, FACE_TITLE), "GODS");
    utext_grad("GODS", cx - w / 2, cy, em, FACE_TITLE, 0xfff2c0, 0xf0b440, 0x8f5a18);
}

/* the empty menu: dimmed game, the slab and the header's column. Kept, as it is the same on every page and the stone
 * takes a while */
static void make_slab(Ui2d *b, int W, int H) {
    ui2d_rect_fill(b, 0, 0, W, H, 0, DIM_ALPHA);
    slab(b, 2, 2, uw - 4, UH - 4);
    /* a fluted column: the emblem of the header */
    ugradrect(38, 24, 48, 7, 0xffe29a, 0xb98a3a);
    ugradrect(43, 31, 38, 6, 0xd9ab52, 0x8a642a);
    for (int i = 0; i < 3; i++) ugradrect(47 + i * 11, 37, 8, 30, 0xf4cd76, 0x8a642a);
    ugradrect(43, 67, 38, 6, 0xe6bb62, 0x9a7030);
    ugradrect(38, 73, 48, 7, 0xd9ab52, 0x6e4e20);
}

void menu_badge(Menu *m, const char *text) {
    (void)m;
    snprintf(badge, sizeof badge, "%s", text ? text : "");
}

/* The profiles: centred plates, the list and the button under it centred between the line with the current profile and
 * the explanation */
static void draw_cards(Menu *m, int lo, int ns, int n, int row_top, int hint_top) {
    int list[64], count = 0, cur = 0;
    for (int i = lo; i < ns && count < 64; i++)
        if (m->it[i].kind == MK_SEP) {
            if (m->it[i].label[0] || m->it[i].dynlabel) {
                const char *t = tr(m->it[i].dynlabel ? m->it[i].dynlabel() : m->it[i].label);
                utext(t, uw / 2, row_top + 18, 19, FACE_HEAD, C_GOLD, 1, uw - 140);
            }
        } else {
            if (i == m->cur) cur = count;
            list[count++] = i;
        }
    int top = row_top + 40, bottom = hint_top - 14, step = CARD_STEP, npin = n - ns, gap = npin ? 16 : 0;
    int fit = (bottom - top - gap - npin * step) / step;
    if (fit < 1) fit = 1;
    int shown = count < fit ? count : fit, first = 0;
    for (int k = 0; k < count; k++)
        if (list[k] == m->top) first = k;
    if (cur < first) first = cur;
    if (cur >= first + shown) first = cur - shown + 1;
    if (first > count - shown) first = count - shown;
    if (m->tabfocus || first < 0) first = 0;
    if (count) m->top = list[first];
    int y = top + (bottom - top - gap - (shown + npin) * step) / 2;
    double cw = uw - 300 < 560 ? uw - 300 : 560, cx = (uw - cw) / 2;
    for (int k = 0; k < shown + npin; k++) {
        if (k == shown) y += gap;
        int i = k < shown ? list[first + k] : ns + (k - shown);
        const MItem *it = &m->it[i];
        int sel = i == m->cur && !m->tabfocus, act = it->active && it->active();
        char label[128], vt[200];
        tr_label(it->dynlabel ? it->dynlabel() : it->label, label, sizeof label);
        value_text(it, vt, sizeof vt);
        if (sel)
            plate(cx, y + 3, cw, step - 8, 10, 0x7a3a18, 0x35160a, C_GOLD, 2.6);
        else
            plate(cx, y + 3, cw, step - 8, 10, 0x342a1c, 0x1c160e, it->pinned ? 0xb8893c : 0x6a512a, 1.4);
        double mid = y + 3 + (step - 8) / 2.0;
        utext(label, uw / 2, mid, it->pinned ? 22 : 25, FACE_HEAD, sel ? 0xffffff : act || it->pinned ? C_GOLD : C_TEXT, 1, cw - 90);
        if (act) {
            diamond(cx + 28, mid, 9, C_GOLD, 0x5a3a12);
            diamond(cx + cw - 28, mid, 9, C_GOLD, 0x5a3a12);
        }
        if (vt[0])
            utext(vt, cx + cw + 16, mid, 20, FACE_BODY, C_GOLD, 0, uw - 40 - cx - cw - 16);
        y += step;
    }
    if (count > shown) { /* the rail */
        double len = shown * step - 8, ry = top + (bottom - top - gap - (shown + npin) * step) / 2 + 3;
        urect(uw - 29, ry, 5, len, 0x2e2414, 255);
        urect(uw - 29, ry + len * first / count, 5, len * shown / count, C_GOLD, 255);
    }
}

/* Draws the menu into a new RGBA image of W x H (the size of the picture area). Where the image is transparent the
 * game shows through. */
uint8_t *menu_draw(Menu *m, int W, int H) {
    dk = (double)H / UH * 0.96;
    uw = W * 0.78 / dk;
    uw = uw < 800 ? 800 : uw > 1200 ? 1200 : uw;
    if (uw * dk > W * 0.975)
        dk = W * 0.975 / uw;
    dox = floor((W - uw * dk) / 2);
    doy = floor((H - UH * dk) / 2);
    Ui2d *u = ui2d_new(W, H);
    if (!u)
        return NULL;
    {
        static struct { uint8_t *px; int w, h; } base[3];
        static int next = 0;
        int k = -1;
        for (int i = 0; i < 3; i++)
            if (base[i].px && base[i].w == W && base[i].h == H)
                k = i;
        if (k < 0) {
            Ui2d *b = ui2d_new(W, H);
            if (!b) {
                ui2d_free(u);
                return NULL;
            }
            make_slab(b, W, H);
            k = next;
            next = (next + 1) % 3;
            free(base[k].px);
            base[k].px = ui2d_take(b, &base[k].w, &base[k].h);
        }
        if (warming)
            ui2d_set_dry(u, 1); /* the slab is made and kept; the page itself is only laid out */
        else
            memcpy(ui2d_px(u, NULL, NULL), base[k].px, (size_t)W * H * 4);
    }
    du = u;

    int lo, n;
    tab_range(m, &lo, &n);
    int has_img = 0, cards = 0;
    for (int i = lo; i < n; i++) {
        if (m->it[i].kind == MK_IMAGE)
            has_img = 1;
        if (m->it[i].center && !m->it[i].pinned)
            cards = 1;
    }

    /* header */
    {
        double w = logo_draw(104, 52, 50);
        diamond(104 + w + 22, 52, 6, C_BRONZE, C_GOLD);
        const char *sub = tr(m->title), *dash = strstr(sub, " - ");          /* "GODS - Options": the name is already there */
        utext(dash ? dash + 3 : sub, 104 + w + 44, 52, 24, FACE_HEAD, C_TEXT, 0, 420);
        if (badge[0] && !cards)
            utext(badge, uw - 104, 50, 19, FACE_BODY, C_MUTED, 2, uw - 104 - (104 + w + 60 + 150));
        urrect(uw - 78, 32, 36, 36, 18, 0x2a1e0e, 0xc99a45, 1.8);
        urect(uw - 67, 42, 5, 16, C_GOLD, 255);
        urect(uw - 58, 42, 5, 16, C_GOLD, 255);
    }
    /* tabs: each as wide as its name */
    if (m->ntabs) {
        int nt = m->ntabs < 16 ? m->ntabs : 16;
        double em = 22, names[16], total = 0, avail = uw - 72;
        for (;; em -= 1) {
            total = 0;
            for (int t = 0; t < nt; t++)
                total += names[t] = ui2d_text_w(font(em, FACE_HEAD), tr(tab_item(m, t)->label)) / dk;
            if (total + nt * 16 <= avail || em <= 11)
                break;
        }
        double x = 36, pad = (avail - total) / nt;
        for (int t = 0; t < nt; t++) {
            double tw = names[t] + pad;
            int cur_t = t == m->tab;
            if (cur_t) {
                plate(x + 2, 94, tw - 4, 47, 9, m->tabfocus ? 0x9a6c26 : 0x5e4219, m->tabfocus ? 0x5a3a12 : 0x2a1c0b, 0xb8893c, 1.4);
                urect(x + 10, 136, tw - 20, 4, C_GOLD, 255);
            }
            utext(tr(tab_item(m, t)->label), x + tw / 2, 117, em, FACE_HEAD, cur_t ? (m->tabfocus ? 0xffffff : C_GOLD_HI) : C_MUTED, 1, tw - 6);
            x += tw;
        }
    }
    meander(36, uw - 36, m->ntabs ? 146 : 92, 10, 0x8a672e);
    int row_top = m->ntabs ? ROW_TOP : 116;

    /* the explanation under the rows: how tall depends on the tab (a tab with a picture gives it what is left) */
    double hint_em = 18, hint_lh = 21, hint_top = 598;
    if (has_img) {
        static char tl[12][200];
        int need = 1;
        for (int i = lo; i <= n; i++) {
            const char *hid = i < n ? m->it[i].hint : tab_item(m, m->tab)->hint;
            if (!hid) continue;
            int k = wrap(font(hint_em, FACE_BODY), tr(hid), (int)((uw - 100) * dk), tl, 12);
            if (k > need) need = k;
        }
        hint_top = 700 - (need > 4 ? 4 : need) * hint_lh - 12;
    }

    /* rows */
    int step = cards ? CARD_STEP : ROW_STEP;
    int rows = (int)((hint_top - 14 - row_top) / step);
    if (rows < 4)
        rows = 4;
    int npin = 0, rows_all = rows;
    while (npin < n - lo && m->it[n - 1 - npin].pinned)
        npin++;
    int ns = n - npin;
    if (npin && rows > npin + 2)
        rows -= npin;
    else
        npin = 0, ns = n;
    if (m->top < lo || m->top >= ns)
        m->top = lo;
    if (!m->tabfocus && m->cur < ns) {
        if (m->cur < m->top)
            m->top = m->cur;
        if (m->cur >= m->top + rows)
            m->top = m->cur - rows + 1;
    }
    if (m->top > lo && NOT_SELECTABLE(m->it[m->top - 1].kind) && m->cur - m->top < rows - 1)
        m->top--;
    int columns = has_img && uw >= 1000;          /* the picture beside the options if there is room, else below them */
    double left = 36, right = columns ? 36 + (uw - 72) * 0.34 : uw - 36, value_x = uw - 180, arrow = uw >= 1000 ? 142 : 122;
    int y = row_top;
    if (cards)
        draw_cards(m, lo, ns, n, row_top, (int)hint_top);
    for (int i = cards ? n : m->top; i < n; i++) {
        if (i < ns && i >= m->top + rows) { /* no more room: on to the pinned rows */
            i = ns - 1;
            continue;
        }
        if (i == ns && npin) { /* the pinned rows: at the bottom of the list */
            y = row_top + (rows_all - npin) * step + 2;
        }
        MItem *it = &m->it[i];
        int sel = i == m->cur && !m->tabfocus;
        char label[128];
        tr_label(it->dynlabel ? it->dynlabel() : it->label, label, sizeof label);
        int indent = 0;
        char *text = label;
        while (*text == ' ') text++, indent++;
        double mid = y + (step - 3) / 2.0;
        if (it->kind == MK_IMAGE) {
            char lp[560];
            double ix = columns ? right + 14 : 36, iy = columns ? row_top : y + 4;
            blit_image(u, localized_path(it->path ? it->path : "", lp, sizeof lp), (int)(dox + ix * dk), (int)(doy + iy * dk), (int)((uw - 36 - ix) * dk), (int)((hint_top - 8 - iy) * dk));
            break;
        }
        if (it->kind == MK_SEP && !text[0]) {
            y += step;
            continue;
        }
        if (it->kind == MK_SEP) {
            if (it->plain)
                utext(text, left + 22, mid, 20, FACE_BODY, C_TEXT, 0, right - left - 40);
            else {
                diamond(left + 8, mid + 6, 4, C_BRONZE, C_GOLD);
                double w = utext(text, left + 22, mid + 6, 18, FACE_HEAD, C_GOLD, 0, right - left - 40);
                if (left + 36 + w < right) urect(left + 34 + w, mid + 6, right - left - 34 - w, 1.4, C_BRONZE_DK, 255);
            }
            y += step;
            continue;
        }
        int off = it->enabled && !it->enabled();
        int act = it->active && it->active();
        char vt[200];
        value_text(it, vt, sizeof vt);
        if (it->pinned)
            plate(left, y + 1, right - left, step - 5, 8, sel ? 0x7a3a18 : 0x2a2114, sel ? 0x35160a : 0x1a140c, 0xb8893c, 1.4);
        else if (sel) {
            ugradrect(left, y + 1, right - left, step - 4, 0x6c3318, 0x34150a);
            urect(left, y + 1, right - left, 1.2, 0xb56a30, 255);
            urect(left, y + step - 4, right - left, 1.2, 0x120704, 255);
            urect(left, y + 1, 5, step - 4, C_GOLD, 255);
        } else {
            urect(left + 18, y + step - 2, right - left - 30, 1, 0x3a2e1b, 255);
        }
        long lc = off ? C_OFF : act ? C_GOLD : sel ? 0xffffff : C_TEXT;
        double lx = left + 22 + indent * 14;
        if (it->center) {
            utext(text, (left + right) / 2, mid, 23, FACE_HEAD, sel ? 0xffffff : C_GOLD, 1, right - left - 40);
            if (vt[0]) utext(vt, right - 24, mid, 20, FACE_BODY, C_GOLD, 2, 300);
        } else if (!columns) {
            utext(text, lx, mid, 23, FACE_BODY, lc, 0, vt[0] ? value_x - arrow - 20 - lx : right - lx - 20);
            if (vt[0]) {
                double vx = value_x;
                long vc = off ? C_OFF : sel ? C_GOLD_HI : 0xd0ab62;
                if (sel && it->kind != MK_ACTION) {
                    double a[6] = {vx - arrow, mid, vx - arrow + 10, mid - 7, vx - arrow + 10, mid + 7}, b[6] = {vx + arrow, mid, vx + arrow - 10, mid - 7, vx + arrow - 10, mid + 7};
                    upoly(a, 3, C_GOLD, UI2D_NONE, 0);
                    upoly(b, 3, C_GOLD, UI2D_NONE, 0);
                }
                utext(vt, vx, mid, 22, FACE_BODY, vc, 1, 2 * arrow - 32);
            }
        } else { /* the narrow column next to the picture */
            double vw = 0;
            if (vt[0]) vw = utext(vt, right - 14, mid, 20, FACE_BODY, off ? C_OFF : sel ? C_GOLD_HI : 0xd0ab62, 2, 120);
            utext(text, lx, mid, 21, FACE_BODY, lc, 0, right - 24 - vw - lx);
        }
        y += step;
    }
    /* how far down the list: a bronze rail */
    if (!cards && ns - lo > rows) {
        double top = row_top, len = rows * step - 6, total = ns - lo, x = columns ? right + 5 : uw - 29;
        urect(x, top, 5, len, 0x2e2414, 255);
        urect(x, top + len * (m->top - lo) / total, 5, len * rows / total, C_GOLD, 255);
    }

    /* explanation, message and the keys */
    meander(36, uw - 36, hint_top - 6, 7, 0x5e461f);
    double by = hint_top + 20;
    int k0 = 0;
    if (m->status[0] && now_s() - m->status_t < 5.0) {
        utext(m->status, 48, by, 19, FACE_BODY, C_GOLD_HI, 0, uw - 100);
        k0 = 1;
    }
    static char lines[12][200], lines2[12][200];
    const char *htxt = (m->ntabs && m->tabfocus) ? (tab_item(m, m->tab)->hint ? tr(tab_item(m, m->tab)->hint) : "")
                                                 : (m->it[m->cur].hint ? tr(m->it[m->cur].hint) : "");
    const char *vtxt = NULL;
    {
        const MItem *ci = &m->it[m->cur];
        if (!(m->ntabs && m->tabfocus) && ci->kind == MK_CHOICE && ci->valhint && ci->nch && ci->nch() > 0)
            vtxt = tr(ci->valhint(ci->getch()));
        if (vtxt && !vtxt[0])
            vtxt = NULL;
    }
    {
        /* the largest letters with which the explanation (and that of the value chosen) fit above the key line */
        double room = 700 - hint_top - 8, em = hint_em, lh = hint_lh, gap = 0;
        int nl = 0, nl2 = 0;
        for (; em >= 11; em -= 1) {
            lh = em * 1.17;
            nl = wrap(font(em, FACE_BODY), htxt, (int)((uw - 100) * dk), lines, 12);
            nl2 = vtxt ? wrap(font(em, FACE_BODY), vtxt, (int)((uw - 100) * dk), lines2, 12) : 0;
            gap = vtxt ? 8 : 0;
            if ((k0 + nl + nl2) * lh + gap <= room)
                break;
        }
        for (int k = 0; k < nl; k++)
            utext(lines[k], 48, by + (k0 + k) * lh, em, FACE_BODY, 0xc4b596, 0, 0);
        if (vtxt) {
            urect(48, by + (k0 + nl) * lh - lh / 2 + gap / 2, uw - 100, 1, C_BRONZE_DK, 255);
            for (int k = 0; k < nl2; k++)
                utext(lines2[k], 48, by + (k0 + nl + k) * lh + gap, em, FACE_BODY, C_GOLD_HI, 0, 0);
        }
    }
    utext(tr(m->ntabs ? "footer.tabs" : "footer.plain"), 40, 716, 16, FACE_BODY, 0xc9a25a, 0, uw - 155);
    utext("v" GODS_VERSION, uw - 40, 716, 17, FACE_HEAD, C_MUTED, 2, 0);
    return ui2d_take(u, &W, &H);
}

/* Draws, without showing it, every tab with the cursor on each of its options and on the tab bar (every = 0: one draw
 * per tab): the panel background, the letters of every size and the pictures are made ready */
static void warm_tabs(Menu *m, int w, int h, int every) {
    int tabs = m->ntabs ? m->ntabs : 1;
    for (int t = 0; t < tabs; t++) {
        m->tab = t;
        m->tabfocus = 0;
        int lo, end;
        tab_range(m, &lo, &end);
        m->top = lo;
        for (int i = lo; i < end; i++)
            if (NOT_SELECTABLE(m->it[i].kind) == 0) {
                m->cur = i;
                free(menu_draw(m, w, h));
                if (!every)
                    break;
            }
        if (every && m->ntabs) {
            m->tabfocus = 1;
            free(menu_draw(m, w, h));
        }
    }
}

/* Pre-renders a menu of w x h while the game loads, so that the first visit of any screen does not stall (a long first
 * draw also cut the sound): in the current language, every option if `every` (else one draw per tab). The menu is left
 * as it was. */
void menu_warmup(Menu *m, int w, int h, int every) {
    if (!m)
        return;
    warming = 1;
    int old_tab = m->tab, old_cur = m->cur, old_top = m->top, old_focus = m->tabfocus;
    warm_tabs(m, w, h, every);
    m->tab = old_tab;
    m->cur = old_cur;
    m->top = old_top;
    m->tabfocus = old_focus;
    warming = 0;
}
