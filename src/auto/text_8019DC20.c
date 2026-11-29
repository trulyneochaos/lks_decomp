// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_801668E0(int);
int fn_8019DC20(int *p) {
    int v = p[1];
    if (v == 0) {
        return 0;
    }
    p[1] = fn_801668E0(v);
    return v;
}
