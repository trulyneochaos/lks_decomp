// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8016F998(void *);
extern void fn_800D341C(float, float);
int fn_8017E804(void *self, int mode)
{
    if (mode != 2) {
        return 0;
    }
    {
        float a = fn_8016F998(self);
        float b = fn_8016F998((char *)self + 8);
        fn_800D341C(a, b);
    }
    return 1;
}
