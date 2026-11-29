// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AFF30[];
void *fn_803406D0(int *p) {
    fn_8033FF20(p);
    *p = (int)lbl_804AFF30;
    *(char *)((char *)p + 8) = 0;
    p[3] = 0x74;
    return p;
}
