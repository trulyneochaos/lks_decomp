// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557CD0;
extern void fn_803DF160(void *, void *);
void Free__Q44nw4r3lyt6detail11TexCoordAryFv(unsigned char *self) {
    void *data = *(void **)(self + 4);

    if (data != 0) {
        if (data != 0)
            fn_803DF160(lbl_80557CD0, data);
        *(void **)(self + 4) = 0;
        *self = 0;
        self[1] = 0;
    }
}
