// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_800E2FD8(int, int);
extern int fn_80050844(int, int);
int fn_8004C2A4(int a, int b) {
    int r = fn_800E2FD8(a + 0x18, b);
    if (r == 0) {
        int t = fn_80050844(a, 1);
        if (t != 0) {
            r = fn_800E2FD8(t, b);
        }
    }
    return r;
}
