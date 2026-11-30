// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern char lbl_804AF892[];
extern char lbl_804AF878[];
extern char lbl_804AF866[];
extern char lbl_80556D28;
extern void fn_8039A500(int, int);
extern void fn_8039A55C(int, int);
void fn_803333F0(int *p, int flag)
{
    int v;

    if (*p == 0)
        fn_8045BE3C(lbl_804AF892, 0x201, lbl_804AF878, lbl_804AF866, &lbl_80556D28);
    v = *p;
    if (flag != 0)
        fn_8039A500(v, 0xa0);
    else
        fn_8039A55C(v, 0xa0);
}
