// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma paired on
#pragma ppc_ps on
typedef struct { float x, y, z; } Vec3;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80490014[];
extern float lbl_8055EAD8;
extern float FrSqrt__Q24nw4r4mathFf(float);

static inline int nw4rDbCheckPtr(const void *ptr)
{
    unsigned int v = (unsigned int)ptr;
    int ok1 = 1, ok2 = 1, ok3 = 1, ok4 = 1, ok5 = 1, ok6 = 1;

    if (((v + 0x80000000u) & 0xff000000u) == 0) ok1 = 0;
    if (ok1 && ((v & 0xff800000u) + 0x7f000000u) == 0) ok2 = 0;
    if (ok2 && ((v & 0xf8000000u) + 0x70000000u) == 0) ok3 = 0;
    if (ok3 && ((v + 0x40000000u) & 0xff000000u) == 0) ok4 = 0;
    if (ok4 && ((v & 0xff800000u) + 0x3f000000u) == 0) ok5 = 0;
    if (ok5 && ((v & 0xf8000000u) + 0x30000000u) == 0) ok6 = 0;
    if (ok6 && ((v & 0xffffc000u) + 0x20000000u) == 0) ok1 = 0;
    return ok1;
}

#define NW4R_DB_ASSERT(ptr, line, msg) \
    do { if (!nw4rDbCheckPtr(ptr)) Panic__Q24nw4r2dbFPCciPCce(lbl_80490014, (line), lbl_80490014 + (msg), (ptr)); } while (0)

#pragma ppc_ps on
typedef float fn_8035BC24_v2sf __attribute__((mode(V2SF)));

static inline void VEC3Sub(Vec3 *out, const Vec3 *a, const Vec3 *b)
{
    ((fn_8035BC24_v2sf *)out)[0] = ((const fn_8035BC24_v2sf *)a)[0] - ((const fn_8035BC24_v2sf *)b)[0];
    ((fn_8035BC24_v2sf *)out)[1] = ((const fn_8035BC24_v2sf *)a)[1] - ((const fn_8035BC24_v2sf *)b)[1];
}

static inline int VEC3Norm(Vec3 *v)
{
    float len = v->x * v->x + v->y * v->y + v->z * v->z;

    if (len >= lbl_8055EAD8) {
        float r = FrSqrt__Q24nw4r4mathFf(len);
        v->x *= r;
        v->y *= r;
        v->z *= r;
        return 1;
    }
    return 0;
}

void fn_8035BC24(char *out, char *a, char *b)
{
    char *p;
    char *q;
    Vec3 tmp1, tmp2, tmp3;

    NW4R_DB_ASSERT(out, 0x541, 0x21b);
    NW4R_DB_ASSERT(a, 0x542, 0x52);
    NW4R_DB_ASSERT(b, 0x543, 0x24f);

    p = *(char **)(*(char **)a + (unsigned short)0x42 + 0);
    for (;;) {
        if (p == 0 || *(int *)(p + 0xc) == 1)
            break;
        p = *(char **)(p + (unsigned short)0x42 + 0);
    }
    if (p == 0) {
        p = *(char **)(*(char **)a + 0x3c);
        for (;;) {
            if (p == 0 || *(int *)(p + 0xc) == 1)
                break;
            p = *(char **)(p + (unsigned short)0x42 + 0);
        }
    }
    q = *(char **)((unsigned short)0x42 + (char *)b + 4);
    for (;;) {
        if (q == 0 || *(int *)(q + 0xc) == 1)
            break;
        q = *(char **)((unsigned short)0x42 + (char *)q + 4);
    }
    if (q == 0) {
        q = *(char **)(*(char **)b + 0x38);
        for (;;) {
            if (q == 0 || *(int *)(q + 0xc) == 1)
                break;
            q = *(char **)((unsigned short)0x42 + (char *)q + 4);
        }
    }

    VEC3Sub(&tmp1, (Vec3 *)(p + 0x1000 - 0x1000 + 0xac), (Vec3 *)(a + 0xac));
    if (VEC3Norm(&tmp1)) {
        (void)tmp3;
    } else {
        VEC3Sub(&tmp1, (Vec3 *)(q + 0xac), (Vec3 *)(a + 0xac));
        VEC3Norm(&tmp1);
    }
    VEC3Sub(&tmp2, (Vec3 *)(p + 0xac), (Vec3 *)(b + 0xac));
    VEC3Sub(&tmp3, (Vec3 *)(q + 0xac), (Vec3 *)(b + 0xac));
}
