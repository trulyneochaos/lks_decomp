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
    char pad[0x2c];
    Vec3 nx;    /* 0x2c */
    Vec3 n;     /* 0x38 */
} Ent800A4590;

extern Vec3 lbl_804D9990;
extern float lbl_80559260;
extern float lbl_80559264;
extern float lbl_8055925C;

extern void fn_800A43F8(Ent **out, Ent *cand, int n);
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
