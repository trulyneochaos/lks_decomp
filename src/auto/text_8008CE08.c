// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8009AD34(void*);
extern char lbl_80498EC8[];
int *fn_8008CE08(int *p) {
    fn_8009AD34(p);
    p[0x15] = 0;
    *p = (int)lbl_80498EC8;
    p[0x1a] = 0;
    *(unsigned char*)(p + 0x16) = 0;
    return p;
}
