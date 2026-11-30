// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804B17C4[];
extern char lbl_804B17A0[];
extern void fn_8045BE3C(char *, int, char *, ...);
extern void fn_804537A8(void *, void *, int);

void fn_803883E4(int *p, int x)
{
    int *loc[1];
    int *q = p + 2;
    if (x == 0) fn_8045BE3C(lbl_804B17C4, 0x233, lbl_804B17A0);
    loc[0] = q;
    fn_804537A8(p + 1, loc, x);
}
