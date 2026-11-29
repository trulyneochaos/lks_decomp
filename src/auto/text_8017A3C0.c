// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
unsigned long fn_80059AB4(void);
unsigned long fn_8016FEB0(unsigned long);
void fn_800E4060(unsigned long, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on

unsigned long fn_8017A3C0(unsigned long a, int b)
{
    if (b != 1) {
        return 0;
    }
    {
        unsigned long h = fn_80059AB4();
        fn_800E4060(h, fn_8016FEB0(a) != 0);
    }
    return 1;
}
