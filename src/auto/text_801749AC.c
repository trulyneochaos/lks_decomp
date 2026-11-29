// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern unsigned long fn_80186BE4(void);
extern short fn_8016FEB0(unsigned long a);
extern void fn_80186F74(unsigned long h, int v);
unsigned long fn_801749AC(unsigned long a, int b)
{
    if (b != 1) {
        return 0;
    }
    {
        unsigned long h = fn_80186BE4();
        fn_80186F74(h, fn_8016FEB0(a));
    }
    return 1;
}

