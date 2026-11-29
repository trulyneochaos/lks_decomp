// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(void *);
extern char lbl_8049A8A0[];
void *fn_800C3438(int *p) {
    fn_80090740(p);
    *(char **)p = lbl_8049A8A0;
    *(short *)((char *)p + 0x20) = 0;
    *((char *)p + 0x19) = 1;
    return p;
}
