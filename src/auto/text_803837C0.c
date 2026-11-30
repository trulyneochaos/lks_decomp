// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804B1530[];
extern char lbl_804B150C[];
extern void fn_8045BE3C(char *, int, char *, ...);
extern void fn_804537A8(void *, void *, void *);
void fn_803837C0(char *self, char *x)
{
    void *loc[1];
    char *q = self + 4;

    if (x == 0) fn_8045BE3C(lbl_804B1530, 0x233, lbl_804B150C);
    loc[0] = q;
    fn_804537A8(self, loc, x + 4);
}
