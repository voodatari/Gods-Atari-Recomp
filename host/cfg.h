/* cfg.h - options in JSON (options.json) */
#ifndef CFG_H
#define CFG_H
#include "host.h"
int cfg_load(const char *path);
int cfg_load_over(const char *path);          /* over what is loaded: its keys replace those values */
int cfg_load_groups_over(const char *path, const char *prefix, char (*names)[48], int max);          /* only the groups under prefix, each replacing the one with its name; their names (-1: unreadable) */
int cfg_save(const char *path);
void cfg_clear(void);
int cfg_has(const char *key);
double cfg_num(const char *key, double def);
int cfg_bool(const char *key, int def);
const char *cfg_str(const char *key, const char *def);
void cfg_set_num(const char *key, double v);
void cfg_set_bool(const char *key, int v);
void cfg_set_str(const char *key, const char *v);
void cfg_remove(const char *key);
void cfg_clear_keep(const char *keep);                       /* forgets everything except the keys that start with keep */
void cfg_remove_prefix(const char *prefix);
int cfg_group_names(const char *prefix, char (*out)[48], int max);          /* names after the prefix ("profiles." -> the profiles) */
#endif
