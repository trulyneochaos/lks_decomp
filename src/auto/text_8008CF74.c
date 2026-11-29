// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int *fn_8009B520(void);
int fn_8008CF74(void) {
    int *p = fn_8009B520();
    if (p == 0) return 0;
    return p[1];
}
