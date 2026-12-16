// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x10];
    float x, y, z;
} V3;

typedef struct {
    float x, y, z;
} V3f;

static inline void V3add(register const V3f *a, register const V3f *b, register V3f *dst)
{
    dst->x = a->x + b->x;
    dst->y = a->y + b->y;
    dst->z = a->z + b->z;
}

extern void *fn_80158654(void);
extern void *fn_80095E60(void *a);
extern void fn_802C762C(void *a);
extern void *lbl_80557580;
extern void *lbl_80557568;
extern void *fn_80056288(void *a);
extern float fn_800591F0(void *a);
extern float lbl_805587AC;
extern float lbl_805587B0;
extern float lbl_80558774;
extern float lbl_80558780;
extern float lbl_80558784;
extern float lbl_805587B4;
extern float lbl_805587B8;
extern float lbl_805587BC;
extern float lbl_805587C0;
extern void fn_8015D46C(void *p, float f);
extern unsigned long fn_8005FE94(int a);
extern char fn_80181F7C(char *p, int x);
extern int fn_801B4544(void);
extern int fn_8015F788(void *p);
extern int fn_8015F790(void *p);
extern void fn_800651A8(void);
extern int fn_800683D8(void);
extern int fn_801B6320(void);
extern void fn_80058F20(void *p, void *out);
extern int fn_80058E8C(void *p);
extern void fn_8015DDBC(void *self, void *out, void *a, void *b, int idx);
extern void fn_8004BDB4(void *dst, void *src);
extern void fn_80059BA8(void *dst, void *a, void *b);
extern float PSVECMag(const void *v);
extern void PSVECNormalize(const void *src, void *dst);
extern void fn_8015D6A0(void *self, int idx, void *vec);
extern void fn_8015DD14(void *self, int idx);
extern int fn_8015B37C(void *self);
extern void fn_8015D634(void *self, int arg, float f);
extern void fn_8015D658(void *self, int arg, float f);
extern void fn_8015D67C(void *self, int arg, float f);
extern int fn_8015B384(void *self);
extern void PSVECAdd(const void *a, const void *b, void *out);
void fn_8005C00C(void *arg0)
{
    void *r31;
    void *r15;
    void *r29;
    int r28;
    int r27;
    V3 v38;
    V3 v44;
    V3 v8;
    V3 v2c;
    V3 v20;
    V3 v14;
    int dummy;
    float t;
    float f31;
    float f30;
    void *o;

    r31 = lbl_80557568;
    r15 = fn_80158654();
    r29 = fn_80095E60(arg0);
    fn_802C762C((char *)arg0 + 0x28f8);
    o = *(void **)((char *)lbl_80557580 + 0xa04);
    ((void (*)(void))(*(char ***)o)[7])();

    r31 = fn_80056288(r31);
    if (r31 == 0)
        return;

    if (r29 != 0) {
        float t0 = fn_800591F0(r29);
        float f = (t0 - lbl_805587AC) / (lbl_805587B0 - lbl_805587AC);
        if (f < lbl_80558774)
            f = lbl_80558774;
        if (f > lbl_80558784)
            f = lbl_80558784;
        fn_8015D46C(r15, f);
    }

    r28 = (signed char)fn_80181F7C((char *)fn_8005FE94(0) + 0x32030 + 0x2030, 0x2b);
    r27 = 0;
    if (fn_801B4544() != 0) {
        if (fn_8015F788(r15) != 0) {
            r27 = fn_8015F790(r15);
        }
    } else {
        fn_800651A8();
        if (fn_800683D8() != 0) {
            r27 = 1;
        } else {
            fn_801B4544();
            if (fn_801B6320() == 8)
                r27 = 2;
        }
    }

    fn_80058F20(r29, &v2c);
    dummy = fn_80058E8C(r29);

    if (r28 == 1) {
        o = *(void **)r31;
        ((void (*)(void *, void *))(*(char ***)o)[6])(r31, &v14);
        fn_8015DDBC(r15, &v44, &v14, &v2c, r27);
    } else if (r28 == 2) {
        fn_8004BDB4(&v44, &v20);
    } else {
        fn_80059BA8(&v8, &v20, &v2c);
        v8.z = lbl_80558774;
        t = PSVECMag(&v8);
        if (t < lbl_805587B4) {
            v8.x = lbl_80558774;
            v8.z = lbl_80558780;
        }
        PSVECNormalize(&v8, &v8);
        fn_8004BDB4(&v38, &v44);
        PSVECAdd(&v38, &v8, &v38);
        v44 = v38;
    }

    fn_8015D6A0(r15, r27, &v44);
    fn_8015DD14(r15, r27);

    f31 = lbl_805587B8;
    f30 = lbl_805587BC;
    if (fn_8015B37C(r15) != 0) {
        fn_8015D634(r15, 0xf, lbl_805587C0);
        fn_8015D658(r15, 0xf, f31);
        fn_8015D67C(r15, 0xf, f30);
    }
    if (fn_8015B384(r15) != 0) {
        fn_8015D634(r15, 0x10, lbl_805587C0);
        fn_8015D658(r15, 0x10, f31);
        fn_8015D67C(r15, 0x10, f30);
    }
}
