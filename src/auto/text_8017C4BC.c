#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800AEE70(void);
extern int fn_8016FEB0(void *p);
extern void fn_800B2B18(void *h, int flag);
int fn_8017C4BC(void *self, int mode)
{
    void *h;
    int v;

    if (mode != 1) {
        return 0;
    }
    h = fn_800AEE70();
    v = fn_8016FEB0(self);
    fn_800B2B18(h, v != 0);
    return 1;
}
