// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80228DB4(unsigned char *p) {
    int r = 0;
    if (p[4] != p[5]) {
        p[4] = p[5];
        r = 1;
    }
    return r;
}
