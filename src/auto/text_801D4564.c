#include "stdio.h"
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void *lbl_80473058[4];
extern void *lbl_805575D8;
extern void *lbl_805575DC;
extern char lbl_80555040[];
extern char lbl_8055BDA0[];
extern void OSReport();
extern void fn_800AEE70();
extern void fn_800B208C();
int fn_801D4564(int *arg0)
{
    int r31;
    char buf[0x10];
    unsigned int idx;

    if (arg0[0] == 0) {
        r31 = arg0[1];
    } else {
        idx = arg0[0];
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
    fn_800AEE70();
    fn_800B208C(1, (short)r31);
    return 1;
}
