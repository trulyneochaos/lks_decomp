// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800683D8(int);
int fn_80068394(int p) {
    int r;
    if (fn_800683D8(p) != 0) r = *(int*)(*(int*)(p + 0x17fc) + 0x5b0);
    else r = 0;
    return r;
}
