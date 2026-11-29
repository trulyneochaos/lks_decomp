// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049A770[];
void fn_80090740(int *);
void *fn_800C4680(int *p) {
    fn_80090740(p);
    *p = (int)lbl_8049A770;
    *(char *)((char *)p + 0x19) = 1;
    p[0xb] = 0;
    *(short *)(p + 0xc) = 0;
    return p;
}
