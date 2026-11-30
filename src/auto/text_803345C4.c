// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern const char lbl_8048DE18[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
void fn_803345C4(char **p, int v)
{
    char *q;

    if (*p == 0) {
        fn_8045BE3C(lbl_8048DE18, 0x32d, lbl_8048DE18 + 0xf);
    }
    q = *p;
    if (q != 0) {
        if (v < 0 || v > 0x7f) {
            q[1] = -1;
        } else {
            q[1] = v;
        }
    }
}
