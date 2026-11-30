#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned short fn_800E1D88(void *);
void fn_800E1D98(void *, void *);
void *fn_801C087C(void);
void *fn_801C08C4(void *, void *);
int fn_80182F84(void *a, void *b, void *c) {
    if (fn_800E1D88(b) <= 1) {
        fn_800E1D98(b, fn_801C08C4(fn_801C087C(), c));
    } else {
        fn_800E1D98(b, b);
    }
    return 1;
}
