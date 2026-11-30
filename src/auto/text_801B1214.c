// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_8016FEB0(void *p);
extern void *fn_802BC3A8(void);
extern int fn_802BCE8C(void *a, void *b);
extern void fn_801703C8(void *p, int v);
int fn_801B1214(char *self, int mode)
{
    void *a;

    if (mode != 2) {
        return 0;
    }
    a = fn_8016FEB0(self);
    if (fn_802BCE8C(fn_802BC3A8(), a) != 0) {
        fn_801703C8(self + 8, 0);
    } else {
        fn_801703C8(self + 8, 1);
    }
    return 1;
}
