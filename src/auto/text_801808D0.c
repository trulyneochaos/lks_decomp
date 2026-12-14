// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80059AB4(void);
extern int sprintf(char *buf, const char *fmt, ...);
extern void *fn_80073888(void *self, char *str);
extern void OSReport(const char *fmt, ...);
extern char lbl_8046D713[];
extern int lbl_80555C20;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801808D0(char *self) {
    char buf[0x100];
    int n;
    char *base;
    char *p;

    n = *(int *)(self + 0x50) + 1;
    *(int *)(self + 0x50) = n;
    if (n >= 4) return -1;
    base = lbl_8046D713;
    p = (char *)fn_80059AB4();
    sprintf(buf, base + 0x92, lbl_80555C20, *(int *)(self + 0x50));
    *(void **)(self + *(int *)(self + 0x50) * 4 + 0x40) = fn_80073888(p + 0x1f14, buf);
    OSReport(base + 0x97, buf);
    return *(int *)(self + 0x50);
}
