// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern void fn_8039A500(int, int);
extern void fn_8039A55C(int, int);
extern char lbl_804AF95E[];
extern char lbl_804AF944[];
extern char lbl_804AF935[];
extern char lbl_80556D10;

void fn_803332F0(int *self, int flag)
{
    int v;
    if (*self == 0) {
        fn_8045BE3C(lbl_804AF95E, 0x17a, lbl_804AF944, lbl_804AF935, &lbl_80556D10);
    }
    v = *self;
    if (flag != 0) {
        fn_8039A500(v, 0x80);
    } else {
        fn_8039A55C(v, 0x80);
    }
}
