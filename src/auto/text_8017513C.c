// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern short fn_8016FEB0(void);
extern void *fn_80186BE4(void);
extern void fn_801870AC(void *, int);
extern int fn_80186AB4(void);
extern void fn_801703C8(void *, int);
int fn_8017513C(void *self, int mode)
{
    if (mode != 2) {
        return 0;
    }
    {
        int s = (short)fn_8016FEB0();
        fn_801870AC(fn_80186BE4(), s);
        fn_801703C8((char *)self + 8, fn_80186AB4());
    }
    return 1;
}
