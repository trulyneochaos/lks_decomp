// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8016FEB0(void *);
extern void *fn_802BC3A8(void);
extern void fn_802BCDE4(void *, int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801B0CE0(char *p, int mode)
{
    unsigned c;
    int a;
    void *t;
    if (mode != 2)
        return 0;
    a = fn_8016FEB0(p);
    c = fn_8016FEB0(p + 8) == 1;
    t = fn_802BC3A8();
    fn_802BCDE4(t, a, c);
    return 1;
}
