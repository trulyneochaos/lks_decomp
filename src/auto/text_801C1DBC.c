// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_801C1DBC(char *s) {
    int n;
    if (s == 0) return 0;
    n = 1;
    for (; *s != 0; s++) {
        if (*s == '\n') n++;
    }
    return n;
}
