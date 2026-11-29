// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80497F04[];
extern void fn_8007B610(void *);
void *fn_8007A01C(int *p) {
    fn_8007B610(p);
    *p = (int)lbl_80497F04;
    *(char *)((char *)p + 0x30) = 0;
    p[7] = 2;
    return p;
}
