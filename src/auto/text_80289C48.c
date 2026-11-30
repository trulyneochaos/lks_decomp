// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void fn_8045BE3C(void *, int, void *, ...);
extern void fn_8028E30C(int, int, int, int, void *, int, int);
extern char lbl_8047CE50[];
void fn_80289C48(int *self, int a, int b, int c, unsigned char *d) {
    if (d == 0) {
        fn_8045BE3C(lbl_8047CE50, 0xa0, lbl_8047CE50 + 0x5e);
    }
    fn_8028E30C(self[1], a, b, 0, self, *d, c);
}
