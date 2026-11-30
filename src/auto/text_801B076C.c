// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_8018FCD0();
extern int fn_801904D0();
extern int fn_80190480(void *);
extern void fn_801703C8(void *, int);
int fn_801B076C(void *self, int mode)
{
    void *a;
    int r;
    if (mode != 1)
        return 0;
    a = fn_8018FCD0();
    r = 0;
    if (fn_801904D0() == 0 && fn_80190480(a) == 0)
        r = 1;
    fn_801703C8(self, r);
    return 1;
}
