// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8008DC24(void);
int fn_801D4874(int* p, int mode) {
    int val;
    int index;
    int ok;
    if (mode != 1) {
        return 0;
    }
    val = fn_8008DC24();
    index = 0;
    if (val == 1) index = 0;
    if (val == 2) index = 1;
    if (val == 4) index = 2;
    if (val == 6) index = 3;
    ok = 0;
    if (p[0] == 3 && p[1] != 0) {
        ok = 1;
    }
    if (ok) {
        if (((int*)p[1])[0] == 0) {
            ((int*)p[1])[1] = index;
        }
    }
    return 1;
}
