// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern unsigned fn_801336B4(int, int*);
extern int fn_80139F24(int, int);
extern void fn_8014E774(int, int, int);
int fn_8013D718(int a, int b) {
    int loc = b;
    short s = fn_801336B4(a, &loc);
    int f = fn_801336B4(a, &loc) != 0;
    int o = fn_80139F24(a, s);
    fn_8014E774(o, 2, f);
    return 0;
}

