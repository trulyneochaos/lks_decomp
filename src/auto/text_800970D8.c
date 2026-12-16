// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec { float x, y, z; } Vec;
typedef float Mtx[3][4];

extern void PSMTXCopy(Mtx src, Mtx dst);
extern float PSVECSquareDistance(const Vec *a, const Vec *b);
extern void fn_800724AC(Vec *v);
extern void fn_80072780(Vec *dst, Vec *src);
extern float fn_8007235C(float x);
extern void fn_80096B04(void *self, void *arg, float *limit, float a, float b);
extern void fn_80096BC0(void *self, void *arg, float *limit, float a);
extern void fn_80096824(Vec *dst, Vec *src, float angle);
extern void fn_80096828(void *self, void *p);
extern float Atan2FIdx__Q24nw4r4mathFff(float y, float x);
extern float FrSqrt__Q24nw4r4mathFf(float x);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int __fpclassifyf(float f);
extern int __fpclassifyd(double f);
extern void OSReport(const char *, ...);
extern char lbl_80498F76[];
extern char lbl_80498F60[];
extern char lbl_804972A4[];
extern char lbl_80497281[];
extern float lbl_80558FE0;
extern float lbl_80558FE4;
extern float lbl_80558FE8;
extern float lbl_80558FEC;
extern float lbl_80558FF0;
extern float lbl_80558FF4;
extern float lbl_80558FF8;
extern float lbl_80558FFC;

#pragma push
#pragma paired on
#pragma ppc_ps on
typedef float v2sf __attribute__((mode(V2SF)));
static inline void VEC3Sub(const float *a, const float *b, float *out)
{
    ((v2sf *)out)[0] = ((const v2sf *)a)[0] - ((const v2sf *)b)[0];
    ((v2sf *)out)[1] = ((const v2sf *)a)[1] - ((const v2sf *)b)[1];
}
#pragma pop

static inline float Sqrt(float x)
{
    if (x == lbl_80558FF4) {
        return lbl_80558FF4;
    }
    if (x < lbl_80558FF4) {
        OSReport(lbl_80498F76);
        return lbl_80558FF4;
    }
    if (__fpclassifyf(x) == 1) {
        OSReport(lbl_80498F60);
        return lbl_80558FF4;
    }
    if (!(x >= lbl_80558FF4)) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_804972A4, 0x273, lbl_80497281);
    }
    if (x <= lbl_80558FF4) {
        return lbl_80558FF4;
    }
    return x * FrSqrt__Q24nw4r4mathFf(x);
}
