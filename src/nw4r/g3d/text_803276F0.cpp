// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern float lbl_8055E4E0;
extern float lbl_8055E4E4;
extern float lbl_8055E4E8;
extern float lbl_8055E4EC;
extern float lbl_8055E4F0;
int SinCosFIdx__Q24nw4r4mathFPfPff(float *, float *, float);
}

extern "C" void fn_803276F0(float *out, float *in)
{
    float v[2];
    float s;
    float t;
    float a;
    float b;

    SinCosFIdx__Q24nw4r4mathFPfPff(&v[1], &v[0], lbl_8055E4E8 * in[2]);
    a = in[0];
    b = in[1];
    out[0] = a * v[0];
    out[1] = a * v[1];
    out[2] = lbl_8055E4E0;
    s = (a * v[1] + a * v[0]) - a;
    out[3] = lbl_8055E4F0 * s;
    out[4] = -(b * v[1]);
    out[5] = b * v[0];
    out[6] = lbl_8055E4E0;
    t = (b * v[1] - b * v[0]) - b;
    out[7] = lbl_8055E4EC * t + lbl_8055E4E4;
}
