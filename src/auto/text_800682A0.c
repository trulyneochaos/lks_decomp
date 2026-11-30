// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80497840[];
void fn_800A2108(void *);
void fn_800A225C(void *);
void *fn_800682A0(int *p) {
    fn_800A2108(p);
    p[0] = (int)lbl_80497840;
    p[6] = (int)lbl_80497840 + 0x20;
    *(unsigned char *)((char *)p + 0xa8) = 0;
    p[0x23] = 0x300;
    p[0x29] = 0x10;
    fn_800A225C(p);
    return p;
}
