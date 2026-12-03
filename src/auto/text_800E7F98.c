// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3 { float x, y, z; } Vec3;

int fn_800E786C(float *out, float *a, float *b);
int fn_800E7F98(float *out, float *a, float *b, float *c)
{
    out[0] = a[0] + b[0];
    out[1] = a[1] + b[1];
    out[2] = a[2] + b[2];
    if (fn_800E786C(out, out, c)) {
        out[0] = c[0];
        out[1] = c[1];
        out[2] = c[2];
        return 1;
    }
    return 0;
}
