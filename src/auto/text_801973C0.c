typedef struct {
    float x, y, z;
} V3_801973C0;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055B408;
extern const float lbl_8055B40C;
extern const float lbl_8055B33C;
void fn_801973C0(float *out, float *in, float w)
{
    if (in[0] < lbl_8055B408 || in[0] > lbl_8055B40C) {
        in[2] = lbl_8055B33C;
        in[1] = lbl_8055B33C;
        in[0] = lbl_8055B33C;
    }
    out[0] = in[0];
    out[1] = in[1];
    out[2] = in[2];
    out[3] = w;
}
