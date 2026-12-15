#include "string.h"
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char *n[4]; } NameTbl;

extern const char *const lbl_80473548[4];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern void *lbl_80557778;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_800651A8(void);
extern char *fn_800FFBE0(void *, int);
extern char *fn_801011B8(void *);
extern int fn_8011FB3C(void *);
extern void *fn_80207C74(void);
extern char *fn_80208F20(void *, int);
int fn_801EBDC8(int *p, int a)
{
    int r;
    unsigned char v;
    int tmp;
    NameTbl names;
    char out[0x40];
    char *entry;
    signed char kind;
    int ok;

    if (a != 2) {
        return 0;
    }
    if (p[0] == 0) {
        r = p[1];
    } else {
        names = *(NameTbl *)lbl_80473548;
        sprintf(out, lbl_8049D6D8, names.n[p[0]], names.n[0]);
        if (lbl_805575D8 != 0) lbl_805575D8(lbl_805575DC, out);
        OSReport(lbl_8049D6C8, out);
        OSReport(lbl_80555040);
        r = 0;
    }
    entry = fn_800FFBE0((char *)fn_800651A8() + 4, r);
    entry = fn_801011B8(entry);
    kind = entry[0xd];
    v = 0;
    if (*(void **)lbl_80557778 != 0) {
        tmp = fn_8011FB3C(*(void **)lbl_80557778);
        entry = fn_80208F20(fn_80207C74(), (unsigned char)tmp);
        if (entry != 0) {
            if (kind >= 0) {
                v = entry[0x52 + kind];
            }
        }
    }
    ok = 0;
    if (p[2] == 3 && p[3] != 0) {
        ok = 1;
    }
    if (ok && *(int *)p[3] == 0) {
        ((int *)p[3])[1] = v;
        ok = 1;
    } else {
        ok = 0;
    }
    return ok;
}
