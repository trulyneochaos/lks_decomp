// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern unsigned fn_801336B4(int, int*);
extern void *fn_80056614(void *, int);
extern void fn_80050988(void *, int, int, int);
extern void *lbl_80557568;
int fn_8013D5D8(int a, int b) {
    int loc = b;
    short s = fn_801336B4(a, &loc);
    int f = fn_801336B4(a, &loc) != 0;
    void *o = fn_80056614(lbl_80557568, s);
    if (o == 0)
        return -1;
    fn_80050988(o, 3, f, 1);
    return 0;
}
