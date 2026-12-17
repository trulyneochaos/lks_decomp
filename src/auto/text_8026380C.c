// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma paired on
typedef float v2sfx __attribute__((vector_size(8)));
#pragma pop
#pragma push
#pragma ppc_ps on
typedef float v2sf __attribute__((mode(V2SF)));
#pragma pop

typedef struct Vec3 { float x, y, z; } Vec3;

extern void *fn_80115B08(void *);
extern void fn_800E7670(void *);
extern void fn_800E8DC4(Vec3 *, Vec3 *, void *);
extern void fn_800ECDCC(Vec3 *);
extern void fn_800ED08C(Vec3 *, Vec3 *, Vec3 *, void *, int);
extern void fn_80116CFC(void *);
extern int fn_802ED91C(void *);
extern void fn_802EDA18(void *, float);
extern float FrSqrt__Q24nw4r4mathFf(float);
extern float PSVECMag(const Vec3 *);
extern void PSVECNormalize(const Vec3 *, Vec3 *);
extern int __fpclassifyf(float);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804972A4[];
extern char lbl_80497281[];
extern const float lbl_8055CB14;
extern const float lbl_8055CB18;
extern const float lbl_8055CBF8;
extern const float lbl_8055CBFC;
extern const float lbl_805576B4;

void fn_8026380C(char *self, float dt)
{
    Vec3 dir;
    Vec3 pos;
    Vec3 tmp;
    Vec3 n;
    unsigned char flag;
    int state;
    float len;

    *(unsigned char *)(self + 0x3b4) = 0;
    ((v2sf *)(&dir.x))[0] = ((v2sf *)(self + 0x638))[0] - ((v2sf *)(self + 0x4b4))[0];
    dir.z = *(float *)(self + 0x640) - *(float *)(self + 0x4bc);
    len = dir.x * dir.x + dir.z * dir.z + dir.y * dir.y;
    if (len == lbl_8055CB14)
        Warning__Q24nw4r2dbFPCciPCce(lbl_804972A4, 0x273, lbl_80497281);
    len = (len <= lbl_8055CB14) ? lbl_8055CB14 : len * FrSqrt__Q24nw4r4mathFf(len);
    if (len < lbl_8055CBF8)
        return;
    if (dt < lbl_8055CB14) {
        dt = lbl_8055CB14;
    }
    len = lbl_8055CB18 / PSVECMag(&dir);
    dir.x = dir.x * len;
    dir.y = dir.y * len;
    dir.z = dir.z * len;
    pos = *(Vec3 *)(self + 0x4b4);
    tmp = *(Vec3 *)(self + 0x6d0);
    state = *(int *)(self + 0x6e8);
    switch (state) {
    case 0:
        fn_800E7670(self + 0x3ec);
        tmp.x = dir.x * dt;
        tmp.y = dir.y * dt;
        tmp.z = dir.z * dt;
        n.x = ((Vec3 * (*)(void *))(*(void ***)self)[0x220 / 4])(self)->x;
        fn_800ED08C(&pos, &pos, &tmp, (void *)fn_80115B08(self), n.x);
        flag = *(unsigned char *)(self + 0x43d);
        if (*(unsigned char *)(self + 0x4a4) == 0) {
            fn_800ECDCC(&dir);
            *(float *)(self + 0x6cc) = len;
            fn_800E8DC4(&tmp, &pos, self + 0x3ec);
            n = tmp;
            PSVECNormalize(&n, &n);
            *(int *)(self + 0x6e8) = 1;
            tmp.x = n.x * dt;
            tmp.y = n.y * dt;
            tmp.z = n.z * dt;
            *(Vec3 *)(self + 0x6d0) = tmp;
            pos.x = pos.x + tmp.x;
            pos.y = pos.y + tmp.y;
            pos.z = pos.z + tmp.z;
            fn_802EDA18(self + 0x6dc, len * lbl_805576B4);
            *(unsigned char *)(self + 0x3b4) = 1;
        }
        break;
    case 1:
        fn_800E7670(self + 0x3ec);
        tmp.x = dir.x * dt;
        tmp.y = dir.y * dt;
        tmp.z = dir.z * dt;
        n.x = ((Vec3 * (*)(void *))(*(void ***)self)[0x220 / 4])(self)->x;
        fn_800ED08C(&pos, &pos, &tmp, (void *)fn_80115B08(self), n.x);
        if (*(unsigned char *)(self + 0x4a4) == 0 && fn_802ED91C(self + 0x6dc) != 0) {
            *(int *)(self + 0x6e8) = 0;
        }
        break;
    default:
        fn_800E7670(self + 0x3ec);
        tmp = *(Vec3 *)(self + 0x6d0);
        n.x = ((Vec3 * (*)(void *))(*(void ***)self)[0x220 / 4])(self)->x;
        fn_800ED08C(&pos, &pos, &tmp, (void *)fn_80115B08(self), n.x);
        flag = *(unsigned char *)(self + 0x43d);
        if (*(unsigned char *)(self + 0x4a4) == 0) {
            fn_800ECDCC(&tmp);
            *(float *)(self + 0x6cc) = len;
            fn_800E8DC4(&tmp, &pos, self + 0x3ec);
            n = tmp;
            PSVECNormalize(&n, &n);
            *(int *)(self + 0x6e8) = 1;
            tmp.x = n.x * dt;
            tmp.y = n.y * dt;
            tmp.z = n.z * dt;
            *(Vec3 *)(self + 0x6d0) = tmp;
            pos.x = pos.x + tmp.x;
            pos.y = pos.y + tmp.y;
            pos.z = pos.z + tmp.z;
            *(unsigned char *)(self + 0x3b4) = 1;
        }
        break;
    }
    if (__fpclassifyf(pos.x) == 1) return;
    if (__fpclassifyf(pos.y) == 1) return;
    if (__fpclassifyf(pos.z) == 1) return;
    if (__fpclassifyf(*(float *)(self + 0x6d0)) == 1) return;
    if (__fpclassifyf(*(float *)(self + 0x6d4)) == 1) return;
    if (__fpclassifyf(*(float *)(self + 0x6d8)) == 1) return;
    *(Vec3 *)(self + 0x4b4) = pos;
    *(unsigned char *)(self + 0x43c) = *(unsigned char *)(self + 0x3b4);
    fn_80116CFC(self);
}
