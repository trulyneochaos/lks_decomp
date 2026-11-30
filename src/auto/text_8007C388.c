// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049723F[];
extern char lbl_80497225[];
extern char lbl_80554F24[8];
extern char lbl_805550B0[4];
extern void fn_8045BE3C(const char *file, int line, const char *msg, ...);
int fn_8007C388(int *self) {
    int off;
    if (*self == 0) {
        fn_8045BE3C(lbl_8049723F, 0x2c, lbl_80497225, lbl_80554F24, lbl_805550B0);
    }
    off = *(int *)(*self + 8);
    if (off == 0) return 0;
    return *self + off;
}
