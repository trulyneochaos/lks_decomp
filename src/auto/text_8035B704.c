// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80490014[];
extern float lbl_8055EAE0, lbl_8055EAD8;
extern float FrSqrt__Q24nw4r4mathFf(float);
typedef struct { float x, y, z; } Vec3;
static inline Vec3 VEC3Sub(Vec3 a, Vec3 b)
{
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static inline Vec3 VEC3Norm(Vec3 v)
{
    float len;
    float r;
    len = v.x * v.x + v.y * v.y + v.z * v.z;
    if (len >= lbl_8055EAD8) {
        r = FrSqrt__Q24nw4r4mathFf(len);
        v.x *= r;
        v.y *= r;
        v.z *= r;
    }
    return v;
}
static inline int CheckPtr(unsigned v)
{
    int ok = 1;
    if ((v & 0xff000000u) == 0x80000000u) ok = ok;
}
extern Vec3 VEC3NormV(Vec3 v);
static inline void NW4R_PTR_ASSERT_impl(const char *file, int line, const char *msg, unsigned p)
{
    int ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1, ok = 1;
    if (!((p & 0xff000000u) == 0x80000000u)) {
        if (!((p & 0xff800000u) == 0x81000000u)) ok = 0;
    }
    if (!ok && !((p & 0xf8000000u) == 0x90000000u)) ok6 = 0;
    if (ok && !ok6 && !((p & 0xff000000u) == 0xc0000000u)) ok5 = 0;
    if (ok && !ok6 && !ok5 && !((p & 0xff800000u) == 0xc1000000u)) ok4 = 0;
    if (ok && !ok6 && !ok5 && !ok4 && !((p & 0xf8000000u) == 0xd0000000u)) ok3 = 0;
    if (ok && !ok6 && !ok5 && !ok4 && !ok3 && !((p & 0xffffc000u) == 0xe0000000u)) ok2 = 0;
    if (!ok2)
        Panic__Q24nw4r2dbFPCciPCce(file, line, msg, p);
}
#define NW4R_PTR_ASSERT(addr, line, msg) NW4R_PTR_ASSERT_impl(lbl_80490014, (line), lbl_80490014 + (msg), (unsigned)(addr))
static inline Vec3 VEC3Norm2(Vec3 v)
{
    float len;
    float r;
    len = v.x * v.x + v.y * v.y + v.z * v.z;
    if (len >= lbl_8055EAD8) {
        r = FrSqrt__Q24nw4r4mathFf(len);
        v.x *= r;
        v.y *= r;
        v.z *= r;
    }
    return v;
}

void fn_8035B704(Vec3 *out, char *a, char *b)
{
    NW4R_PTR_ASSERT(a, 0x519, 0x21b);
    NW4R_PTR_ASSERT(b, 0x51a, 0x52);
    NW4R_PTR_ASSERT(b, 0x51b, 0x24f);
    out[0] = VEC3Sub(*(Vec3 *)(a + 0xac), *(Vec3 *)(b + 0xac));
    out[1] = *(Vec3 *)(b + 0x98);
}
