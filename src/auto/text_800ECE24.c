// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z, w; } Vec4 __attribute__((aligned(8)));
typedef union { Vec4 v; float f[4]; } Vec4F;

static inline void VECSubtract(const Vec4 *a, const Vec4 *b, Vec4 *out)
{
    out->x = b->x - a->x;
    out->y = b->y - a->y;
    out->z = b->z - a->z;
    out->w = 0.0f;
}

extern float Atan2FIdx__Q24nw4r4mathFff(float, float);
extern int __fpclassifyf(float);
extern const float lbl_80559F9C;
extern const float lbl_80559F84;
extern const float lbl_80559FA0;
extern const float lbl_80559FA4;
extern const float lbl_80559FA8;
float fn_800ECE24(const Vec4 *a, const Vec4 *b, float f1, float f2)
{
    Vec4 d;
    float y, ang, s, c;

    d.x = b->x - a->x;
    d.y = b->y - a->y;
    d.z = b->z - a->z;

    y = f1;
    if (f1 > lbl_80559FA0) {
        y = f1 - lbl_80559FA4;
    } else if (f1 < lbl_80559FA8) {
        y = f1 + lbl_80559FA4;
    }

    ang = lbl_80559F9C * Atan2FIdx__Q24nw4r4mathFff(d.z, d.x);
    if (__fpclassifyf(ang) == 1) {
        ang = lbl_80559F84;
    }
    if (__fpclassifyf(ang) == 1) {
        ang = lbl_80559F84;
    }

    s = lbl_80559F84 - y;
    if (lbl_80559F84 < s) {
        c = s;
    } else {
        c = -s;
    }
    if (c > lbl_80559FA0) {
        if (s > lbl_80559F84) {
            s = s - lbl_80559FA4;
        } else {
            s = s + lbl_80559FA4;
        }
    }

    return s * f2 + y;
}
