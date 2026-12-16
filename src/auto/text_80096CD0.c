// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec { float x, y, z; } Vec;

extern void fn_800724AC(Vec *v);
extern void fn_80072780(Vec *dst, Vec *src);
extern float fn_8007235C(float x);
extern void fn_80096B04(float a, float b, float *limit);
extern void fn_80096BC0(float a, float b, float *limit);
extern void fn_80096824(Vec *dst, Vec *src, float angle);
extern void fn_80096828(void *self, void *p);
extern float Atan2FIdx__Q24nw4r4mathFff(float y, float x);
extern int __fpclassifyf(float f);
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
void fn_80096CD0(char *self, void *arg)
{
    Vec d;
    Vec v;
    Vec *src;
    float mag;
    int m;

    if (*(int *)(self + 0x1c) == 0 || *(int *)(self + 4) == 0 || *(unsigned char *)(self + 0x3c) == 0)
        return;

    fn_800724AC(&d);
    fn_800724AC(&v);

    src = *(Vec **)(self + 0x14);
    v.x = ((Vec *)(self + 8))->x - src[1].x;
    v.y = ((Vec *)(self + 8))->y - src[1].y;
    v.z = ((Vec *)(self + 8))->z - src[1].z;
    d.x = ((Vec *)(self + 0x14))->x - src[2].x;
    d.y = ((Vec *)(self + 0x14))->y - src[2].y;
    d.z = ((Vec *)(self + 0x14))->z - src[2].z;

    mag = v.x * v.x + v.y * v.y + v.z * v.z;
    fn_80072780(&v, &v);
    fn_80096824(&d, &v, -d.z);

    if (__fpclassifyf(d.x) == 1 || __fpclassifyf(d.y) == 1 || __fpclassifyf(d.z) == 1)
        fn_800724AC(&d);

    m = *(int *)(self + 4);
    if (m == 1 || m == 4) {
        if (m == 4) {
            fn_80096B04(lbl_80558FE0 * Atan2FIdx__Q24nw4r4mathFff(d.y, d.x), *(float *)(self + 0x34), (float *)(self + 0x28));
            fn_80096828(arg, self + 0x24);
        }
        if (m == 1) {
            if (!(lbl_80558FE4 < mag) && d.z < lbl_80558FE8) {
                (**(void (**)(void *, int))self)(self, 2);
            }
        }
    } else if (m == 2) {
        fn_80096BC0(lbl_80558FEC, *(float *)(self + 0x34), (float *)(self + 0x28));
        fn_80096828(arg, self + 0x24);
        if (mag < lbl_80558FF0 && d.z > lbl_80558FF4) {
            (**(void (**)(void *, int))self)(self, 1);
        }
    } else if (m == 3) {
        float f = *(float *)(self + 0x28);
        float t = -f * lbl_80558FF8;
        if (__fabsf(t) < lbl_80558FFC) {
            *(float *)(self + 0x28) = lbl_80558FF4;
            (**(void (**)(void *, int))self)(self, 0);
        } else {
            *(float *)(self + 0x28) = fn_8007235C(f + t);
        }
        fn_80096828(arg, self + 0x24);
    }
}
