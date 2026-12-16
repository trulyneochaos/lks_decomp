// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec3f { float x, y, z; } Vec3f;

extern char lbl_804D846C[];
extern void *lbl_80555D0C;
extern const float lbl_8055B34C;
extern const float lbl_8055B378;
extern const float lbl_8055B33C;
extern const float lbl_8055B37C;
extern const float lbl_8055B380;
extern int fn_80166CB8(void *, int);
extern Vec3f *fn_80165BB0(void *);
extern int fn_80164F58(char *, void *, const char *);

static inline void clamp_(float *p, float lo)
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
    float lo, hi, lo2, hi2;
    float scale = lbl_8055B378;
    float two = lbl_8055B34C;
    float base = lbl_8055B33C;

    obj = fn_80166CB8(*(void **)(self + 0x78), 8);
    lo = base;
    hi = base;
    if (*(unsigned char *)(lbl_804D846C + 0x3c) != 0) {
        lo = base + (float)((double)lbl_8055B37C - (double)lbl_8055B37C * *(float *)(self + 0x474));
        hi = base + (float)((double)lbl_8055B380 - (double)lbl_8055B380 * *(float *)(self + 0x474));
    }
    p = fn_80165BB0((void *)obj);
    v = *p;
    v.x = v.x + *(float *)(self + 0x474) * (f1 * scale);
    v.y = v.y + *(float *)(self + 0x474) * (f2 * scale);
    *(float *)(self + 0x47c) = *(float *)(self + 0x47c) + f1 * scale;
    *(float *)(self + 0x480) = *(float *)(self + 0x480) + f2 * scale;
    fn_80164F58((char *)obj, &v, lbl_80555D0C);
    p = fn_80165BB0((void *)obj);
    v = *p;
    lo2 = lo;
    hi2 = hi;
    clamp_(&v.x, lo2);
    clamp_(&v.y, hi2);
    clamp_((float *)(self + 0x47c), lo2);
    clamp_((float *)(self + 0x480), hi2);
    fn_80164F58((char *)obj, &v, lbl_80555D0C);
}
