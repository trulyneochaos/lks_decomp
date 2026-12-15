// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec3 { float x, y, z; } Vec3;
typedef float v2sf __attribute__((mode(V2SF)));

#pragma push
#pragma paired on
typedef float f32x2 __attribute__((vector_size(8)));
#pragma pop

#pragma push
#pragma paired on
void fn_803571B8(Vec3 *out, Vec3 *a, Vec3 *b, Vec3 *c, Vec3 *d, Vec3 *e, Vec3 *f, float *s)
{
    f32x2 va = *(f32x2 *)a;
    f32x2 vb = *(f32x2 *)b;
    f32x2 vc = *(f32x2 *)c;
    f32x2 vd = *(f32x2 *)d;
    f32x2 ve = *(f32x2 *)e;
    f32x2 vf = *(f32x2 *)f;
    f32x2 r1, r2;

    r1 = va * s[0] + vb * s[1] + vc * s[2];
    *(f32x2 *)out = r1;
    out->z = a->z * s[0] + b->z * s[1] + c->z * s[2];
    r2 = vd * s[0] + ve * s[1] + vf * s[2];
    *((f32x2 *)out + 1) = r2;
    out->z += d->z * s[0] + e->z * s[1] + f->z * s[2];
}
#pragma pop
