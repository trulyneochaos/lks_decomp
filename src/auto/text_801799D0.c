// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8005FE94(int);
extern int fn_8016FEB0(void *);
extern void fn_80181F4C(int, int, int);
extern void OSReport(const char *, ...);
extern char lbl_8046D53C[];
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_801799D0(char *a, int mode)
{
    int base, x, y;
    if (mode != 2) {
        return 0;
    }
    base = fn_8005FE94(0);
    x = fn_8016FEB0(a);
    y = fn_8016FEB0(a + 8) != 0;
    fn_80181F4C(base + 0x32030, x, y);
    OSReport(lbl_8046D53C, x, y);
    return 1;
}
