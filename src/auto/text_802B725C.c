// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802B725C(short a, int b) {
    char *p = (char *)fn_802B7180(a);
    if (p != 0 && *(int *)(p + 0x3c) != 0) {
        b = *(int *)(p + 0x3c);
    }
    return b;
}
