#include "stdio.h"
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804C7E90[];
extern int fn_803D0ADC(char *, int);
extern int fn_803CC7D4(void);
extern int __pformatter_803CBF78(int (*)(void), char *, void *, void *);

typedef struct {
    int unk0;
    int unk4;
    char *base;
    char *args;
    int flag;
} PFArgs;

int fn_803CC898(int buf, const char *fmt, ...)
{
    PFArgs a;
    va_list ap;

    a.unk0 = 0;
    a.unk4 = 0;
    a.flag = 0;
    a.base = (char *)&buf;
    va_start(ap, fmt);
    a.args = ap;
    if (fn_803D0ADC(lbl_804C7E90 + 0x50, -1) >= 0) {
        return -1;
    }
    return __pformatter_803CBF78(fn_803CC7D4, lbl_804C7E90 + 0x50, (void *)fmt, &a);
}

