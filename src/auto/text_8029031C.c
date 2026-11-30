// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern int fn_8027B834(int);
extern void fn_8027B85C(int);
extern char lbl_8047DB38[];

void fn_8029031C(int *p, int v)
{
    if (v == 0) {
        fn_8045BE3C(lbl_8047DB38, 0x51, lbl_8047DB38 + 0x14);
    }
    *p = v;
    if (fn_8027B834(v) != 0) {
        fn_8027B85C(*p);
    }
    *(int **)(*p + 8) = p;
}
