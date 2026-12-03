// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *);
extern void fn_8017FA20(void);
extern int fn_80180A94(void);
extern int fn_8018C5E8(int, int, int *);
extern short fn_8018CC00(int, int, int, int);
extern void fn_801703C8(void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8018D50C(char *self, int mode)
{
    int c, a, b, d, e;
    short s;
    if (mode != 3) return 0;
    a = fn_8016FEB0(self + 0x10);
    b = fn_8016FEB0(self + 8);
    fn_8017FA20();
    c = fn_80180A94();
    d = fn_8018C5E8(a, c, &e);
    s = fn_8018CC00(d, e, c, b);
    fn_801703C8(self, s);
    return 1;
}
#pragma optimize_for_size reset
