/*
 * cfg.c - Options in JSON (options.json next to the program): minimal reader (flat objects and the nested "params"
 * object) and writer.
 */
#include "cfg.h"
#include <ctype.h>

/* type: 0 num, 1 bool, 2 string, 3 null */
typedef struct {
    char key[96];
    int type;
    double num;
    char str[200];
} Ent;
#define MAXENTS 4096               /* las opciones (unas 100) y los perfiles grabados (unas 90 por perfil, hasta 32) */
static Ent ents[MAXENTS];
static int nents = 0;

/* Skips white space. */
static const char *skip(const char *p) {
    while (*p && isspace((unsigned char)*p))
        p++;
    return p;
}
/* Reads a JSON string into out (with its escapes). */
static const char *parse_str(const char *p, char *out, size_t n) {
    size_t k = 0;
    if (*p != '"')
        return NULL;
    p++;
    while (*p && *p != '"') {
        if (*p == 0x5C && p[1]) {
            p++;
            if (*p == 'n') {
                if (k + 1 < n)
                    out[k++] = 10;
            } else if (*p == 'u' && p[1] && p[2] && p[3] && p[4]) {
                p += 4;
                if (k + 1 < n)
                    out[k++] = '?';
            } else if (k + 1 < n)
                out[k++] = *p;
            p++;
        } else {
            if (k + 1 < n)
                out[k++] = *p;
            p++;
        }
    }
    out[k] = 0;
    return *p == '"' ? p + 1 : NULL;
}
/* Reads a JSON object (flat, or with the nested "params" object whose keys are stored as "params.xxx") into the table
 * of options. */
static Ent *find(const char *key);
static const char *parse_obj(const char *p, const char *prefix) {
    p = skip(p);
    if (*p != '{')
        return NULL;
    p++;
    for (;;) {
        p = skip(p);
        if (*p == '}')
            return p + 1;
        if (*p == ',') {
            p++;
            continue;
        }
        char key[48];
        p = parse_str(p, key, sizeof key);
        if (!p)
            return NULL;
        p = skip(p);
        if (*p != ':')
            return NULL;
        p = skip(p + 1);
        char full[96];
        snprintf(full, sizeof full, "%s%s", prefix, key);
        if (*p == '{') {
            char np[100];
            snprintf(np, sizeof np, "%s.", full);
            p = parse_obj(p, np);
            if (!p)
                return NULL;
            continue;
        }
        Ent *e = find(full);          /* a key already loaded takes the new value (cfg_load_over) */
        if (!e)
            e = nents < MAXENTS ? &ents[nents++] : NULL;
        if (!e)
            return NULL;
        memset(e, 0, sizeof *e);
        snprintf(e->key, sizeof e->key, "%s", full);
        if (*p == '"') {
            e->type = 2;
            p = parse_str(p, e->str, sizeof e->str);
            if (!p)
                return NULL;
        } else if (!strncmp(p, "true", 4)) {
            e->type = 1;
            e->num = 1;
            p += 4;
        } else if (!strncmp(p, "false", 5)) {
            e->type = 1;
            e->num = 0;
            p += 5;
        } else if (!strncmp(p, "null", 4)) {
            e->type = 3;
            p += 4;
        } else {
            char *end;
            e->num = strtod(p, &end);
            if (end == p)
                return NULL;
            p = end;
        }
    }
}
/* Reads an options file into the table (replacing what was there). Returns 1 on success. */
int cfg_load_over(const char *path);
int cfg_load(const char *path) {
    nents = 0;
    return cfg_load_over(path);
}
/* Loads a file over what is already loaded: its keys replace those values, the rest stay. */
int cfg_load_over(const char *path) {
    size_t n;
    uint8_t *d = read_file(path, &n);
    if (!d)
        return 0;
    const char *p = (const char *)d;
    if (n >= 3 && d[0] == 0xEF && d[1] == 0xBB && d[2] == 0xBF)
        p += 3;
    int ok = parse_obj(p, "") != NULL;
    free(d);
    return ok;
}
/* Loads from a file only the groups under prefix ("profiles." -> each profile it holds). Each of them replaces the
 * group of the same name in the table; the rest of the table is not touched. The names of the groups go to names (at
 * most max). Returns how many groups the file had (-1 if it could not be read). */
