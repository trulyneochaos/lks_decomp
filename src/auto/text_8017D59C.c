#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8018507C(void);
extern int fn_80186348(void);
extern int fn_80184DF8(void);
extern void fn_801703C8(void *self, int v);
int fn_8017D59C(void *self, int mode)
{
    int v;
    if (mode != 1) return 0;
    v = -1;
    fn_8018507C();
    if (fn_80186348() != 0)
        v = (short)fn_80184DF8();
    fn_801703C8(self, v);
    return 1;
}
