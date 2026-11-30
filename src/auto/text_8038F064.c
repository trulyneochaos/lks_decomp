// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804B1A34[];
extern char lbl_804B19FC[];
extern void fn_8045BE3C(char *, int, char *, ...);
void fn_8038F064(char *self, unsigned idx, char val) {
    if (idx >= 0x10) {
        fn_8045BE3C(lbl_804B1A34, 0xcc, lbl_804B19FC);
    }
    *(char *)(self + (idx >> 2) * 4 + 0xe8 + (idx & 3)) = val;
}
