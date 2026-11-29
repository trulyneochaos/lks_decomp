// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D9DD8[];
extern int lbl_80557708;
int fn_800A4064(int, int, int, int, int, char *, int);
int fn_800E82F0(int a, int b, int c, int d, int e) {
    return fn_800A4064(a, b, c, d, e, lbl_804D9DD8, lbl_80557708) != 0;
}
