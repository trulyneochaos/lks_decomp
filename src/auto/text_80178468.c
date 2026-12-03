// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_8022BCB0(void);
int fn_80178468(int *p, int mode) {
    int val;
    int ok;
    int *q;
    if (mode != 1) {
        return 0;
    }
    val = (((unsigned char *)fn_8022BCB0())[0x1819] == 0);
    ok = 0;
    if (p[0] == 3 && p[1] != 0) {
        ok = 1;
    }
    if (ok) {
        q = (int*)p[1];
        if (q[0] == 0) {
            q[1] = val;
        }
    }
    return 1;
}
