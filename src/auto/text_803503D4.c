// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma paired on
typedef struct Vec3x { float x, y, z; } Vec3x;

extern float lbl_8055EA38;
extern float lbl_8055EA44;
extern float FrSqrt__Q24nw4r4mathFf(float);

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
