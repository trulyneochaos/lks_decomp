// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } V3_80175EB0;
extern void fn_801813B0(void *, void *);
extern void fn_80181410(void *, void *);
typedef struct V3 { float x, y, z; } V3;

extern float lbl_8055AF14;
int fn_80175EB0(char *p, int mode, float *out)
{
    float a[3];
    float b[3];
    float sum[3];
    int i;

    if (mode != 9) {
        return 0;
    }
    fn_801813B0(p + 0x18, a);
    fn_801813B0(p + 0x30, b);
    for (i = 0; i < 3; i++) {
        sum[i] = a[i] + b[i];
    }
    fn_80181410(p, sum);
    return 1;
}
