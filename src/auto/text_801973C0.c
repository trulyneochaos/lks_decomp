typedef struct {
    float x, y, z;
} V3_801973C0;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055B408;
extern const float lbl_8055B40C;
extern const float lbl_8055B33C;

typedef struct Vec80212614 { float x, y, z; } Vec80212614;

static inline void copy4_(float *dst, const float *src, float w)
{
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = w;
}
void fn_801973C0(float *out, float *in, float w)
{
    float x;
    float y;
    float z;
    float *o;

    x = in[0];
    if (x < lbl_8055B408 || in[0] > lbl_8055B40C) {
        in[2] = lbl_8055B33C;
        in[1] = lbl_8055B33C;
        in[0] = lbl_8055B33C;
    }
    o = out;
    out[0] = in[0];
    o[1] = in[1];
    o[2] = in[2];
    out[3] = w;
    *o = *o;
}
