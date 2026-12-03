// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec {
    float x, y, z;
} Vec;

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void OSReport(const char *, ...);
extern int fn_801813B0(char *, float *);
extern float fn_8016F998(char *);
extern int fn_80181410(void *, float *);
extern char lbl_8046D320[];
int fn_80176798(char *self, int mode)
{
    float a[3];
    float b[3];
    float c[3];
    float f;
    float t;

    if (mode != 10) {
        OSReport(lbl_8046D320 + 0x18);
        return 0;
    }
    fn_801813B0(self + 0x18, a);
    fn_801813B0(self + 0x30, b);
    f = fn_8016F998(self + 0x48);
    c[0] = a[0] + (b[0] - a[0]) * f;
    c[1] = a[1] + (b[1] - a[1]) * f;
    c[2] = a[2] + (b[2] - a[2]) * f;
    return fn_80181410(self, c);
}
