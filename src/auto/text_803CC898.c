#include "stdio.h"
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804C7E90[];
extern int fn_803D0ADC(char *, int);
extern int fn_803CC7D4(void);
extern int __pformatter_803CBF78(int (*)(void), char *, void *, void *);
int fn_803CC898(int buf, const char *fmt, ...)
{
    va_list ap;
    char *p = (char *)buf;
    int n;

    va_start(ap, fmt);
    if (fn_803D0ADC(lbl_804C7E90 + 0x50, -1) >= 0) {
        return -1;
    }
    n = __pformatter_803CBF78(fn_803CC7D4, lbl_804C7E90 + 0x50, (void *)fmt, ap);
    return n;
}
typedef struct {
    int unk0;
    int unk4;
    char *base;
    char *args;
    int flag;
} PFArgs;
