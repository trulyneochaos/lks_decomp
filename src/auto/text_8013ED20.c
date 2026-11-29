// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801336B4(int, int *);
extern int fn_80056EB8(int, int);
extern void fn_80054B28(int, int, int);
extern int lbl_80557568;
int fn_8013ED20(int a, int b, unsigned c) {
    if (c != 1) return -1;
    fn_80054B28(lbl_80557568, fn_80056EB8(lbl_80557568, (short)fn_801336B4(a, &b)), -1);
    return 0;
}
