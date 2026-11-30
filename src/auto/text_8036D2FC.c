// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_80490CB0[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern void fn_8045364C(void *, unsigned);

void fn_8036D2FC(char *self, unsigned idx) {
    if (idx >= *(unsigned short *)(self + 0x2c)) {
        fn_8045BE3C(lbl_80490CB0, 0x1ae, lbl_80490CB0 + 0x162);
    }
    fn_8045364C(self + 0x24, idx);
}
