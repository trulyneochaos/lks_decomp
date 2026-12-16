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

static void fn_8020F420_inline(char *self, float len, const float *pos, const float *center, float *s, float *c)
{
    float *o = (float *)(self + 0x24);
    float y[3];
    float z[3];
    float angle;
    float sq;

    o[0] = pos[0] - center[0];
    o[1] = pos[1] - center[1];
    o[2] = pos[2] - center[2];
    y[0] = o[0];
    y[1] = o[1];
    y[2] = o[2];
    z[0] = y[1];
    z[1] = y[2];
    angle = Atan2FIdx__Q24nw4r4mathFff(z[1], y[2]);
    s[0] = lbl_8055C148 * angle;
    s[1] = y[0];
    sq = z[0] * z[0] + y[1] * y[1];
    if (!(sq > lbl_8055C14C)) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_804972A4, 0x273, lbl_80497281);
    }
    sq = z[0] * z[0] + y[1] * y[1];
    if (sq > lbl_8055C14C) {
        sq = sq * FrSqrt__Q24nw4r4mathFf(sq);
    }
    c[0] = len;
    c[1] = sq;
}
