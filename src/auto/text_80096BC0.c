// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80558FDC;
extern float lbl_80558FCC;
extern const float lbl_80557240[];
extern float fn_8007235C(float);
void fn_80096BC0(int unused, float dt, float *p)
{
    float f = *p;
    float v = -f * dt;

    if (__fabsf(v) < lbl_80558FDC) {
        *p = lbl_80558FCC;
    } else {
        double d = fn_8007235C(f + v);
        *p = d;
        if ((float)d == lbl_80557240[0]) {
            *p = lbl_80558FCC;
        }
    }
}
