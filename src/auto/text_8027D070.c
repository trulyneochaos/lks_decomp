// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A8FB4[];
extern char lbl_804A8F90[];
extern void fn_8045BE3C(char *, int, char *, ...);
extern void fn_804537A8(void *, void *, int);
void fn_8027D070(int *p, int x)
{
    int *loc[1];
    int *q = p + 1;
    if (x == 0) fn_8045BE3C(lbl_804A8FB4, 0x233, lbl_804A8F90);
    loc[0] = q;
    fn_804537A8(p, loc, x);
}
