#include "stdio.h"
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *lbl_80473058[4] = {
    (void *)0x8055BDA0,
    (void *)0x8055BDA8,
    (void *)0x8055BDB0,
    (void *)0x80473048,
};

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void *lbl_80473058[4];
extern void *lbl_805575D8;
extern void *lbl_805575DC;
extern char lbl_80555040[];
extern void OSReport();
extern int fn_800AEE70();
extern int fn_800B95C4();
extern char lbl_8055BDA0[];
int fn_801D6F08(int *arg0)
{
    int r31;
    char buf[0x10];
    unsigned int idx;

    if (arg0[2] == 0) {
        r31 = arg0[3];
    } else {
        idx = arg0[2];
        *(unsigned int *)(buf + 0) = *(unsigned int *)(lbl_80473058 + 0);
        *(unsigned int *)(buf + 4) = *(unsigned int *)(lbl_80473058 + 1);
        *(unsigned int *)(buf + 8) = *(unsigned int *)(lbl_80473058 + 2);
        *(unsigned int *)(buf + 12) = *(unsigned int *)(lbl_80473058 + 3);
        sprintf((char *)0x8049D6D8, "Illegal substitution from '%s' to '%s'", ((char **)buf)[idx], (char *)0x8055BDA0);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf);
        }
        OSReport((char *)0x8049D6C8, buf);
        OSReport((char *)0x80555040);
        r31 = 0;
    }
    r31 = fn_800AEE70(r31, 0);
    if (arg0[0] == 3 && arg0[1] != 0) {
        int *p = (int *)arg0[1];
        if (p[0] == 0) {
            p[1] = r31;
        }
    }
    return 1;
}
