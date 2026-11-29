// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8016FEB0(void *);
extern void *fn_8017FA20(void);
extern int fn_80181388(void *, int);
extern void fn_801703C8(void *, int);
int fn_801B1CD4(void *p)
{
    int a = fn_8016FEB0(p);
    fn_801703C8((char *)p + 8, fn_80181388(fn_8017FA20(), a));
    return 1;
}
