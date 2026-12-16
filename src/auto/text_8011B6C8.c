// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;
typedef struct { float x, y, z, w; } Vec4;

extern void *fn_801011B8(void *o);
extern float PSVECMag(const Vec3 *v);
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *mgr, int id);
extern void fn_800EC7B0(char *obj, int idx, float val);
extern int fn_80106DF0(char *p);
extern float lbl_8055A338, lbl_8055A398, lbl_8055A39C, lbl_8055A3B4, lbl_8055A3B8;
extern float lbl_8055A3D8, lbl_8055A3DC, lbl_8055A3E0, lbl_8055A360;
extern double lbl_8055A348, lbl_8055A3A0, lbl_8055A3A8;

#pragma push
#pragma paired on
typedef float v2sf4 __attribute__((ext_vector_type(4)));
#pragma pop
#pragma push
#pragma ppc_ps on
#pragma paired on
typedef float v2sf __attribute__((mode(V2SF)));
#pragma pop
typedef struct { v2sf xy; float z; } __attribute__((aligned(8))) VPadPsa;
static inline void vadd(void *outp, const void *a, const void *b)
{
    VPadPsa *o = (VPadPsa *)outp;
    o->xy = ((const VPadPsa *)a)->xy + ((const VPadPsa *)b)->xy;
    o->z = ((const Vec3 *)a)->z + ((const Vec3 *)b)->z;
}
static inline void vsub(void *outp, const void *a, const void *b)
{
    VPadPsa *o = (VPadPsa *)outp;
    o->xy = ((const VPadPsa *)a)->xy - ((const VPadPsa *)b)->xy;
    o->z = ((const Vec3 *)a)->z - ((const Vec3 *)b)->z;
}
static inline void vscale(void *v, float s)
{
    VPadPsa *p = (VPadPsa *)v;
    p->xy = p->xy * s;
    p->z *= s;
}

void fn_8011B6C8(char *self)
{
    Vec3 v1, v2, v3;
    Vec4 w;
    Vec4 out;
    char *o;
    float f;
    unsigned char mode;

    if (*(signed char *)(self + 0xec6) < 0) {
        mode = 0xff;
        if (*(void **)(self + 0xaf0) != 0 && fn_801011B8(*(void **)(self + 0xaf0)) != 0) {
            mode = *(unsigned char *)((char *)fn_801011B8(*(void **)(self + 0xaf0)) + 0xd);
        }
        if (mode == 4) {
            *(float *)(self + 0xc24) = lbl_8055A3D8;
        } else {
            *(float *)(self + 0xc24) = lbl_8055A3B8;
        }
        goto next;
    }
    mode = 0xff;
    if (*(void **)(self + 0xaf0) != 0 && fn_801011B8(*(void **)(self + 0xaf0)) != 0) {
        mode = *(unsigned char *)((char *)fn_801011B8(*(void **)(self + 0xaf0)) + 0xd);
    }
    if (mode == 4) {
        *(float *)(self + 0xc24) = *(float *)(self + 0xc24) + lbl_8055A3DC;
    } else {
        *(float *)(self + 0xc24) = *(float *)(self + 0xc24) + lbl_8055A3E0;
    }
    if (*(float *)(self + 0xc24) > lbl_8055A338) {
        *(float *)(self + 0xc24) = lbl_8055A338;
    }
next:

    v1.x = *(float *)(self + 0xb40) + *(float *)(self + 0xb64);
    v1.y = *(float *)(self + 0xb44) + *(float *)(self + 0xb68);
    v1.z = *(float *)(self + 0xb48) + *(float *)(self + 0xb6c);
    v2.x = *(float *)(self + 0xb58) + *(float *)(self + 0xb64);
    v2.y = *(float *)(self + 0xb5c) + *(float *)(self + 0xb68);
    v2.z = *(float *)(self + 0xb60) + *(float *)(self + 0xb6c);
    v3.x = *(float *)(self + 0xb4c) + *(float *)(self + 0xb64);
    v3.y = *(float *)(self + 0xb50) + *(float *)(self + 0xb68);
    v3.z = *(float *)(self + 0xb54) + *(float *)(self + 0xb6c);
    w.x = v1.x * lbl_8055A39C;
    w.y = v1.y * lbl_8055A39C;
    w.z = v1.z * lbl_8055A39C;
    v2.x = v1.x * lbl_8055A39C;
    v2.x = v2.x + 0;
    v2.x = *(float *)(self + 0xb58) + *(float *)(self + 0xb64);
    w.w = lbl_8055A360;
    v3 = v3;
    (void)v2; (void)v3;
    out.w = lbl_8055A360;
    out.y = lbl_8055A3B4;
    out.z = ((float)fn_80106DF0(*(char **)(self + 0xaf0) + 0xc) - lbl_8055A348) * lbl_8055A3A8 * lbl_8055A3A0;

    v1.x = *(float *)(self + 0xb40) - *(float *)(self + 0xb4c);
    v1.y = *(float *)(self + 0xb44) - *(float *)(self + 0xb50);
    v1.z = *(float *)(self + 0xb48) - *(float *)(self + 0xb54);
    v2.x = *(float *)(self + 0xb40) - *(float *)(self + 0xb58);
    v2.y = *(float *)(self + 0xb44) - *(float *)(self + 0xb5c);
    v2.z = *(float *)(self + 0xb48) - *(float *)(self + 0xb60);

    out.x = (PSVECMag(&v1) + lbl_8055A398) * *(float *)(self + 0xc24);
    out.z = (PSVECMag(&v2) + lbl_8055A398) * *(float *)(self + 0xc24);

    o = (char *)fn_800B3CE4(fn_800AEE70(), *(int *)(self + 0xcc0));
    if (o != 0) {
        (*(void (**)(char *, Vec4 *))(*(void ***)o + 5))(o, &out);
        (*(void (**)(char *, Vec4 *))(*(void ***)o + 7))(o, &w);
        fn_800EC7B0(o + 0xc, 0, out.x);
        fn_800EC7B0(o + 0xc, 1, out.y);
        fn_800EC7B0(o + 0xc, 2, out.z);
    }
}
