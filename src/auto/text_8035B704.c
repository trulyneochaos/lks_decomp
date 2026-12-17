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
#define NW4R_PTR_ASSERT(addr, line, msg)                                                  \
    do {                                                                                 \
        unsigned _v = (unsigned)(addr);                                                  \
        int _ok1 = 1, _ok2 = 1, _ok3 = 1, _ok4 = 1, _ok5 = 1, _ok6 = 1, _ok7 = 1;          \
        if (!((_v & 0xff000000u) == 0x80000000u)) {                                      \
            if (!((_v & 0xff800000u) == 0x81000000u)) _ok7 = 0;                          \
        }                                                                                \
        if (!_ok7 && !((_v & 0xf8000000u) == 0x90000000u)) _ok6 = 0;                     \
        if (!_ok6 && !((_v & 0xff000000u) == 0xc0000000u)) _ok5 = 0;                     \
        if (!_ok5 && !((_v & 0xff800000u) == 0xc1000000u)) _ok4 = 0;                     \
        if (!_ok4 && !((_v & 0xf8000000u) == 0xd0000000u)) _ok3 = 0;                     \
        if (!_ok3 && !((_v & 0xffffc000u) == 0xe0000000u)) _ok2 = 0;                     \
        if (!_ok2)                                                                       \
            Panic__Q24nw4r2dbFPCciPCce(lbl_80490014, (line), lbl_80490014 + (msg), (addr)); \
    } while (0)
extern Vec3 VEC3NormV(Vec3 v);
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
