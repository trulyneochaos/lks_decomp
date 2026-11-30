// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8016FEB0(void);
extern int fn_8005FE94(int);
extern int fn_8016D2BC(int, int);
extern void fn_801703C8(int, int);

int fn_8017F494(int p, int k) {
    if (k != 2) return 0;
    {
        int a = fn_8016FEB0();
        int b = fn_8005FE94(0);
        fn_801703C8(p + 8, fn_8016D2BC(b + 0x32a4c, a));
    }
    return 1;
}
