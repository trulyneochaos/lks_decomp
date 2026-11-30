// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

int fn_801336B4(int, int *);
void *fn_8014A978(void);
void *fn_8014B214(void *, int);
void fn_8014A2B4(void *, int, int);
int fn_801421C8(int a, int b) {
    int arg = b;
    short s = fn_801336B4(a, &arg);
    int r = fn_801336B4(a, &arg);
    void *o = fn_8014B214(fn_8014A978(), s);
    fn_8014A2B4(o, 2, r != 0);
    return 0;
}
