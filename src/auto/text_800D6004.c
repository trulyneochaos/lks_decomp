// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(void *);
extern char lbl_8049A050[];
void *fn_800D6004(int *p) {
    fn_80090740(p);
    *(short *)((char *)p + 0x20) = 0;
    *(char **)p = lbl_8049A050;
    p[9] = 0;
    *((char *)p + 0x28) = 0;
    return p;
}
