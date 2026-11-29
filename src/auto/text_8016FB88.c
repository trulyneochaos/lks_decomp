// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8016FB88(int *p, float f) {
    int ok = 0;
    if (p[0] == 3 && p[1] != 0) ok = 1;
    if (ok && *(int *)p[1] == 1) {
        ((float *)p[1])[1] = f;
        return 1;
    }
    return 0;
}
