// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803208E4(int);
int fn_80064CAC(int *p, int v) {
    p[0x23] = p[0x22];
    p[0x22] = v;
    if (*p != 0) {
        fn_803208E4(*p);
    }
    return p[0x23];
}
