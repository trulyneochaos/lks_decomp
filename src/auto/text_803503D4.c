// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma paired on
typedef struct Vec3x { float x, y, z; } Vec3x;

extern float lbl_8055EA38;
extern float lbl_8055EA44;
extern float FrSqrt__Q24nw4r4mathFf(float);

#pragma ppc_ps on
typedef float fn_803503D4_v2sf __attribute__((mode(V2SF)));
static inline void fn_803503D4_vsub(Vec3x *out, const Vec3x *a, const Vec3x *b)
{
    *(fn_803503D4_v2sf *)out = *(const fn_803503D4_v2sf *)a - *(const fn_803503D4_v2sf *)b;
    out->z = a->z - b->z;
}
static inline int fn_803503D4_norm(Vec3x *v)
{
    float len = v->x * v->x + v->y * v->y + v->z * v->z;

    if (len >= lbl_8055EA44) {
        float r = FrSqrt__Q24nw4r4mathFf(len);

        v->x *= r;
        v->y *= r;
        v->z *= r;
        return 1;
    }
    return 0;
}

static inline void fn_803503D4_dir(Vec3x *out, const char *a, const char *b)
{
    Vec3x z;

    z.x = z.y = z.z = lbl_8055EA38;
    out->x = lbl_8055EA38;
    out->y = lbl_8055EA38;
    out->z = lbl_8055EA38;
    if (a != 0) {
        out->x = *(float *)(a + 0xac) - *(float *)(b + 0xac);
        out->y = *(float *)(a + 0xb0) - *(float *)(b + 0xb0);
        out->z = *(float *)(a + 0xb4) - *(float *)(b + 0xb4);
        if (!fn_803503D4_norm(out)) {
            *out = z;
        }
    }
}

void fn_803503D4(Vec3x *out, char *arg1, char *arg2)
{
    int idx = *(unsigned short *)(*(char **)arg1 + 0x42);
    char *e = *(char **)(arg2 + idx);
    char *f;
    Vec3x d1;
    Vec3x d2;
    Vec3x z;

    while (e != 0) {
        if (*(int *)(e + 0xc) == 1)
            break;
        e = *(char **)(e + idx);
    }
    f = *(char **)(arg2 + idx + 4);
    while (f != 0) {
        if (*(int *)(f + 0xc) == 1)
            break;
        f = *(char **)(f + idx + 4);
    }
    fn_803503D4_dir(&d1, e, arg2);
    fn_803503D4_dir(&d2, f, arg2);
    out->x = d1.x - d2.x;
    out->y = d1.y - d2.y;
    out->z = d1.z - d2.z;
    z.x = z.y = z.z = lbl_8055EA38;
    if (!fn_803503D4_norm(out)) {
        out->x = *(float *)(arg1 + 0x98);
        out->y = *(float *)(arg1 + 0x9c);
        out->z = *(float *)(arg1 + 0xa0);
    }
}
