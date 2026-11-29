// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049ED18[];
void fn_80126508(void *p);
void *fn_80128FA0(int *p) {
    fn_80126508(p);
    *p = (int)lbl_8049ED18;
    ((char *)p)[0xc] = 0x50;
    p[4] = 0;
    ((char *)p)[0xf] = 0;
    return p;
}
