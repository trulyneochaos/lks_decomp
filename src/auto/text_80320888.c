// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int *fn_8030FD74(int **out, int *value);
#pragma global_optimizer off
int GetCamera__Q34nw4r3g3d7ScnRootFi(int param_1, int param_2) {
    int *value;
    int *zero;
    if (param_2 >= 0 && param_2 < 0x20) {
        return *fn_8030FD74(&value, (int *)(param_1 + param_2 * 0x10c + 0xf8));
    }
    return *fn_8030FD74(&zero, 0);
}
