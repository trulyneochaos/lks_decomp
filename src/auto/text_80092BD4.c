// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3;

typedef float ps2[2] __attribute__((aligned(8)));

static inline void ps_lerp(float *out, const float *a, const float *b, float t)
{
    ps2 *o = (ps2 *)out;
    const ps2 *pa = (const ps2 *)a;
    const ps2 *pb = (const ps2 *)b;
    ps2 *oz = (ps2 *)(out + 2);
    const ps2 *az = (const ps2 *)(a + 2);
    const ps2 *bz = (const ps2 *)(b + 2);
    (*o)[0] = t * ((*pb)[0] - (*pa)[0]) + (*pa)[0];
    (*o)[1] = t * ((*pb)[1] - (*pa)[1]) + (*pa)[1];
    (*oz)[0] = t * ((*bz)[0] - (*az)[0]) + (*az)[0];
    (*oz)[1] = t * ((*bz)[1] - (*az)[1]) + (*az)[1];
}

void fn_80092BD4(int *out, const int *value)
{
    out[0] = value[0];
    out[1] = value[1];
    out[2] = value[2];
}

void fn_80092BF0(float *out, const float *a, const float *b, float t)
{
    out[0] = t * (b[0] - a[0]) + a[0];
    out[1] = t * (b[1] - a[1]) + a[1];
}

typedef struct Vec3 { float x, y, z; } Vec;
