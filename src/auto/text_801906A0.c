// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AAD18[];
void fn_8029ED78(void *);
void fn_801C41A4(void *);
void *fn_801906A0(void **p) {
    fn_8029ED78(p);
    *p = lbl_804AAD18;
    fn_801C41A4((char *)p + 0x7c);
    return p;
}
