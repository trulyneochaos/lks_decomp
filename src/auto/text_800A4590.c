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
    int count;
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
    Vec3 v;

    if (pos == 0) {
        return 0;
    }
    n2 = fn_800A43F8(out, (Ent *)cand, n);
    lbl_804D9990.x = *(float *)(pos + 0);
    lbl_804D9990.y = *(float *)(pos + 4);
    lbl_804D9990.z = *(float *)(pos + 8);
    if (n2 < 2 || n2 > 8) {
        qsort(out, n2, 4, (void *)fn_800A44EC);
    }
    count = n2;
    if (n2 >= 2) {
        int c = 0;
        for (i = 0; i < n2; i++) {
            if (out[i]->id == 3) {
                out[c++] = out[i];
            }
        }
        count = c;
    }
    if (count >= 2) {
        e1 = out[0];
        if (e1->id != 3) {
            return 0;
        }
        e2 = out[1];
        if (e2->id != 3) {
            return 0;
        }
        {
            float d = vecDot((const Vec3 *)&e1->x, (const Vec3 *)&e2->x);
            if (d <= lbl_80559264 || d >= lbl_80559260) {
                return 0;
            }
        }
        PSVECCrossProduct(((const Vec3 *)&e1->x), ((const Vec3 *)&e2->x), &cross);
        v = *(Vec3 *)&e1->x;
        n1 = v;
        dir.x = -vecDot(&cross, &n1);
        {
            float len = n1.x * n1.x + n1.y * n1.y + n1.z * n1.z;
            float s = FrSqrt__Q24nw4r4mathFf(len);
            dir.x *= s;
            dir.y *= s;
            dir.z *= s;
        }
        PSVECCrossProduct(&cross, ((const Vec3 *)&e2->x), &dir);
        l1 = *(Vec4 *)&e2->x;
        PSVECNormalize((const Vec3 *)&l1, (Vec3 *)&l2);
        if (fn_80452B3C(&l1, &l2, &t, &tmp) != 1) {
            return 0;
        }
        if (__fpclassifyf(tmp.x) == 1) {
            return 0;
        }
        return 1;
    }
    return 1;
}
#pragma pop
