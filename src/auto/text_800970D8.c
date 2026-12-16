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
    if (lbl_80558FF4 == x) {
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

void fn_800970D8(char *self, void *arg)
{
    Mtx m;
    Vec tmp;
    Vec v20;
    Vec v0;
    Vec v8;
    Vec *src;
    float mag;
    float sq;
    float ang;
    int bad;

    if (*(int *)(self + 0x1c) != 0 && *(int *)(self + 4) != 0 && *(unsigned char *)(self + 0x3c) != 0) {
    PSMTXCopy(*(float (**)[4])arg, m);
    fn_800724AC(&v0);
    tmp.x = m[0][3];
    tmp.y = m[1][3];
    tmp.z = m[2][3];
    src = *(Vec **)(self + 0x14);
    v20.x = src[2].x;
    v20.y = src[2].y;
    v20.z = src[2].z;
    tmp.y = tmp.y + *(float *)(self + 0x4c);
    VEC3Sub((float *)(self + 8), (float *)&tmp, (float *)&v0);
    mag = PSVECSquareDistance((Vec *)(self + 8), &tmp);
    fn_80072780(&v0, &v0);
    if (*(char **)(self + 0x48) != 0) {
        ang = fn_8007235C(*(float *)(*(char **)(self + 0x48) + 0x28) + v20.y);
    } else {
        ang = fn_8007235C(v20.y);
    }
    fn_80096824(&v8, &v0, -ang);

    bad = 0;
    if (__fpclassifyd(v8.x) == 1) bad = 1;
    if (__fpclassifyd(v8.y) == 1) bad = 1;
    if (__fpclassifyd(v8.z) == 1) bad = 1;
    if (!bad) {

    if (*(int *)(self + 4) == 1 || *(int *)(self + 4) == 4) {
        fn_80096B04(self, arg, (float *)(self + 0x28), lbl_80558FE0 * Atan2FIdx__Q24nw4r4mathFff(v8.z, v8.x), *(float *)(self + 0x34));
        sq = v8.x * v8.x + v8.z * v8.z;
        fn_80096B04(self, arg, (float *)(self + 0x24), -(lbl_80558FE0 * Atan2FIdx__Q24nw4r4mathFff(v8.y, Sqrt(sq))), *(float *)(self + 0x30));
        fn_80096828(arg, self + 0x24);
        if (*(int *)(self + 4) == 1) {
            if (!(lbl_80558FE4 < mag) && v8.z < lbl_80558FE8) {
                (**(void (**)(void *, int))self)(self, 2);
            }
        }
    } else if (*(int *)(self + 4) == 2) {
        fn_80096BC0(self, arg, (float *)(self + 0x28), lbl_80558FF8);
        fn_80096BC0(self, arg, (float *)(self + 0x24), lbl_80558FF8);
        fn_80096828(arg, self + 0x24);
        if (mag < lbl_80558FF0 && v8.z > lbl_80558FF4) {
            (**(void (**)(void *, int))self)(self, 1);
        }
    } else if (*(int *)(self + 4) == 3) {
        float f = *(float *)(self + 0x28);
        float t = lbl_80558FEC * -f;
        if (__fabsf(t) < lbl_80558FFC) {
            *(float *)(self + 0x28) = lbl_80558FF4;
            (**(void (**)(void *, int))self)(self, 0);
        } else {
            *(float *)(self + 0x28) = fn_8007235C(f + t);
        }
        fn_80096828(arg, self + 0x24);
    }
    }
    }
}
