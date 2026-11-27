// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8016F998(void *p);
extern float *fn_802EF168(void);
extern void fn_802EF800(void *p, float v);
int fn_8017364C(void *self, int mode)
{
    float v;

    if (mode != 1) {
        return 0;
    }
    v = fn_8016F998(self);
    fn_802EF800(fn_802EF168(), v);
    return 1;
}
