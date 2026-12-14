// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8016F998(void *);
extern void fn_8016FB88(void *, float);
extern float fn_803D4D3C(float, float);
int fn_80176A2C(void *self)
{
    float a = fn_8016F998((char *)self + 0x10);
    float b = fn_8016F998((char *)self + 8);
    double d = fn_803D4D3C(b, a);
    int ok = 1;
    fn_8016FB88(self, d);
    return ok;
}
