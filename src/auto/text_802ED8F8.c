// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern float lbl_8055E1D0;
extern float lbl_8055E1D4;
extern float lbl_8055E1D8;

void fn_802ED8F8(float* self)
{
    self[0] = lbl_8055E1D0;
    self[1] = lbl_8055E1D4;
    self[2] = lbl_8055E1D8;
}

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

