// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void);
extern unsigned long fn_800651A8(void);
extern void fn_80066488(char *self, int v);
#pragma optimize_for_size on
int fn_8017F54C(int a, int b)
{
    if (b != 1) {
        return 0;
    }
    fn_80066488((char *)fn_800651A8(), fn_8016FEB0() != 0);
    return 1;
}
#pragma optimize_for_size reset
