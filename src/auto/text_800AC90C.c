// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec { float x, y, z; } Vec;
typedef struct { float w; int id; } Entry;
typedef struct { unsigned short count; Entry e[0xc4]; } Holder;
typedef struct { int a; int b; int c; float d; } Buf;
typedef struct Obj Obj;
typedef struct { char pad[0x23c]; int (*getType)(Obj *); } Vt;
struct Obj { Vt *vt; char pad[0x14]; unsigned int id; };
extern void OSReport(const char *, ...);
extern void __construct_array(void *, void *, void *, int, int);
extern void __destroy_arr(void *, void *, int, int);
extern void fn_8009FE58(void);
extern void dtor_800566D4(void);
extern void fn_800724AC(void *);
extern void fn_800A9B3C(void *);
extern void dtor_800AA734(void);
extern unsigned short fn_800A04B0(unsigned short *, void *, int, float);
extern void *fn_8009FF6C(void *);
extern int fn_800A9DC0(void *);
extern void fn_800AC1F8(void *, void *, void *, int);
extern float PSVECMag(Vec *);
extern void PSVECNormalize(Vec *, Vec *);
extern char lbl_80461A84[];
extern char lbl_80499970[];
extern float lbl_80559350;
extern float lbl_80559354;
extern float lbl_80559358;
extern float lbl_8055935C;
typedef struct { float x, y, z; } P3;
static inline void VEC3Sub(P3 *dst, P3 *a, P3 *b)
{
    dst->x = a->x - b->x;
    dst->y = a->y - b->y;
    dst->z = a->z - b->z;
}
static inline void VEC3Scale(P3 *dst, P3 *a, float s)
{
    dst->x = a->x * s;
    dst->y = a->y * s;
    dst->z = a->z * s;
}

#pragma push
#pragma optimization_level 0
#pragma ppc_ps on
#pragma use_lmw_stmw on
void fn_800AC90C(char *self, char *arg)
{
    Holder holder;
    Buf vec;
    float f[6];
    Vec tmp;
    Obj *o;
    Obj *o2;
    Entry *e;
    Obj *obj;
    int i;
    int type;
    unsigned short n;
    unsigned short idx;

    holder.count = 0;
    __construct_array(&holder.e[0], (void *)fn_8009FE58, (void *)dtor_800566D4, 8, 0xc4);
    n = fn_800A04B0(&holder.count, &vec, 0x3c0, *(float *)(self + 0x3690));
    type = 1;
    idx = 0;
    while (idx < n) {
        if (holder.count <= idx) {
            e = 0;
        } else {
            e = &holder.e[idx];
        }
        o = (Obj *)fn_8009FF6C(e);
        if (o == 0) {
            goto next;
        }
        obj = o;
        for (i = 0; i < 0x64; i++) {
            if (*(int *)(self + i * 0x88 + 0x38) != 0 && *(int *)(self + i * 0x88) == type &&
                *(int *)(self + i * 0x88 + 4) == *(int *)((char *)obj + 0x18)) {
                o2 = (Obj *)(self + i * 0x88);
                break;
            }
        }
        if (i >= 0x64) {
            o2 = 0;
        }
        if (o2 == 0) {
            for (i = 0; i < 0x64; i++) {
                if (*(int *)(self + i * 0x88 + 0x38) == 0) {
                    *(int *)(self + i * 0x88) = 0;
                    *(int *)(self + i * 0x88 + 4) = -1;
                    fn_800724AC(self + i * 0x88 + 8);
                    fn_800724AC(self + i * 0x88 + 0x14);
                    fn_800724AC(self + i * 0x88 + 0x20);
                    *(int *)(self + i * 0x88 + 0x38) = 0;
                    *(int *)(self + i * 0x88 + 0x40) = 0;
                    *(float *)(self + i * 0x88 + 0x4c) = lbl_80559350;
                    *(int *)(self + i * 0x88 + 0x50) = 0;
                    *(float *)(self + i * 0x88 + 0x2c) = lbl_80559350;
                    *(float *)(self + i * 0x88 + 0x30) = lbl_80559350;
                    *(float *)(self + i * 0x88 + 0x34) = lbl_80559350;
                    o2 = (Obj *)(self + i * 0x88);
                    break;
                }
            }
            if (i >= 0x64) {
                o2 = 0;
            }
        }
        if (o2 == 0) {
            OSReport(lbl_80461A84 + 0x31, lbl_80461A84 + 0x154, 0x25e, 0x64, lbl_80499970);
            __destroy_arr(&holder.e[0], (void *)dtor_800566D4, 8, 0xc4);
            return;
        }
        *(int *)o2 = type;
        *(int *)((char *)o2 + 4) = *(int *)((char *)obj + 0x18);
        if (fn_800A9DC0(o2) == 0) {
            goto next;
        }
        *(float *)((char *)o2 + 0x54) = lbl_80559354;
        *(float *)((char *)o2 + 8) = *(float *)((char *)obj + 0x4b4);
        *(float *)((char *)o2 + 0xc) = *(float *)((char *)obj + 0x4b8);
        *(float *)((char *)o2 + 0x10) = *(float *)((char *)obj + 0x4bc);
        tmp.x = *(float *)((char *)o2 + 8) - *(float *)(arg + 0x4b4);
        tmp.y = *(float *)((char *)o2 + 0xc) - *(float *)(arg + 0x4b8);
        tmp.z = *(float *)((char *)o2 + 0x10) - *(float *)(arg + 0x4bc);
        f[0] = *(float *)(self + 0x3698);
        *(float *)((char *)o2 + 0x14) = tmp.x;
        *(float *)((char *)o2 + 0x18) = tmp.y;
        *(float *)((char *)o2 + 0x1c) = tmp.z;
        f[1] = lbl_80559354 / f[0];
        *(float *)((char *)o2 + 0x14) = tmp.x * f[1];
        *(float *)((char *)o2 + 0x18) = tmp.y * f[1];
        *(float *)((char *)o2 + 0x1c) = tmp.z * f[1];
        f[2] = lbl_80559358;
        tmp.x = *(float *)((char *)o2 + 0x14) * f[2];
        tmp.y = *(float *)((char *)o2 + 0x18) * f[2];
        tmp.z = *(float *)((char *)o2 + 0x1c) * f[2];
        *(float *)((char *)o2 + 0x14) = tmp.x;
        *(float *)((char *)o2 + 0x18) = tmp.y;
        *(float *)((char *)o2 + 0x1c) = tmp.z;
        f[3] = PSVECMag((Vec *)((char *)o2 + 0x14));
        if (f[3] > lbl_80559358) {
            f[4] = lbl_80559358;
            PSVECNormalize((Vec *)((char *)o2 + 0x14), (Vec *)((char *)o2 + 0x14));
            tmp.x = *(float *)((char *)o2 + 0x14) * f[4];
            tmp.y = *(float *)((char *)o2 + 0x18) * f[4];
            tmp.z = *(float *)((char *)o2 + 0x1c) * f[4];
            *(float *)((char *)o2 + 0x14) = tmp.x;
            *(float *)((char *)o2 + 0x18) = tmp.y;
            *(float *)((char *)o2 + 0x1c) = tmp.z;
        }
        *(float *)((char *)o2 + 0x1c) = lbl_80559350;
        *(float *)((char *)o2 + 0x18) = *(float *)((char *)o2 + 0x18) * lbl_8055935C;
        fn_800AC1F8(self, o2, arg, 1);
    next:
        idx++;
    }
    __destroy_arr(&holder.e[0], (void *)dtor_800566D4, 8, 0xc4);
}
#pragma pop
