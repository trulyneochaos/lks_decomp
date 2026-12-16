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

/* Build the bounding box of two points: two corners and the lengths of two edges. */
static inline void make_bbox(float *out, const float *p, const float *q)
{
    out[0] = p[0];
    out[1] = p[1];
    out[2] = p[2];
    out[3] = q[0];
    out[4] = q[1];
    out[5] = q[2];
    out[0] = q[0] - p[0];
    out[1] = q[1] - p[1];
    out[2] = q[2] - p[2];
    out[3] = lbl_8055C148 * Atan2FIdx__Q24nw4r4mathFff(out[1], out[2]);
    out[4] = out[2];
    out[5] = FSqrt(out[4] * out[4] + out[3] * out[3]);
}

void fn_8020F420(char *self, float *pos, float *center, float f)
{
    float v[6];
    float out[6];

    transform_point((struct Vec3 *)v, (struct Vec3 *)pos, (struct Vec3 *)center);
    v[3] = tri_area((struct Vec3 *)pos, (struct Vec3 *)center);
    v[4] = pos[1] - center[1];
    v[5] = tri_area((const struct Vec3 *)((char *)pos + 4), (const struct Vec3 *)((char *)center + 4));
    (void)out;
    *(float *)(self + 0x54) = v[0];
    *(float *)(self + 0x58) = v[1];
    *(float *)(self + 0x5c) = v[2];
    *(float *)(self + 0x60) = v[3];
    *(float *)(self + 0x64) = v[4];
    *(float *)(self + 0x68) = v[5];
    if (__fpclassifyf(f) == 1) {
        *(float *)(self + 0x100) = fn_80183F48(*(void **)self);
    } else {
        *(float *)(self + 0x100) = f;
    }
}
