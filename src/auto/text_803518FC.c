// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3;

extern float lbl_8055EA70;
float fn_804513EC(float x);

extern float lbl_8055EA70;
float fn_804513EC(float x);
int fn_803518FC(float *v)
{
    float len = v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
    float s;

    if (len < lbl_8055EA70)
        return 0;
    s = fn_804513EC(len);
    v[0] *= s;
    v[1] *= s;
    v[2] *= s;
    return 1;
}
