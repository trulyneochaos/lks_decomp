// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_8007BCC8();
char *fn_803942CC(char *p) {
    fn_8007BCC8(p);
    *(short *)(p + 0x154) = 0;
    p[0x156] = 0;
    *(int *)(p + 0x158) = -1;
    p[0x15c] = 0;
    return p;
}
