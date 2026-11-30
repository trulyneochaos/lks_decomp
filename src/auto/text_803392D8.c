// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern char lbl_804AFC06[], lbl_804AFBEC[], lbl_804AFBDE[];
extern char lbl_80556D50;
extern void fn_8045BE3C(char *, int, char *, char *, char *, ...);
extern void fn_8039A500(int, int);
extern void fn_8039A55C(int, int);
void fn_803392D8(int *self, int flag)
{
    int h;
    if (*self == 0) {
        fn_8045BE3C(lbl_804AFC06, 0x2c, lbl_804AFBEC, lbl_804AFBDE, &lbl_80556D50);
    }
    h = *self;
    if (flag != 0) {
        fn_8039A500(h, 0xe0);
    } else {
        fn_8039A55C(h, 0xe0);
    }
}
