// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;
typedef struct { float x, y, z, w; } Vec4;

#pragma push
#pragma ppc_ps on
#pragma paired on
typedef float v2sfps __attribute__((mode(V2SF)));
#pragma pop
typedef struct { v2sfps xy; float z; } __attribute__((aligned(8))) VPadPsa;
#pragma push
#pragma ppc_ps on
#pragma paired on
typedef float v4f_ps __attribute__((ext_vector_type(4)));
#pragma pop

static inline void vadd(void *o, const void *a, const void *b)
{
    v2sfps *xo = (v2sfps *)o;
    const v2sfps *xa = (const v2sfps *)a;
    const v2sfps *xb = (const v2sfps *)b;
    *xo = *xa + *xb;
    ((Vec3 *)o)->z = ((const Vec3 *)a)->z + ((const Vec3 *)b)->z;
}
static inline void vsub(void *o, const void *a, const void *b)
{
    v2sfps *xo = (v2sfps *)o;
    const v2sfps *xa = (const v2sfps *)a;
    const v2sfps *xb = (const v2sfps *)b;
    *xo = *xa - *xb;
    ((Vec3 *)o)->z = ((const Vec3 *)a)->z - ((const Vec3 *)b)->z;
}
static inline void vscale(void *o, const void *a, float s)
{
    v2sfps *xo = (v2sfps *)o;
    const v2sfps *xa = (const v2sfps *)a;
    *xo = *xa * s;
    ((Vec3 *)o)->z = ((const Vec3 *)a)->z * s;
}

extern void *fn_801011B8(void *o);
extern void fn_800651A8(void);
extern char *fn_8009AF9C(char *self, int n);
extern int fn_80106DF0(char *p);
extern float PSVECMag(const Vec3 *v);
extern void fn_800FC62C(void *p);
extern void fn_800FC6B4(void *p, int a, int b);
extern void fn_800FC6C8(void *p, void *v);
extern void fn_800FC6E4(void *p, void *v);
extern void fn_800FC700(void *p, void *v);
extern char *fn_80336DCC(void **p, const char *name);
extern void *fn_800FBB6C(void *);
extern void *fn_800FB238(void);
extern void fn_8031D6F0(void *a, void *b, int c, void *d);
extern void fn_800A2AFC(int id, void *b);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *exp);
extern float lbl_8055A360, lbl_8055A39C, lbl_8055A3B8, lbl_8055A3BC;
extern double lbl_8055A348, lbl_8055A3A0, lbl_8055A3A8;
extern char lbl_804661C8[];
extern char lbl_8049717D[];
extern char lbl_8049719D[];
extern unsigned int sprintf(char *, const char *, ...);
extern int fn_801009C0(void *o);
static inline void pg(char *f, int n, char *o, char *self, char *d, char *a2)
{
    *(int *)(f + 0x4) = *(int *)(o + 0x4);
    *(int *)(f + 0x0) = *(int *)(o + 0x0);
    *(int *)(f + 0x8) = *(int *)(self + 0x820);
    fn_800FC6B4(f, 0, n);
    fn_800FC6C8(f, d);
    fn_800FC6E4(f, self + 0xbd8);
    fn_800FC700(f, self + 0xbf0);
    ((void (*)(char *, char *))(*(void ***)a2)[3])(a2, f);
}

void fn_8011A94C(char *self, char *a2)
{
    Vec3 t3;
    Vec4 out;
    int m;
    int i;
    char *o;
    char buf[128];
    char *entry;
    char *res;

    if (*(void **)(self + 0xaf0) != 0 && fn_801011B8(*(void **)(self + 0xaf0)) != 0)
        m = *(unsigned char *)((char *)fn_801011B8(*(void **)(self + 0xaf0)) + 0xd);
    else
        m = 0xff;
    if (m == 4) {
        fn_800651A8();
        o = fn_8009AF9C(self, 2);
        vadd((Vec4 *)&t3, (const Vec3 *)(self + 0xb40), (const Vec3 *)(self + 0xb4c));
        vscale(&out, &t3, lbl_8055A39C);
        *(float *)(self + 0xbd8) = lbl_8055A360;
        *(float *)(self + 0xbc0) = out.x;
        *(float *)(self + 0xbc4) = out.y;
        *(float *)(self + 0xbc8) = out.z;
        fn_80106DF0(*(char **)(self + 0xaf0) + 0xc);
        *(float *)(self + 0xbe0) = lbl_8055A360;
        *(float *)(self + 0xbdc) =
            ((float)fn_80106DF0(*(char **)(self + 0xaf0) + 0xc) - lbl_8055A348) * lbl_8055A3A8 * lbl_8055A3A0;
        vsub((Vec4 *)&t3, (const Vec3 *)(self + 0xb40), (const Vec3 *)(self + 0xb4c));
        *(float *)(self + 0xbf4) = lbl_8055A3BC;
        *(float *)(self + 0xbf0) = PSVECMag(&t3) + lbl_8055A3B8;
        vadd((Vec4 *)&t3, (const Vec3 *)(self + 0xb58), (const Vec3 *)(self + 0xb64));
        vscale(&out, &t3, lbl_8055A39C);
        *(float *)(self + 0xbf8) = *(float *)(self + 0xbf0);
        *(float *)(self + 0xbcc) = out.x;
        *(float *)(self + 0xbd0) = out.y;
        *(float *)(self + 0xbd4) = out.z;
        *(float *)(self + 0xbe4) = lbl_8055A360;
        fn_80106DF0(*(char **)(self + 0xaf0) + 0xc);
        *(float *)(self + 0xbec) = lbl_8055A360;
        *(float *)(self + 0xbe8) =
            ((float)fn_80106DF0(*(char **)(self + 0xaf0) + 0xc) + 2 - lbl_8055A348) * lbl_8055A3A8 * lbl_8055A3A0;
        vsub((Vec4 *)&t3, (const Vec3 *)(self + 0xb58), (const Vec3 *)(self + 0xb64));
        *(float *)(self + 0xc00) = lbl_8055A3BC;
        *(float *)(self + 0xbfc) = PSVECMag(&t3) + lbl_8055A3B8;
        *(float *)(self + 0xc04) = *(float *)(self + 0xbfc);
        fn_800FC62C(buf);
        *(int *)(buf + 0x4) = *(int *)(o + 0x4);
        *(int *)(buf + 0x0) = *(int *)(o + 0x0);
        *(int *)(buf + 0x8) = *(int *)(self + 0x820);
        fn_800FC6B4(buf, 0, *(int *)(self + 0x18));
        fn_800FC6C8(buf, self + 0xbc0);
        fn_800FC6E4(buf, self + 0xbd8);
        fn_800FC700(buf, self + 0xbf0);
        ((void (*)(char *, char *))(*(void ***)a2)[3])(a2, buf);
        for (i = 0; i < 2; i++) {
            sprintf(buf, lbl_804661C8 + 0xda, i + 1);
            fn_801009C0(*(void **)(self + 0xaf0));
            fn_800FBB6C(0);
            entry = (char *)fn_80336DCC((void **)&entry, buf);
            if (entry == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
            }
            if (entry != 0)
                res = *(char **)(entry + 0xc);
            else
                res = 0;
            fn_801009C0(*(void **)(self + 0xaf0));
            o = (char *)fn_800FB238();
            fn_8031D6F0(o, buf, 1, res);
            fn_800A2AFC(*(int *)(self + 0xbb8 + i * 4), buf);
        }
    }
}
