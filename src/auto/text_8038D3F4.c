// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557CD0;
extern void fn_803DF160(void *, void *);
void FreeStringBuffer__Q34nw4r3lyt7TextBoxFv(unsigned char *self) {
    void *data = *(void **)(self + 0xd8);

    if (data != 0) {
        if (data != 0)
            fn_803DF160(lbl_80557CD0, data);
        *(void **)(self + 0xd8) = 0;
        *(unsigned short *)(self + 0xfc) = 0;
    }
}
