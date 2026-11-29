// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8028633C(int *p) {
    int r = *p;
    if (r != 0 && *(int **)(r + 0x280) == p) {
        *(int *)(r + 0x280) = 0;
    }
    if (*p != 0) {
        *p = 0;
    }
}
