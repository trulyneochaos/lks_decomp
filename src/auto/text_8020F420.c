// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float Atan2FIdx__Q24nw4r4mathFff(float, float);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern float FrSqrt__Q24nw4r4mathFf(float);
extern int __fpclassifyf(float);
extern float fn_80183F48(void *);
extern char lbl_804972A4[];
extern char lbl_80497281[];
extern const float lbl_8055C148;
extern const float lbl_8055C14C;

static inline float FSqrt(float x)
{
    if (x <= 0.0f) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_804972A4, 0x273, lbl_80497281);
    }
    if (x <= 0.0f) {
        return 0.0f;
    }
    return x * FrSqrt__Q24nw4r4mathFf(x);
}

struct Vec3 {
    float x, y, z;
};

/* Area of the triangle (pos, center, p): normal of the two edge vectors in the XZ plane. */
static inline float tri_area(const struct Vec3 *p, const struct Vec3 *q)
{
    float a = q->x - p->x;
    float b = q->z - p->z;
    return FSqrt(b * b + a * a);
}

static inline void transform_point(struct Vec3 *out, const struct Vec3 *pos, const struct Vec3 *center)
{
    float dx = pos->x - center->x;
    float dy = pos->y - center->y;
    float dz = pos->z - center->z;

    out->x = lbl_8055C148 * Atan2FIdx__Q24nw4r4mathFff(dz, dx);
    out->y = dx;
    out->z = dz;
    (void)dy;
}

void fn_8020F420(char *self, float *pos, float *center, float f)
{
    float *s = (float *)(self + 0x54);
    float *c = (float *)(self + 0x60);
    float dummy[4];

    fn_8020F420_inline(self, f, pos, center, (float *)&dummy, (float *)&dummy + 4);
    fn_8020F420_inline(self, f, pos, center, s, c);
    if (__fpclassifyf(f) == 1) {
        *(float *)(self + 0x100) = fn_80183F48(*(void **)self);
    } else {
        *(float *)(self + 0x100) = f;
    }
}
