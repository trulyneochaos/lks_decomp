// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec3f { float x, y, z; } Vec3f;

extern unsigned long fn_80166698(void);
extern void *fn_80166CB8(unsigned long, int);
extern Vec3f *fn_80165BB0(void *, int);
extern int fn_80164F58(char *, char *, const char *);
extern float lbl_8055B33C;
extern int lbl_80555D14;
typedef float v2sf_ps __attribute__((mode(V2SF)));
#pragma push
#pragma paired on
#pragma ppc_ps on
typedef float v2sf __attribute__((mode(V2SF)));
#pragma push
#pragma paired on
#pragma ppc_ps on
typedef float v2sf2 __attribute__((mode(V2SF)));
#pragma pop
#pragma pop

static inline void vec3_sub(Vec3f *o, const Vec3f *a, const Vec3f *b)
{
    ((v2sf2 *)o)[0] = ((const v2sf2 *)a)[0] - ((const v2sf2 *)b)[0];
    ((v2sf2 *)o)[1] = ((const v2sf2 *)a)[1] - ((const v2sf2 *)b)[1];
}

static inline void vec3_scale(Vec3f *o, const Vec3f *a, float s)
{
    ((v2sf2 *)o)[0] = ((const v2sf2 *)a)[0] * s;
    ((v2sf2 *)o)[1] = ((const v2sf2 *)a)[1] * s;
}

static inline void vec3_add(Vec3f *o, const Vec3f *a, const Vec3f *b)
{
    ((v2sf2 *)o)[0] = ((const v2sf2 *)a)[0] + ((const v2sf2 *)b)[0];
    ((v2sf2 *)o)[1] = ((const v2sf2 *)a)[1] + ((const v2sf2 *)b)[1];
}

void fn_80197010(char *self)
{
    Vec3f zero;
    Vec3f pos;
    Vec3f d;
    Vec3f m;
    Vec3f out;
    void *obj;
    void *id;

    zero.x = lbl_8055B33C;
    zero.y = lbl_8055B33C;
    zero.z = lbl_8055B33C;
    obj = fn_80166CB8(fn_80166698(), 8);
    if (obj == 0) {
        pos = zero;
    } else {
        Vec3f *p = fn_80165BB0(obj, lbl_80555D14);
        pos = *p;
    }
    vec3_sub(&d, &pos, &zero);
    vec3_scale(&m, &d, *(float *)(self + 0xc));
    vec3_add(&out, &pos, &d);
    id = fn_80166CB8(fn_80166698(), 8);
    if (id != 0) {
        fn_80164F58((char *)id, (char *)&out, (const char *)lbl_80555D14);
    }
}
