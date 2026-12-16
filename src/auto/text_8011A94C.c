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

static inline void vadd(Vec3 *o, const Vec3 *a, const Vec3 *b)
{
    VPadPsa *vp = (VPadPsa *)o;
    vp->xy = ((const VPadPsa *)a)->xy + ((const VPadPsa *)b)->xy;
    o->z = a->z + b->z;
}
static inline void vsub(Vec3 *o, const Vec3 *a, const Vec3 *b)
{
    VPadPsa *vp = (VPadPsa *)o;
    vp->xy = ((const VPadPsa *)a)->xy - ((const VPadPsa *)b)->xy;
    o->z = a->z - b->z;
}
static inline void vscale(Vec4 *o, const Vec3 *a, float s)
{
    Vec4 t;
    t.x = a->x * s;
    t.y = a->y * s;
    t.z = a->z * s;
    o->x = t.x;
    o->y = t.y;
    o->z = t.z;
}

extern void *fn_801011B8(void *o);
extern void fn_800651A8(void);
extern char *fn_8009AF9C(void *p, int n);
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
