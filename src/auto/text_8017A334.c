// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80059AB4(void);
extern int fn_8016FEB0(void *);
extern void fn_800E4010(void *, int, int);
extern int fn_800E4048(void *, int);
extern void *fn_8017FA20(void);
extern void fn_801804E8(void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8017A334(char *p, int mode)
{
    char *a;
    int x;
    if (mode != 2)
        return 0;
    a = fn_80059AB4();
    x = fn_8016FEB0(p);
    fn_800E4010(a, x, fn_8016FEB0(p + 8) != 0);
    if (fn_800E4048(a, 4) != 0)
        fn_801804E8(fn_8017FA20(), 0);
    return 1;
}
#pragma optimize_for_size reset
