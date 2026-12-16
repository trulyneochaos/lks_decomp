// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma paired on
typedef struct Vec3x { float x, y, z; } Vec3x;
typedef struct { float x, y, z, w; } Vec4 __attribute__((aligned(8)));

extern char lbl_80490014[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern float FrSqrt__Q24nw4r4mathFf(float);
extern float lbl_8055EAD8;

#pragma ppc_ps on
typedef float fn_8035B328_v2sf __attribute__((mode(V2SF)));
static inline void fn_8035B328_vsub(Vec3x *out, const Vec3x *a, const Vec3x *b)
{
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
}
static inline int fn_8035B328_norm(Vec3x *v)
{
    float len = v->x * v->x + v->y * v->y + v->z * v->z;

    if (len >= lbl_8055EAD8) {
        float r = FrSqrt__Q24nw4r4mathFf(len);

        v->x *= r;
        v->y *= r;
        v->z *= r;
        return 1;
    }
    return 0;
}

void fn_8035B328(Vec3x *out, char *arg1, char *arg2)
{
    if (!((((((((((((((unsigned)out & 0xff000000U) == 0x80000000U ||
           ((unsigned)out & 0xff800000U) == 0x81000000U) ? 1 : 0) ||
           ((unsigned)out & 0xf8000000U) == 0x90000000U) ? 1 : 0) ||
           ((unsigned)out & 0xff000000U) == 0xc0000000U) ? 1 : 0) ||
           ((unsigned)out & 0xff800000U) == 0xc1000000U) ? 1 : 0) ||
           ((unsigned)out & 0xf8000000U) == 0xd0000000U) ? 1 : 0) ||
           ((unsigned)out & 0xffffc000U) == 0xe0000000U) ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490014, 0x4fe, lbl_80490014 + 0x21b, out);
    if (!((((((((((((((unsigned)arg1 & 0xff000000U) == 0x80000000U ||
           ((unsigned)arg1 & 0xff800000U) == 0x81000000U) ? 1 : 0) ||
           ((unsigned)arg1 & 0xf8000000U) == 0x90000000U) ? 1 : 0) ||
           ((unsigned)arg1 & 0xff000000U) == 0xc0000000U) ? 1 : 0) ||
           ((unsigned)arg1 & 0xff800000U) == 0xc1000000U) ? 1 : 0) ||
           ((unsigned)arg1 & 0xf8000000U) == 0xd0000000U) ? 1 : 0) ||
           ((unsigned)arg1 & 0xffffc000U) == 0xe0000000U) ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490014, 0x4ff, lbl_80490014 + 0x52, arg1);
    if (!((((((((((((((unsigned)arg2 & 0xff000000U) == 0x80000000U ||
           ((unsigned)arg2 & 0xff800000U) == 0x81000000U) ? 1 : 0) ||
           ((unsigned)arg2 & 0xf8000000U) == 0x90000000U) ? 1 : 0) ||
           ((unsigned)arg2 & 0xff000000U) == 0xc0000000U) ? 1 : 0) ||
           ((unsigned)arg2 & 0xff800000U) == 0xc1000000U) ? 1 : 0) ||
           ((unsigned)arg2 & 0xf8000000U) == 0xd0000000U) ? 1 : 0) ||
           ((unsigned)arg2 & 0xffffc000U) == 0xe0000000U) ? 1 : 0))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490014, 0x500, lbl_80490014 + 0x24f, arg2);
    {
        int idx = *(unsigned short *)(*(char **)arg1 + 0x42);
        char *e = *(char **)(arg2 + idx);
        char *f;

        while (e != 0) {
            if (*(int *)(e + 0xc) == 1)
                break;
            e = *(char **)(e + idx);
        }
        f = *(char **)(arg2 + idx + 4);
        for (;;) {
            while (f != 0) {
                if (*(int *)(f + 0xc) == 1)
                    break;
                f = *(char **)(f + idx + 4);
            }
            break;
        }
        if (e != 0)
            fn_8035B113_vsub(out, (Vec3x *)(arg2 + 0xac), (Vec3x *)(e + 0xac));
        else
            fn_8035B113_vsub(out, (Vec3x *)(arg2 + 0xac), (Vec3x *)(arg1 + 0xa4));
        if (!fn_8035B328_norm(out)) {
            out->x = *(float *)(arg1 + 0x98);
            out->y = *(float *)(arg1 + 0x9c);
            out->z = *(float *)(arg1 + 0xa0);
        }
    }
}
