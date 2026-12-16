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
typedef float v2sf4x __attribute__((ext_vector_type(2)));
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
static inline void vcopy(void *outp, const void *a)
{
    VPadPsa *o = (VPadPsa *)outp;
    const VPadPsa *s = (const VPadPsa *)a;
    o->xy = s->xy;
    o->z = ((const Vec3 *)a)->z;
}
static inline void vsum3(void *outp, void *a, void *b, void *c, float s1, float s2, float s3)
{
    Vec3 t1, t2, t3;
    vcopy(&t1, a);
    vcopy(&t2, b);
    vcopy(&t3, c);
    vscale(&t1, s1);
    vscale(&t2, s2);
    vscale(&t3, s3);
    vadd(&t1, &t1, &t2);
    vadd(outp, &t1, &t3);
}
static inline void vmix3(void *outp, void *a, void *b, void *c, float s1, float s2, float s3)
{
    VPadPsa *o = (VPadPsa *)outp;
    VPadPsa x, y, z;
    vcopy(&x, a);
    vcopy(&y, b);
    vcopy(&z, c);
    x.xy = x.xy * s1;
    x.z *= s1;
    y.xy = y.xy * s2;
    y.z *= s2;
    z.xy = z.xy * s3;
    z.z *= s3;
    o->xy = x.xy + y.xy;
    o->z = x.z + y.z;
    o->xy = o->xy + z.xy;
    o->z = o->z + z.z;
}



void fn_8011B6C8(char *self)
{
    Vec3 v1, v2, v3;
    Vec4 w, out;
    char *o;
    float f;
    unsigned char m;

    if (*(signed char *)(self + 0xec6) < 0) {
        if (*(void **)(self + 0xaf0) != 0 && fn_801011B8(*(void **)(self + 0xaf0)) != 0) {
            m = *(unsigned char *)((char *)fn_801011B8(*(void **)(self + 0xaf0)) + 0xd);
        } else {
            m = 0xff;
        }
        if (m == 4) {
            *(float *)(self + 0xc24) = lbl_8055A3D8;
        } else {
            *(float *)(self + 0xc24) = lbl_8055A3B8;
        }
    } else {
        if (*(void **)(self + 0xaf0) != 0 && fn_801011B8(*(void **)(self + 0xaf0)) != 0) {
            m = *(unsigned char *)((char *)fn_801011B8(*(void **)(self + 0xaf0)) + 0xd);
        } else {
            m = 0xff;
        }
        if (m == 4) {
            *(float *)(self + 0xc24) = *(float *)(self + 0xc24) + lbl_8055A3DC;
        } else {
            *(float *)(self + 0xc24) = *(float *)(self + 0xc24) + lbl_8055A3E0;
        }
        if (*(float *)(self + 0xc24) > lbl_8055A338) {
            *(float *)(self + 0xc24) = lbl_8055A338;
        }
    }
    if (*(void **)(self + 0xaf0) != 0 && fn_801011B8(*(void **)(self + 0xaf0)) != 0) {
        m = *(unsigned char *)((char *)fn_801011B8(*(void **)(self + 0xaf0)) + 0xd);
    } else {
        m = 0xff;
    }
    if (m != 4) {
        f = lbl_8055A338 - *(float *)(self + 0xc24);
        vsum3(&out, self + 0xb40, self + 0xb58, self + 0xb4c, *(float *)(self + 0xc24), f, f);
    }
    w.x = v1.x; w.y = v1.y; w.z = v1.z;
    w.w = lbl_8055A360;
    out.w = lbl_8055A360;
    out.y = lbl_8055A3B4;
    out.z = ((float)fn_80106DF0(*(char **)(self + 0xaf0) + 0xc) - lbl_8055A348) * lbl_8055A3A8 * lbl_8055A3A0;

    vsub(&v1, self + 0xb40, self + 0xb4c);
    out.x = (PSVECMag(&v1) + lbl_8055A398) * *(float *)(self + 0xc24);
    vsub(&v2, self + 0xb40, self + 0xb58);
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
