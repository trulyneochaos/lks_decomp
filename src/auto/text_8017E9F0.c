// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma push
#pragma global_optimizer off

extern float fn_8016F998(void *);
extern void *fn_8016FEB0(void *);

#pragma global_optimizer reset
#pragma pop

extern float fn_8016F998(void *);
extern void *fn_8016FEB0(void *);
#pragma use_lmw_stmw on
int fn_8017E9F0(char *self, int mode)
{
    void *a;
    float x, y, z;

    if (mode != 4)
        return 0;
    a = fn_8016FEB0(self);
    x = fn_8016F998(self + 8);
    y = fn_8016F998(self + 0x10);
    z = fn_8016F998(self + 0x18);
    fn_80224FA8((char *)fn_80059AB4() + 0x2524, a, x, y, z);
    return 1;
}
