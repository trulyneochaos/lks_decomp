// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800FD260(int *a, int *b) {
    if (a[2] < b[0]) return 0;
    if (b[1] < a[0]) return 0;
    if (a[3] < b[2]) return 0;
    return b[3] >= a[1];
}
