// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma paired on
typedef struct Vec3x { float x, y, z; } Vec3x;

extern char lbl_80490014[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern float FrSqrt__Q24nw4r4mathFf(float);
extern float lbl_8055EAD8;

#pragma ppc_ps on
typedef float fn_8035B328_v2sf __attribute__((mode(V2SF)));
static inline void fn_8035B328_vsub(Vec3x *out, const Vec3x *a, const Vec3x *b)
{
    *(fn_8035B328_v2sf *)out = *(const fn_8035B328_v2sf *)a - *(const fn_8035B328_v2sf *)b;
    out->z = a->z - b->z;
}
static inline int fn_8035B328_norm(Vec3x *v)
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
