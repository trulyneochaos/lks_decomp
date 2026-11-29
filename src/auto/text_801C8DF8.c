// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DF0F8[];
char *fn_8022C9C0(void);
void fn_802D7730(void *, void *);
void *fn_801C8DF8(void *p) {
    *(void **)(fn_8022C9C0() + 0x1818) = p;
    fn_802D7730(p, lbl_804DF0F8);
    return lbl_804DF0F8;
}
