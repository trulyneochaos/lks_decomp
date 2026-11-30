// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_80230240(void);
extern void *fn_8023026C(void);
extern void fn_801703C8(void *, void *);

int fn_8017AA8C(char *self, int arg)
{
    if (arg != 2) {
        return 0;
    }
    {
        void *a = fn_80230240();
        void *b = fn_8023026C();
        fn_801703C8(self, a);
        fn_801703C8(self + 8, b);
    }
    return 1;
}
