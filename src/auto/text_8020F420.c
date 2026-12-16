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

static inline void fn_8020F420_inline(char *self, float f, const float *pos, const float *center, float *dir, float *out)
{
    float dx = pos[0] - center[0];
    float dy = pos[1] - center[1];
    float dz = pos[2] - center[2];

    dir[0] = lbl_8055C148 * Atan2FIdx__Q24nw4r4mathFff(dz, dx);
    dir[1] = dx;
    out[0] = FSqrt(dx * dx + dz * dz);
    out[1] = dy;
    out[2] = FSqrt(dy * dy + dz * dz);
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
