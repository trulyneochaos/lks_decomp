// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_804AF9BC[], lbl_804AF9A2[], lbl_804AF998[];
extern char lbl_80556D08;
extern void fn_8045BE3C(char *, int, char *, char *, char *, ...);
#define lbl_80556D08 (&lbl_80556D08)
extern void fn_8039A500(int, int);
extern void fn_8039A55C(int, int);
void fn_80333270(int *self, int on)
{
    if (*self == 0) {
        fn_8045BE3C(lbl_804AF9BC, 0x154, lbl_804AF9A2, lbl_804AF998, lbl_80556D08);
    }
    {
        int h = *self;
        if (on != 0) {
            fn_8039A500(h, 0x20);
        } else {
            fn_8039A55C(h, 0x20);
        }
    }
}
