// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma use_lmw_stmw on
#include <string.h>
#include <stdio.h>

int fn_80090AD4(char *, char *);
void fn_80245680(void *, void *);

extern char lbl_80478130[];

void fn_80244500(char *self) {
    char buf[0x48];
    int i, j;
    char *p;
    char *q;

    for (i = 0; i < 0x17; i++) {
        sprintf(buf, lbl_80478130 + 0xb4, i + 1);
        p = self + 0x1cc;
        for (j = 0; j < 0x30; j++) {
            if (strlen(p) == 0) break;
            if (fn_80090AD4(p, buf) == 0) break;
            p += 0x20;
        }
        q = *(char **)(self + 0x7d0);
        for (j = 0; j < 0x40; j++) {
            unsigned short v = *(unsigned short *)(q + 4);
            if (v != 0xffff && v != 0xfffe && v == i) {
                fn_80245680(q + 8, self + 0x28);
                *(unsigned short *)(q + 4) = 0;
            }
            q += 0xac;
        }
    }
}
