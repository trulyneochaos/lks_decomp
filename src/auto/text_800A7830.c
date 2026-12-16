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
typedef float v4f_ps __attribute__((ext_vector_type(4)));
static inline void vec3sub(Vec *out, const Vec *a, const Vec *b)
{
    v4f_ps va = *(const v4f_ps *)a;
    v4f_ps vb = *(const v4f_ps *)b;
    *(v4f_ps *)out = va - vb;
}
#pragma pop

#pragma push
#pragma ppc_ps on
typedef float v2sf __attribute__((mode(V2SF)));
#pragma ppc_ps on
#pragma paired on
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
    float r;
    float e1;
    float e2;

    *(v2sf *)&v1.x = *(const v2sf *)&b->x - *(const v2sf *)&a->x;
    *(v2sf *)&v1.z = *(const v2sf *)&b->z - *(const v2sf *)&a->z;
    *(v2sf *)&v2.x = *(const v2sf *)&c->x - *(const v2sf *)&a->x;
    *(v2sf *)&v2.z = *(const v2sf *)&c->z - *(const v2sf *)&a->z;
    PSVECCrossProduct(&v1, &v2, &v3);
    *(v2sf *)&v4.x = *(const v2sf *)&d->x - *(const v2sf *)&e->x;
    *(v2sf *)&v4.z = *(const v2sf *)&d->z - *(const v2sf *)&e->z;
    t = v4.z * a->y + v4.x * a->x + v4.y * a->z;
    if (v3.z <= lbl_805592D4)
        return 0;
    e1 = v3.x * e->x + v3.z * e->y + v3.y * e->z;
    r = -(t + e1) / v3.z;
    if (r < lbl_805592D4 || r > lbl_805592D8)
        return 0;
    v5.x = e->x + v4.x * r;
    v5.y = e->y + v4.y * r;
    v5.z = e->z + v4.z * r;
    PSVECCrossProduct(&v4, &v5, &v6);
    if (v6.z < lbl_805592D4)
        return 0;
    e2 = v7.x * v8.x + v7.z * v8.y + v7.y * v8.z;
    if (fn_800A7B58(a, b, c, d, e, p1, p2, out1, out2, 1) == 0)
        return 0;
    *(v2sf *)&v7.x = *(const v2sf *)&d->x - *(const v2sf *)&v5.x;
    *(v2sf *)&v7.z = *(const v2sf *)&d->z - *(const v2sf *)&v5.z;
    *(v2sf *)&v8.x = *(const v2sf *)&c->x - *(const v2sf *)&v5.x;
    *(v2sf *)&v8.z = *(const v2sf *)&c->z - *(const v2sf *)&v5.z;
    *(v2sf *)&v6.x = *(const v2sf *)&b->x - *(const v2sf *)&v5.x;
    *(v2sf *)&v6.z = *(const v2sf *)&b->z - *(const v2sf *)&v5.z;
    PSVECCrossProduct(&v7, &v8, &v6);
    if (v6.z < lbl_805592D4)
        return 0;
    PSVECCrossProduct(&v8, &v7, &v6);
    if (v6.z < lbl_805592D4)
        return 0;
    PSVECCrossProduct(&v7, &v6, &v6);
    if (v6.z < lbl_805592DC)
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
