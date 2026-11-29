// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(void *);
extern char lbl_8049A808[];
void *fn_800C3D5C(int *p) {
    fn_80090740(p);
    *p = (int)lbl_8049A808;
    p[9] = 0;
    ((char *)p)[0x20] = 0;
    ((char *)p)[0x19] = 1;
    p[10] = 0;
    return p;
}
