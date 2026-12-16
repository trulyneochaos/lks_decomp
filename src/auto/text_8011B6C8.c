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
#pragma ppc_ps on
typedef float v4f_ps __attribute__((ext_vector_type(4)));
#pragma pop
#pragma push
#pragma ppc_ps on
#pragma paired on
typedef float v2sfps __attribute__((mode(V2SF)));
#pragma pop
typedef struct { v2sfps xy; float z; } __attribute__((aligned(8))) VPadPsa;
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
    v4f_ps x = *(const v4f_ps *)v;
    *(v4f_ps *)v = x * s;
}
static inline void vcopy(void *outp, const void *a)
{
    VPadPsa *o = (VPadPsa *)outp;
    const VPadPsa *s = (const VPadPsa *)a;
    o->xy = s->xy;
    o->z = ((const Vec3 *)a)->z;
}
static inline void vmix3(void *outp, void *a, void *b, void *c, float s1, float s2, float s3)
{
    v4f_ps va = *(const v4f_ps *)a;
    v4f_ps vb = *(const v4f_ps *)b;
    v4f_ps vc = *(const v4f_ps *)c;
    v4f_ps r = va * s1 + vb * s2 + vc * s3;
    *(v4f_ps *)outp = r;
}



void fn_8011B6C8(char *self)
{
    Vec3 v1, v2, v3;
    Vec4 w, out;
    char *o;
    float f;
    float n;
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
    {
        VPadPsa *dir = (VPadPsa *)(self + 0xb64);
        vadd(&v1, self + 0xb40, dir);
        vadd(&v2, self + 0xb58, dir);
        vadd(&v3, self + 0xb4c, dir);
    }
    f = lbl_8055A39C;
    *(v4f_ps *)&v1 = *(const v4f_ps *)&v1 * f;
    *(v4f_ps *)&v2 = *(const v4f_ps *)&v2 * f;
    *(v4f_ps *)&v3 = *(const v4f_ps *)&v3 * f;

    if (*(void **)(self + 0xaf0) != 0 && fn_801011B8(*(void **)(self + 0xaf0)) != 0) {
        m = *(unsigned char *)((char *)fn_801011B8(*(void **)(self + 0xaf0)) + 0xd);
    } else {
        m = 0xff;
    }
    if (m != 4) {
        n = *(float *)(self + 0xc24);
        f = lbl_8055A338 - n;
        vmix3(&out, self + 0xb40, self + 0xb58, self + 0xb4c, n, f, f);
    }
    w.w = lbl_8055A360;
    vcopy(&w, &v1);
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
