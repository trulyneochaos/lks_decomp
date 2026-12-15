// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec3 { float x, y, z; } Vec3;

#pragma push
#pragma paired on
typedef float f32x2 __attribute__((vector_size(8)));
#pragma pop

#pragma push
#pragma paired on
void fn_803571B8(Vec3 *out, Vec3 *a, Vec3 *b, Vec3 *c, Vec3 *d, Vec3 *e, Vec3 *f, float *s)
{
    float ss[2];
    f32x2 v1, v2, v3, v4, v5, v6, r1, r2;

    ss[0] = s[0];
    ss[1] = s[0];
    v1 = *(f32x2 *)a * *(f32x2 *)ss;
    ss[0] = s[1];
    ss[1] = s[1];
    v2 = *(f32x2 *)b * *(f32x2 *)ss;
    ss[0] = s[2];
    ss[1] = s[2];
    v3 = *(f32x2 *)c * *(f32x2 *)ss;
    r1 = v1 + v2 + v3;
    *(f32x2 *)out = r1;
    out->z = a->z * s[0] + b->z * s[1] + c->z * s[2];

    ss[0] = s[0];
    ss[1] = s[0];
    v4 = *(f32x2 *)d * *(f32x2 *)ss;
    ss[0] = s[1];
    ss[1] = s[1];
    v5 = *(f32x2 *)e * *(f32x2 *)ss;
    ss[0] = s[2];
    ss[1] = s[2];
    v6 = *(f32x2 *)f * *(f32x2 *)ss;
    r2 = v4 + v5 + v6;
    *((f32x2 *)out + 1) = r2;
    out->z += d->z * s[0] + e->z * s[1] + f->z * s[2];
}
#pragma pop
