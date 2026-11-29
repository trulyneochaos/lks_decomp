// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int *fn_80099334(void);
extern int fn_8016FB88(int *p, float f);
int fn_8017A0D0(int *self, int mode)
{
    float *value;

    if (mode != 1)
        return 0;
    value = *(float **)((char *)fn_80099334() + 4);
    fn_8016FB88(self, *value);
    return 1;
}
