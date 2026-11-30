// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void *fn_8016FEB0(void *);
extern unsigned long fn_8014C77C(void *);
extern void fn_8014CB54(char *, unsigned int, int);
int fn_80179EAC(void *self, int mode)
{
    if (mode != 1) {
        return 0;
    }
    {
        char *h = (char *)fn_8014C77C(fn_8016FEB0(self));
        int v = (int)fn_8016FEB0(self);
        fn_8014CB54(h, 1, v == 0);
    }
    return 1;
}
