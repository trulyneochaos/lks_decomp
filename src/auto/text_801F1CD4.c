// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800AEE70(void);
extern int fn_800B8370(int, int);
#pragma global_optimizer off
int fn_801F1CD4(int *p) {
    unsigned short v = *(unsigned short *)(fn_800AEE70() + 0x78a0);
    int r = fn_800B8370(fn_800AEE70(), 0x1c);
    int ok;
    r += v;
    ok = 0;
    if (p[0] == 3 && p[1] != 0) ok = 1;
    if (ok && *(int *)p[1] == 0) *(int *)(p[1] + 4) = r;
    return 1;
}
#pragma global_optimizer reset
static inline int fn_801F1CD4_chk(int *p) {
    int ok = 0;
    if (p[0] == 3 && p[1] != 0) ok = 1;
    return ok;
}
