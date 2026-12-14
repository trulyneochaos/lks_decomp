// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_800683D8(void *);
extern int fn_800FCEE4(void *, float, int, int, int, int);
extern int fn_801086AC(void *, float, int, int, int, int);
extern unsigned long fn_800AEE70(void);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80067B24(char *self, int a, int b, int c, int d, float f)
{
    int r;
    int t;
    if (fn_800683D8(self) != 0) {
        r = fn_800FCEE4((char *)*(void **)(self + 0x17fc) + 0x102c, f, a, b, c, d);
    } else {
        t = fn_800FCEE4(self + 0x48, f, a, b, c, d);
        b += t * 12;
        c -= t;
        r = t;
        t = fn_801086AC(self + 0xc8, f, a, b, c, d);
        b += t * 12;
        c -= t;
        r += t;
        t = fn_800FCEE4(self + 0xd80, f, a, b, c, d);
        r += t;
        b += t * 12;
        c -= t;
        t = fn_800FCEE4((char *)fn_800AEE70() + 0x77fc, f, a, b, c, d);
        r += t;
    }
    return r;
}
