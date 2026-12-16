// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec3f { float x, y, z; } Vec3f;

extern char lbl_804D846C[];
extern char lbl_80555D0C[];
extern const float lbl_8055B34C;
extern const float lbl_8055B378;
extern const float lbl_8055B33C;
extern const float lbl_8055B37C;
extern const float lbl_8055B380;
extern int fn_80166CB8(void *, int);
extern Vec3f *fn_80165BB0(void *);
extern int fn_80164F58(char *, void *, const char *);

static inline float clamp_(float *p, float lo)
{
    if (*p > lo)
        *p = lo;
    else if (*p < -lo)
        *p = -lo;
}

void fn_80194BA8(char *self, float f1, float f2)
{
    int obj;
    Vec3f *p;
    Vec3f v;
    float a, b;
    float lo, hi;
    float lo1, hi1;

    obj = fn_80166CB8(*(void **)(self + 0x78), 8);
    lo = lbl_8055B33C;
    hi = lbl_8055B33C;
    if (*(unsigned char *)(lbl_804D846C + 0x3c) != 0) {
        a = 320.0f - 320.0f * *(float *)(self + 0x474);
        b = lbl_8055B380 - lbl_8055B380 * *(float *)(self + 0x474);
        lo = lbl_8055B33C + a;
        hi = lbl_8055B33C + b;
    }
    p = fn_80165BB0((void *)obj);
    v = *p;
    v.x = v.x + *(float *)(self + 0x474) * (f1 * 4.0f);
    v.y = v.y + *(float *)(self + 0x474) * (f2 * 4.0f);
    *(float *)(self + 0x47c) = *(float *)(self + 0x47c) + f1 * 4.0f;
    *(float *)(self + 0x480) = *(float *)(self + 0x480) + f2 * 4.0f;
    fn_80164F58((char *)obj, &v, lbl_80555D0C);
    p = fn_80165BB0((void *)obj);
    v = *p;
    lo1 = lo;
    hi1 = hi;
    v.x = clamp_(&v.x, lo1);
    v.y = clamp_(&v.y, hi1);
    *(float *)(self + 0x47c) = clamp_((float *)(self + 0x47c), lo1);
    *(float *)(self + 0x480) = clamp_((float *)(self + 0x480), hi1);
    fn_80164F58((char *)obj, &v, lbl_80555D0C);
}
