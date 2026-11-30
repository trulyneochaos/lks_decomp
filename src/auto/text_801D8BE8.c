// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800D35FC(void);
int fn_801D8BE8(int* p, int mode) {
    int val;
    int ok;
    if (mode != 1) {
        return 0;
    }
    val = fn_800D35FC();
    ok = 0;
    if (p[0] == 3 && p[1] != 0) {
        ok = 1;
    }
    if (ok) {
        if (((int*)p[1])[0] == 0) {
            ((int*)p[1])[1] = val;
        }
    }
    return 1;
}
