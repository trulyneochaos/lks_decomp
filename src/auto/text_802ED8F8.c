// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern float lbl_8055E1D0;
extern float lbl_8055E1D4;
extern float lbl_8055E1D8;

#pragma scheduling off
void fn_802ED8F8(float* self)
{
    float c, b, a;
    a = lbl_8055E1D0;
    b = lbl_8055E1D4;
    c = lbl_8055E1D8;
    self[0] = a;
    self[1] = b;
    self[2] = c;
}
#pragma scheduling reset
void fn_802ED914(float* self, float f)
{
    self[2] = f;
}

int fn_802ED91C(float* self)
{
    return lbl_8055E1D4 == self[1];
}

int fn_802ED934(float* self)
{
    if (lbl_8055E1D4 == self[1]) {
        self[1] = self[0];
        return 1;
    }
    return 0;
}

int fn_802ED95C(float *p, float x)
{
    float lo = p[0] - p[1];
    if (lo <= x && x < lo + p[2]) {
        return 1;
    }
    return 0;
}

