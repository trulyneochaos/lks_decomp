// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_801336B4(int, int*);
extern int fn_80139F24(int, int);
extern void fn_8014E774(int, int, int);
// split_file divides it into the game's real files (file_status shows its range).

int fn_8013D6B0(int p, int q) {
    int local = q;
    short s = fn_801336B4(p, &local);
    int r = fn_801336B4(p, &local) != 0;
    fn_8014E774(fn_80139F24(p, s), 1, r);
    return 0;
}
