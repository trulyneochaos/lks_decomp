// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
int fn_801813B0(char *, float *);
void fn_8017FA20(void);
int fn_801811EC(void);
float fn_8016F998(void *);
void fn_8020F420(int, float *, float *, ...);
extern float __float_nan[];
#define NAN (*(float*)__float_nan)
int fn_80170190(char *self, int mode)
{
    float a[3];
    float b[3];
    int obj;

    if (mode != 6 && mode != 7)
        return 0;
    fn_801813B0(self, a);
    fn_801813B0(self + 0x18, b);
    fn_8017FA20();
    obj = fn_801811EC();
    if (mode == 7) {
        float scale = fn_8016F998(self + 0x30);
        fn_8020F420(obj, a, b, scale);
    } else {
        fn_8020F420(obj, a, b, __float_nan);
    }
    return 1;
}
