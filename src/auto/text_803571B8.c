// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec3 { float x, y, z; } Vec3;

#pragma push
#pragma paired on
typedef float f32x2 __attribute__((vector_size(8)));
#pragma pop

void fn_803571B8(Vec3 *out, Vec3 *a, Vec3 *b, Vec3 *c, Vec3 *d, Vec3 *e, Vec3 *f, float *s)
{
    out->x = a->x * s[0] + b->x * s[1] + c->x * s[2] + d->x * s[0] + e->x * s[1] + f->x * s[2];
    out->y = a->y * s[0] + b->y * s[1] + c->y * s[2] + d->y * s[0] + e->y * s[1] + f->y * s[2];
    out->z = a->z * s[0] + b->z * s[1] + c->z * s[2] + d->z * s[0] + e->z * s[1] + f->z * s[2];
}
