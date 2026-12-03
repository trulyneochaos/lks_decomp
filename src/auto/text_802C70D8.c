// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

extern void OSReport(const char *fmt, ...);
extern unsigned int lbl_8048405C[];
extern unsigned int lbl_80484138[];
int fn_802C70D8(int self, int *arg)
{
    int idx;
    if (*arg != 2 && *(short *)(arg + 1) != *(short *)(self + 0x3c))
        return 0;
    idx = *arg;
    OSReport((const char *)((char *)lbl_80484138 + 0x1ff),
             lbl_8048405C[idx]);
    idx = *arg;
    if (idx != 0 && idx > -1 && idx < 3)
        *(unsigned char *)(self + 0x30) = 1;
    return 0;
}
