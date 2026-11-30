// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_8016FEB0(void *);
extern void *fn_8005FE94(int);
extern void *fn_800604D0(void);
extern void *fn_8016CA1C(void *, void *);
extern void fn_801703C8(void *, void *);
int fn_8017C738(char *self, int mode)
{
    void *a;
    if (mode != 2)
        return 0;
    a = fn_8016FEB0(self + 8);
    fn_8005FE94(0);
    fn_801703C8(self, fn_8016CA1C(fn_800604D0(), a));
    return 1;
}
