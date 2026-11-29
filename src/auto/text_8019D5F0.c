// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A4908[];
void *fn_801906A0(void **p);
void fn_80198F48(void *);
void *fn_8019D5F0(void **p) {
    fn_801906A0(p);
    *p = lbl_804A4908;
    fn_80198F48((char *)p + 0x126c);
    return p;
}
