// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055CA0C;
extern const float lbl_8055CA08;

void fn_8023954C(float *out, unsigned int n, float f1, float f2)
{
    float den;

    if (f1 < lbl_8055CA0C) f1 = lbl_8055CA0C;
    if (f1 > lbl_8055CA08) f1 = lbl_8055CA08;
    if (f2 < lbl_8055CA0C) f2 = lbl_8055CA0C;
    if (f2 > lbl_8055CA08) f2 = lbl_8055CA08;
    den = (float)n;
    if (den <= lbl_8055CA0C) den = lbl_8055CA08;
    out[0] = f1;
    out[1] = f2;
    out[2] = (f2 - f1) / den;
}
