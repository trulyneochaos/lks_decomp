// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80558BD0;
float SinFIdx__Q24nw4r4mathFf(float);
float CosFIdx__Q24nw4r4mathFf(float);
void fn_8008D150(float *out, float *v, float angle)
{
    float s = SinFIdx__Q24nw4r4mathFf(lbl_80558BD0 * angle);
    float c = CosFIdx__Q24nw4r4mathFf(lbl_80558BD0 * angle);
    out[0] = v[0] * c + v[2] * s;
    out[1] = v[1];
    out[2] = -v[0] * s + v[2] * c;
}
