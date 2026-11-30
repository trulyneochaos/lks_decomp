#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern int fn_8016FEB0(void *);
extern unsigned long fn_80059AB4(void);
int fn_8017C7A0(char *self, int mode)
{
    if (mode != 2)
        return 0;
    {
        int s = fn_8016FEB0(self);
        int f = fn_8016FEB0(self + 8) != 0;

        if (f)
            *(unsigned int *)(fn_80059AB4() + 0x84) |= s;
        else
            *(unsigned int *)(fn_80059AB4() + 0x84) &= ~s;
        fn_80059AB4();
    }
    return 1;
}
