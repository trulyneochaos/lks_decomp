// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80555B18;
extern char lbl_805556B0;
void *fn_803C5660(void *, int, void *, void *, int);
void fn_801826C4(void *, int);
void fn_80154740(char *self, int arg) {
    void *r = fn_803C5660(*(void **)(self + 0x8c), 0, &lbl_80555B18, &lbl_805556B0, 0);
    if (r != 0) {
        fn_801826C4(r, arg);
    }
}
