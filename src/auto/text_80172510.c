// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned long fn_801CBBC4(void);
unsigned long fn_8016FEB0(unsigned long);
void fn_801CC9E4(unsigned long, unsigned long);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
unsigned long fn_80172510(unsigned long a, int b)
{
    if (b != 1) {
        return 0;
    }
    {
        unsigned long h = fn_801CBBC4();
        fn_801CC9E4(h, fn_8016FEB0(a));
    }
    return 1;
}
