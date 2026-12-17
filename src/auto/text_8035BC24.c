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

static inline void VEC3Sub(Vec3 *out, const Vec3 *a, const Vec3 *b)
{
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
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
