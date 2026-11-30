#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801336B4(int, int*);
extern int fn_8014A978(void);
extern int fn_8014B214(int, short);
extern void fn_8014A2B4(int, int, int);
int fn_80142160(int a, int b)
{
    int local = b;
    short s = fn_801336B4(a, &local);
    int i = fn_801336B4(a, &local) != 0;
    fn_8014A2B4(fn_8014B214(fn_8014A978(), s), 1, i);
    return 0;
}
