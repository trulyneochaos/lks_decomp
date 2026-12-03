// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804875FC[];
void *fn_80166CB8(void *, int);
void fn_80165370(void *, int, const char *);
void fn_80166BFC(void *, int, int);
void fn_802EDADC(char *self)
{
    void *r;

    if (*(void **)(self + 4) != 0) {
        r = fn_80166CB8(*(void **)(self + 4), 0x53);
        if (r != 0) {
            if (*(unsigned char *)(self + 8) == 0) {
                fn_80165370(r, 0, lbl_804875FC);
            }
            if (*(unsigned char *)(self + 9) == 0) {
                fn_80165370(r, 0, lbl_804875FC + 6);
            }
        }
        fn_80166BFC(*(void **)(self + 4), 0x53, 5);
    }
}
