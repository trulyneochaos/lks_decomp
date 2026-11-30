// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off

int fn_8016FEB0(void *p);
void fn_8008DBDC(void);
char *fn_80169180(void);
void fn_8016BD1C(char *p, short v);
int fn_8017D3B0(char *self, int mode)
{
    int v;
    int t;

    if (mode < 1)
        return 0;
    if (mode > 2)
        return 0;
    v = fn_8016FEB0(self);
    fn_8008DBDC();
    t = 1;
    if (mode > 1)
        t = fn_8016FEB0(self + 8);
    if (t == 0)
        fn_8016BD1C(fn_80169180() + 0xe0, v);
    return 1;
}
