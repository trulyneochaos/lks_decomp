// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x;
    float y;
    float z;
} Vec3;

extern void fn_8004AF20(void);
extern int fn_80199168(void *);
extern int fn_8019919C(void *);
extern void *fn_80192B14(void *, void *);
extern void fn_801994F4(void);
extern void fn_801995B0(void *, Vec3 *, Vec3 *);
extern void fn_80199660(void *, Vec3 *);
extern int __fpclassifyf(float);
extern const double lbl_8055B488;
extern const double lbl_8055B490;
extern const float lbl_8055B458;
extern const float lbl_8055B4A8;
extern const float lbl_8055B4AC;
extern const float lbl_8055B4B0;
extern const float lbl_8055B4B4;
extern const float lbl_8055B4B8;
extern const float lbl_8055B4BC;
extern const float lbl_8055B4C0;

static inline float s32_to_float(int v)
{
    union {
        unsigned int w[2];
        double d;
    } c;

    c.w[1] = 0x43300000;
    c.w[0] = (unsigned int)v ^ 0x80000000u;
    return (float)(c.d - lbl_8055B490);
}

static inline float u32_to_float(unsigned int v)
{
    union {
        unsigned int w[2];
        double d;
    } c;

    c.w[1] = 0x43300000;
    c.w[0] = v;
    return (float)(c.d - lbl_8055B488);
}

void fn_801991D4(char *self, void *other)
{
    Vec3 pts[0x14];
    int i;
    float maxv, minv, max2, span, f;
    float t, u, a, b, c;

    for (i = 0; i < 0x14; i++) {
        fn_8004AF20();
    }
    maxv = (float)fn_80199168(self) - (float)0x43300000;
    minv = (float)fn_8019919C(self) - (float)0x43300000;
    minv = (float)fn_8019919C(self) - (float)0x43300000;
    span = ((float)fn_80199168(self) - 0.0f) + minv;
    a = lbl_8055B4A8;
    b = lbl_8055B4B0;
    c = lbl_8055B4AC;
    u = lbl_8055B4B4;
    t = lbl_8055B4C0;
    max2 = a * span;
    for (i = 0; i < 0x14; i++) {
        f = ((float)i - (float)0x43300000) / lbl_8055B458;
        pts[i].x = b * f + c;
        pts[i].y = u;
        if (t != max2) {
            float r = (((float)*(int *)(self + 0x1280 + i * 4) - (float)0x43300000) - max2) / (maxv - max2);
            r = __fpclassifyf(r) == 1 ? 1.0f : r;
            pts[i].y = t * r + pts[i].y;
        }
        fn_80192B14(&pts[i], other);
    }
    fn_801994F4();
    for (i = 0; i < 0x13; i++) {
        if (*(int *)(self + 0x1280 + i * 4) > 0) {
            Vec3 a1 = pts[i];
            Vec3 b1 = pts[i + 1];
            fn_801995B0(self, &a1, &b1);
        }
    }
    for (i = 0; i < 0x14; i++) {
        if (*(int *)(self + 0x1280 + i * 4) > 0 && (i % 5u == 0 || i == 0x13)) {
            Vec3 p = pts[i];
            fn_80199660(self, &p);
        }
    }
}