int cfg_load_groups_over(const char *path, const char *prefix, char (*names)[48], int max) {
    size_t pl = strlen(prefix);
    Ent *bak = (Ent *)malloc((nents ? nents : 1) * sizeof(Ent));
    int nb = nents;
    memcpy(bak, ents, nb * sizeof(Ent));
    nents = 0;
    int ok = cfg_load_over(path);
    Ent *nw = (Ent *)malloc((nents ? nents : 1) * sizeof(Ent));
    int nn = 0;
    for (int i = 0; i < nents; i++)
        if (!strncmp(ents[i].key, prefix, pl))
            nw[nn++] = ents[i];
    memcpy(ents, bak, nb * sizeof(Ent));
    nents = nb;
    free(bak);
    int ng = 0;
    if (ok) {
        for (int i = 0; i < nn; i++) {
            const char *r = nw[i].key + pl;
            const char *dot = strchr(r, '.');
            if (!dot || dot == r || dot - r > 40)
                continue;
            char g[48];
            snprintf(g, sizeof g, "%.*s", (int)(dot - r), r);
            int dup = 0;
            for (int j = 0; j < ng && j < max; j++)
                if (!strcmp(names[j], g))
                    dup = 1;
            if (dup)
                continue;
            char pre[160];
            snprintf(pre, sizeof pre, "%s%s.", prefix, g);
            cfg_remove_prefix(pre);
            if (ng < max)
                snprintf(names[ng], 48, "%s", g);
            ng++;
        }
        for (int i = 0; i < nn && nents < MAXENTS; i++)
            ents[nents++] = nw[i];
    }
    free(nw);
    return ok ? ng : -1;
}
/* The table entry of a key, or NULL. */
static Ent *find(const char *key) {
    for (int i = 0; i < nents; i++)
        if (!strcmp(ents[i].key, key))
            return &ents[i];
    return NULL;
}
/* Is the option present? */
int cfg_has(const char *key) {
    Ent *e = find(key);
    return e && e->type != 3;
}
/* A number option, or the default. */
double cfg_num(const char *key, double def) {
    Ent *e = find(key);
    return e && (e->type == 0 || e->type == 1) ? e->num : def;
}
/* A true / false option, or the default. */
int cfg_bool(const char *key, int def) {
    Ent *e = find(key);
    return e && (e->type == 0 || e->type == 1) ? e->num != 0 : def;
}
/* A text option, or the default. */
const char *cfg_str(const char *key, const char *def) {
    Ent *e = find(key);
    return e && e->type == 2 ? e->str : def;
}
/* Sets a number option. */
void cfg_set_num(const char *key, double v) {
    Ent *e = find(key);
    if (!e && nents < MAXENTS) {
        e = &ents[nents++];
        memset(e, 0, sizeof *e);
        snprintf(e->key, sizeof e->key, "%s", key);
    }
    if (e) {
        e->type = 0;
        e->num = v;
    }
}
/* Sets a true / false option. */
void cfg_set_bool(const char *key, int v) {
    cfg_set_num(key, v);
    Ent *e = find(key);
    if (e)
        e->type = 1;
}
/* Sets a text option. */
void cfg_set_str(const char *key, const char *v) {
    Ent *e = find(key);
    if (!e && nents < MAXENTS) {
        e = &ents[nents++];
        memset(e, 0, sizeof *e);
        snprintf(e->key, sizeof e->key, "%s", key);
    }
    if (e) {
        e->type = 2;
        snprintf(e->str, sizeof e->str, "%s", v);
    }
}
/* Forgets every option. */
void cfg_clear(void) {
    nents = 0;
}
/* Forgets every option except the ones whose key starts with keep (the saved profiles survive "restore defaults"). */
void cfg_clear_keep(const char *keep) {
    int k = 0;
    size_t n = strlen(keep);
    for (int i = 0; i < nents; i++)
        if (!strncmp(ents[i].key, keep, n))
            ents[k++] = ents[i];
    nents = k;
}
/* Forgets every option whose key starts with prefix. */
void cfg_remove_prefix(const char *prefix) {
    int k = 0;
    size_t n = strlen(prefix);
    for (int i = 0; i < nents; i++)
        if (strncmp(ents[i].key, prefix, n))
            ents[k++] = ents[i];
    nents = k;
}
/* The distinct names that follow prefix in the keys ("profiles." -> "Extra", "Original Atari"...), in the order they
 * first appear. Returns how many (at most max; each name at most 40 characters). */
