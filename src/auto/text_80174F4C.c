// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8016FEB0(void *);
void fn_8016F998(float *);
void *fn_80186BE4(void);
void *fn_801870AC(void *, int);
void fn_801868EC(void *, double, int);
extern float D_81808100;
int fn_80174F4C(void *self, int mode)
{
    short a;
    float f;
    int b;
    void *p;
    if (mode != 2 && mode != 3) {
        return 0;
    }
    a = fn_8016FEB0(self);
    fn_8016F998((float *)((char *)self + 8));
    f = 0.0f;
    b = 0;
    if (mode == 3) {
        b = fn_8016FEB0((char *)self + 0x10);
    }
    p = fn_801870AC(fn_80186BE4(), a);
    fn_801868EC(p, *(float *)&D_81808100, b);
    return 1;
}
