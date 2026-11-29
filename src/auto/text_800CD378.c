// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049A4C4[];
extern void fn_80090740(void *);
void *fn_800CD378(int *p) {
    fn_80090740(p);
    *(char **)p = lbl_8049A4C4;
    *(short *)((char *)p + 0x20) = -1;
    *((char *)p + 0x22) = 0;
    *((char *)p + 0x19) = 1;
    return p;
}