int cfg_group_names(const char *prefix, char (*out)[48], int max) {
    int n = 0;
    size_t pl = strlen(prefix);
    for (int i = 0; i < nents && n < max; i++) {
        if (strncmp(ents[i].key, prefix, pl))
            continue;
        const char *r = ents[i].key + pl;
        const char *dot = strchr(r, '.');
        if (!dot || dot == r || dot - r > 40)
            continue;
        char nm[48];
        snprintf(nm, sizeof nm, "%.*s", (int)(dot - r), r);
        int dup = 0;
        for (int j = 0; j < n; j++)
            if (!strcmp(out[j], nm))
                dup = 1;
        if (!dup)
            snprintf(out[n++], 48, "%s", nm);
    }
    return n;
}
/* Forgets one option. */
void cfg_remove(const char *key) {
    for (int i = 0; i < nents; i++)
        if (!strcmp(ents[i].key, key)) {
            ents[i] = ents[--nents];
            return;
        }
}

/* Writes a JSON string (quoted and escaped) to a file. */
static void put_str(FILE *f, const char *s) {
    fputc('"', f);
    for (; *s; s++) {
        if (*s == '"' || *s == 0x5C)
            fputc(0x5C, f);
        fputc(*s, f);
    }
    fputc('"', f);
}
/* Writes the entries whose key starts with prefix as the members of one JSON object: first the leaves (the keys with no more
 * dots after the prefix), then each sub-object ("params", "profiles", "profiles.Extra"...) in the order it first appears. */
static void put_obj(FILE *f, const char *prefix, int depth) {
    size_t pl = strlen(prefix);
    int first = 1;
    char pad[16];
    snprintf(pad, sizeof pad, "%*s", depth, "");
    for (int i = 0; i < nents; i++) {
        Ent *e = &ents[i];
        if (strncmp(e->key, prefix, pl) || strchr(e->key + pl, '.'))
            continue;
        fprintf(f, "%s%s \"%s\": ", first ? "" : ",\n", pad, e->key + pl);
        first = 0;
        if (e->type == 1)
            fputs(e->num != 0 ? "true" : "false", f);
        else if (e->type == 2)
            put_str(f, e->str);
        else if (e->type == 3)
            fputs("null", f);
        else
            fprintf(f, "%g", e->num);
    }
    for (int i = 0; i < nents; i++) {
        if (strncmp(ents[i].key, prefix, pl))
            continue;
        const char *r = ents[i].key + pl;
        const char *dot = strchr(r, '.');
        if (!dot)
            continue;
        int seen = 0;
        for (int j = 0; j < i; j++)
            if (!strncmp(ents[j].key, ents[i].key, pl + (size_t)(dot - r) + 1))
                seen = 1;
        if (seen)
            continue;
        char sub[200];
        snprintf(sub, sizeof sub, "%.*s", (int)(pl + (size_t)(dot - r) + 1), ents[i].key);
        fprintf(f, "%s%s \"%.*s\": {\n", first ? "" : ",\n", pad, (int)(dot - r), r);
        first = 0;
        put_obj(f, sub, depth + 1);
        fprintf(f, "\n%s }", pad);
    }
}
/* Writes the table as JSON (written to a temporary file first and then moved over the old one, so a crash cannot
 * leave half a file). */
int cfg_save(const char *path) {
    char tmp[700];
    snprintf(tmp, sizeof tmp, "%s.tmp", path);
    FILE *f = fopen(tmp, "wb");
    if (!f)
        return 0;
    fprintf(f, "{\n");
    put_obj(f, "", 0);
    fprintf(f, "\n}\n");
    fclose(f);
#ifdef _WIN32
    extern int MoveFileExA(const char *, const char *, unsigned long);
    return MoveFileExA(tmp, path, 1) != 0;
#else
    return rename(tmp, path) == 0;
#endif
}
