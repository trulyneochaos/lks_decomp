// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_804AF8FB[];
extern char lbl_804AF8E1[];
extern char lbl_804AF8CC[];
extern char lbl_80556D18;
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern void fn_8039A500(int, int);
extern void fn_8039A55C(int, int);

void fn_80333370(int *self, int on)
{
    int h;
    if (*self == 0) {
        fn_8045BE3C(lbl_804AF8FB, 0x19d, lbl_804AF8E1, lbl_804AF8CC, &lbl_80556D18);
    }
    h = *self;
    if (on != 0) {
        fn_8039A500(h, 0x40);
    } else {
        fn_8039A55C(h, 0x40);
    }
}
