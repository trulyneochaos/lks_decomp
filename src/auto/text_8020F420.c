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
static inline void make_bbox(float *box, const float *p, const float *q)
{
    float a0 = p[0], a1 = p[1], a2 = p[2];
    float b0 = q[0], b1 = q[1], b2 = q[2];

    box[0] = a0;
    box[1] = a1;
    box[2] = a2;
    box[3] = b0;
    box[4] = b1;
    box[5] = b2;
    a0 = box[3] - box[0];
    a1 = box[4] - box[1];
    a2 = box[5] - box[2];
    box[0] = a0;
    box[1] = a1;
    box[2] = a2;
    box[3] = lbl_8055C148 * Atan2FIdx__Q24nw4r4mathFff(a2, a0);
    box[4] = a1;
    box[5] = FSqrt(a1 * a1 + a2 * a2);
    box[0] = box[3];
    box[3] = box[5];
}

void fn_8020F420(char *self, float *pos, float *center, float f)
{
    make_bbox((float *)(self + 0x24), pos, center);
    make_bbox((float *)(self + 0x54), pos, center);
    if (__fpclassifyf(f) == 1) {
        *(float *)(self + 0x100) = fn_80183F48(*(void **)self);
    } else {
        *(float *)(self + 0x100) = f;
    }
}
