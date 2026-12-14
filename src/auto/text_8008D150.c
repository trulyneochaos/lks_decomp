// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80558BD0;
float fn_80451410(float);
float fn_80451478(float);
void fn_8008D150(float *out, float *v, float angle)
{
    float s = fn_80451410(lbl_80558BD0 * angle);
    float c = fn_80451478(lbl_80558BD0 * angle);
    out[0] = v[0] * c + v[2] * s;
    out[1] = v[1];
    out[2] = -v[0] * s + v[2] * c;
}
