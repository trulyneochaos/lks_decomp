// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3;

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
