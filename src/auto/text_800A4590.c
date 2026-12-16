// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3;
typedef struct { float x, y, z, w; } Vec4;

typedef struct Ent Ent;
struct Ent {
    char pad0[0x10];
    unsigned int id;
    char pad1[0x34];
    float x, y, z;
    char pad2[0x4];
    unsigned short *shape;
};

typedef struct {
    Vec3 center;    /* 0x0 */
    char padc[0xc];
    Vec4 nx;        /* 0xc */
    Vec4 nx2;       /* 0x2c */
    Vec3 n;         /* 0x38 */
    Vec3 tmp;       /* 0x44 */
    unsigned int f54, f58, f5c, f60;
} Ent2b;

typedef struct {
    Vec3 center;    /* 0x0 */
    char padc[0x8]; /* 0xc */
    Vec4 nx;        /* 0x14 */
    char pad28[0x4];
    Vec3 nx2;       /* 0x2c */
    Vec3 n;         /* 0x38 */
    Vec3 tmp;       /* 0x44 */
    unsigned int f54, f58, f5c, f60;
} Ent800A4590;

typedef struct {
    Vec3 center;    /* 0x0 */
    char padc[0xc];
    Vec4 nx;        /* 0xc */
    Vec4 nx2;       /* 0x2c */
    Vec3 n;         /* 0x38 */
    Vec3 tmp;       /* 0x44 */
    unsigned int f54, f58, f5c, f60;
} Ent2;

extern Vec3 lbl_804D9990;
extern float lbl_80559260;
extern float lbl_80559264;
extern float lbl_8055925C;

extern int fn_800A43F8(Ent **out, Ent *cand, int n);
extern int fn_800A44EC(Ent *a, Ent *b);
extern float PSVECMag(Vec3 *);
extern void PSVECCrossProduct(const Vec3 *, const Vec3 *, Vec3 *);
extern void PSVECNormalize(const Vec3 *, Vec3 *);
extern float FrSqrt__Q24nw4r4mathFf(float);
extern int fn_80452B3C(const Vec4 *a, const Vec4 *b, float *t, Vec3 *out);
extern int __fpclassifyf(float);

static inline float vecDot(const Vec3 *a, const Vec3 *b)
{
    float yz = a->y * b->y;
    float x = a->x * b->x;

    return x + yz + a->z * b->z;
}

#pragma push
#pragma ppc_ps
int fn_800A4590(Ent800A4590 *dst, int pos, Ent **cand, int n)
{
    Ent *out[8];
    int n2;
    int i;
    Ent *e1;
    Ent *e2;
    Vec3 cross;
    Vec3 dir;
    Vec3 n1;
    Vec4 l1;
    Vec4 l2;
    float t;
    Vec3 outv;
    Vec3 tmp;
    Ent2 *p1;
    Ent2 *p2;

    if (pos == 0) {
        return 0;
    }
    n2 = fn_800A43F8(out, (Ent *)cand, n);
    lbl_804D9990.x = *(float *)(pos + 0);
    lbl_804D9990.y = *(float *)(pos + 4);
    lbl_804D9990.z = *(float *)(pos + 8);
    if (n2 <= 0 || n2 > 8 || n2 < 0) {
        qsort(out, n2, 4, (void *)fn_800A44EC);
    }
    if (n2 >= 2) {
        int c = 0;
        for (i = 0; i < n2; i++) {
            if (out[i]->id == 3) {
                out[c++] = out[i];
            }
        }
        n2 = c;
    }
    if (n2 >= 2) {
        e1 = out[0];
        if (e1->id == 3) {
            e2 = out[1];
            if (e2->id == 3) {
                float d = vecDot((const Vec3 *)&e1->x, (const Vec3 *)&e2->x);
                if (d > lbl_80559264 && d < lbl_80559260) {
                    PSVECCrossProduct(((const Vec3 *)&e1->x), ((const Vec3 *)&e2->x), &cross);
                    n1 = *(Vec3 *)&e1->x;
                    dir.x = -vecDot(&cross, &n1);
                    {
                        float len = n1.x * n1.x + n1.y * n1.y + n1.z * n1.z;
                        float s = FrSqrt__Q24nw4r4mathFf(len);
                        dir.x *= s;
                        dir.y *= s;
                        dir.z *= s;
                    }
                    PSVECCrossProduct(&cross, ((const Vec3 *)&e2->x), &dir);
                    p1 = (Ent2 *)e1;
                    p2 = (Ent2 *)e2;
                    l1 = p1->nx;
                    PSVECNormalize((const Vec3 *)&l1, (Vec3 *)&l2);
                    if (fn_80452B3C(&l1, &l2, &t, &tmp) == 1) {
                        if (__fpclassifyf(tmp.x) != 1) {
                            dst->n = tmp;
                            outv.x = p1->nx.x + p2->nx.x;
                            outv.y = p1->nx.y + p2->nx.y;
                            outv.z = p1->nx.z + p2->nx.z;
                            PSVECNormalize(&outv, &outv);
                            PSVECNormalize((const Vec3 *)&p1->nx2, (Vec3 *)&dst->nx2);
                            dst->nx.x = (p1->nx2.x + p2->nx2.x) * lbl_8055925C;
                            dst->nx.y = (p1->nx2.y + p2->nx2.y) * lbl_8055925C;
                            dst->nx.z = (p1->nx2.z + p2->nx2.z) * lbl_8055925C;
                            for (i = 0; i < 8; i++) {
                                ((unsigned int *)dst)[i + 3] = ((unsigned int *)p1)[i + 3];
                            }
                            dst->f54 = p1->f54;
                            dst->f58 = p1->f58;
                            dst->f5c = p1->f5c;
                            dst->f60 = p1->f60;
                            return 1;
                        }
                    }
                }
            }
        }
    }
    e1 = out[0];
    p1 = (Ent2 *)e1;
    dst->center = p1->center;
    ((unsigned int *)&dst->center)[3] = ((unsigned int *)&p1->center)[3];
    for (i = 0; i < 8; i++) {
        ((unsigned int *)dst)[i + 3] = ((unsigned int *)p1)[i + 3];
    }
    dst->f54 = p1->f54;
    dst->f58 = p1->f58;
    dst->f5c = p1->f5c;
    dst->f60 = p1->f60;
    return 1;
}
#pragma pop
