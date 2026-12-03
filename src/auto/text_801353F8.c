// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
typedef unsigned int (*CheckFn)(int, int, int);
extern char lbl_8049F990[];
int fn_801353F8(int a, int b, int c) {
    unsigned int i;
    int off = 4;
    if (a > 0) {
        for (i = 1; i < 8; i++, off += 4) {
            if ((*(CheckFn *)(lbl_8049F990 + off))(a, b, c) == 1) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
