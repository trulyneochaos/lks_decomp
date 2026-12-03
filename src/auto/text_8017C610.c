// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern char lbl_8046D53C[];
extern int fn_8016FEB0(void);
extern int fn_8005FE94(int);
extern int fn_8016D254(int, int);
extern void fn_801703C8(int, int);
extern void OSReport(const char *, ...);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8017C610(int p, int k)
{
    int a, b, r;
    if (k != 2) return 0;
    a = fn_8016FEB0();
    b = fn_8005FE94(0);
    r = fn_8016D254(b + 0x32a4c, a);
    fn_801703C8(p + 8, r);
    OSReport(lbl_8046D53C + 0xd7, r != 0 ? lbl_8046D53C + 0xe9 : lbl_8046D53C + 0xee);
    return 1;
}
