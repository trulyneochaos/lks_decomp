// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8016FEB0(void **);
extern void *fn_800AEE70(void);
extern void fn_800B2BDC(void *, void *, int, void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8017C930(void **self)
{
    void *first = fn_8016FEB0(self);
    void *second = fn_8016FEB0(self + 2);
    fn_800B2BDC(fn_800AEE70(), first, 1, second);
    return 1;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
