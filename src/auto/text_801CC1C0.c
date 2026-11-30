// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_804D846C[];
extern int fn_80072160(void*, double);
extern void fn_801CC128(int, int, int, int);

void fn_801CC1C0(int a, int b, double x, double y)
{
    int r1 = fn_80072160(lbl_804D846C, x);
    int r2 = fn_80072160(lbl_804D846C, y);
    fn_801CC128(a, b, r1, r2);
}
