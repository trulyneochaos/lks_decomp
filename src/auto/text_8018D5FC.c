#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8016FEB0(void *);
extern void *fn_8017FA20(void);
extern void fn_80180D4C(void *, int, void *);
extern void fn_801802B8(void *, void *, int);
int fn_8018D5FC(char *p, int mode)
{
    void *a, *c;

    if (mode != 2)
        return 0;
    a = fn_8016FEB0(p);
    fn_8016FEB0(p + 8);
    c = fn_8017FA20();
    fn_80180D4C(c, 2, a);
    c = fn_8017FA20();
    fn_801802B8(c, a, 2);
    return 1;
}
