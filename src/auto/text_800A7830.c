// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec { float x, y, z; } Vec;

extern void PSVECCrossProduct(const Vec *a, const Vec *b, Vec *out);
extern const float lbl_805592D4;
extern const float lbl_805592D8;
extern const float lbl_805592DC;
extern const double lbl_805592E0;
extern int fn_800A7B58(const Vec *a, const Vec *b, const Vec *c, const Vec *d, const Vec *e,
                       Vec *p1, Vec *p2, Vec *out1, Vec *out2, int k);

#pragma push
#pragma paired on
#pragma ppc_ps on
typedef float v2sf __attribute__((mode(V2SF)));
static inline void vec3sub(Vec *out, const Vec *a, const Vec *b)
{
    ((v2sf *)out)[0] = ((const v2sf *)a)[0] - ((const v2sf *)b)[0];
    ((v2sf *)out)[1] = ((const v2sf *)a)[1] - ((const v2sf *)b)[1];
}
#pragma pop

int fn_800A7830(const Vec *a, const Vec *b, const Vec *c, const Vec *d, const Vec *e,
                Vec *p1, Vec *p2, Vec *out1, Vec *out2)
{
    Vec v1;
    Vec v2;
    Vec v3;
    Vec v4;
    Vec v5;
    Vec v6;
    Vec v7;
    Vec v8;
    float t;

    v1.x = b->x - a->x;
    v1.y = b->y - a->y;
    v1.z = b->z - a->z;
    v2.x = c->x - a->x;
    v2.y = c->y - a->y;
    v2.z = c->z - a->z;
    PSVECCrossProduct(&v1, &v2, &v3);
    v4.x = d->x - e->x;
    v4.y = d->y - e->y;
    v4.z = d->z - e->z;
    t = v4.z * a->y + v4.x * a->x + v4.y * a->z;
    if (v3.z == 0.0f)
        return 0;
    t = -(t + v3.z * e->y + v3.x * e->x + v3.y * e->z) / v3.z;
    if (t < 0.0f || t > 1.0f)
        return 0;
    v5.x = e->x + v4.x * t;
    v5.y = e->y + v4.y * t;
    v5.z = e->z + v4.z * t;
    PSVECCrossProduct(&v4, &v5, &v6);
    if (v6.z < 0.0f)
        return 0;
    v7.z = d->z - v5.z;
    v7.x = d->x - v5.x;
    v7.y = d->y - v5.y;
    v7.x = d->x - v5.x;
    v7.y = d->y - v5.y;
    v7.z = d->z - v5.z;
    v8.x = c->x - v5.x;
    v8.y = c->y - v5.y;
    v8.z = c->z - v5.z;
    v6.x = b->x - v5.x;
    v6.y = b->y - v5.y;
    v6.z = b->z - v5.z;
    v5.x = v7.x;
    v5.y = v7.y;
    v5.z = v7.z;
    v6.x = v6.x;
    PSVECCrossProduct(&v5, &v8, &v6);
    if (v6.z < 0.0f)
        return 0;
    PSVECCrossProduct(&v8, &v4, &v6);
    if (v6.z < 0.0f)
        return 0;
    PSVECCrossProduct(&v4, &v6, &v6);
    if (v6.z < 0.0f)
        return 0;
    if (p1 != 0) {
        p1->x = v3.x;
        p1->y = v3.y;
        p1->z = v3.z;
    }
    if (p2 != 0) {
        p2->x = v5.x;
        p2->y = v5.y;
        p2->z = v5.z;
    }
    return 1;
}
