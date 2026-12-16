// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *fn_801009C0(void *p);
extern void *fn_800FBB6C(void *p);
extern void *fn_80336DCC(void **p, const char *name);
extern void fn_80338664(void *self, float x, float y, float z);
extern void fn_80104EE0(void *out, void *arg);
extern void fn_80104F90(void *out, void *arg);
extern void fn_8007E818(void *self, void *v);
extern void fn_8007E914(void *self, void *v);
extern void fn_8007EA00(void *self, void *v);
extern void fn_800FB8A8(void *p);
extern void fn_800FB8B0(void *p);
extern char lbl_804661C8[];
extern float lbl_8055A338, lbl_8055A3C0, lbl_8055A3C4, lbl_8055A364, lbl_8055A3C8;
extern float lbl_8055A3CC, lbl_8055A3D0, lbl_8055A3D4, lbl_80555910, lbl_80555914;
extern float lbl_80555918, lbl_8055A39C;
extern double cos(double);
extern int fn_801011B8(void *p);

typedef struct {
    float x, y, z;
} Vec3;

typedef struct {
    void *a, *b, *c;
} Blob3;

void fn_8011AE90(char *self)
{
    void *obj;
    float f30, f29, f31;
    float f5, f6, f4;
    float f2, f0, f1, f3;
    unsigned char mode;
    int idx;
    void *v;
    void *entry;
    Vec3 va;
    Vec3 out;

    obj = *(void **)(self + 0xaf0);
    if (obj == 0)
        return;
    if (((int (*)(void *))(*(void ***)obj)[0xd])(obj) == 0)
        return;
    if (*(unsigned char *)(self + 0xb0c) == 0)
        return;
    mode = *(unsigned char *)(self + 0xee8);
    f5 = lbl_8055A338;
    f6 = lbl_8055A3C0;
    f31 = lbl_8055A3C4;
    switch (mode) {
    case 0:
        f5 = lbl_8055A364;
        f6 = lbl_8055A3C8;
        f31 = lbl_8055A3CC;
        break;
    case 1:
        f6 = lbl_8055A3D0;
        f31 = lbl_8055A3CC;
        break;
    }
    f2 = *(float *)(self + 0xb04);
    f1 = *(float *)(self + 0xb00);
    f0 = lbl_8055A3D4;
    f4 = f2 / f1;
    f3 = lbl_8055A338;
    f1 = lbl_80555914;
    f2 = lbl_80555910;
    f30 = f3 - f4;
    f1 = f1 - f2;
    f0 = f0 * f5;
    f2 = f30 * f1 + f2;
    f1 = f0 * f30;
    f29 = f6 * f2;
    f1 = cos(f30 * f1);
    f0 = lbl_80555918;
    f0 = f0 - f31;
    f3 = lbl_8055A39C;
    f1 = f3 - f3 * f1;
    f0 = f30 * f0 + f31;
    va.x = f3;
    va.y = f3;
    va.z = f3;
    out.x = f3;
    out.y = f3;
    out.z = f3;
    f29 = f29 * f1;
    f0 = f3 + f0;
    f29 = f29 + f0;

    idx = 0x33;
    v = fn_800FBB6C(fn_801009C0(*(void **)(self + 0xaf0)));
    entry = fn_80336DCC(&v, lbl_804661C8 + idx);
    fn_80338664(&out, f3, f29, f3);
    idx = 0xe7;
    (void)entry;
    v = fn_800FBB6C(fn_801009C0(*(void **)(self + 0xaf0)));
    entry = fn_80336DCC(&v, lbl_804661C8 + idx);
    fn_80338664(&out, f3, f29, f3);
    idx = 0xef;
    (void)entry;
    v = fn_800FBB6C(fn_801009C0(*(void **)(self + 0xaf0)));
    entry = fn_80336DCC(&v, lbl_804661C8 + idx);
    fn_80338664(&out, f3, f29, f3);
    (void)entry;

    fn_80104EE0(&va, *(void **)(self + 0xaf0));
    fn_80104F90(&out, *(void **)(self + 0xaf0));
    fn_8007E818((char *)fn_801009C0(*(void **)(self + 0xaf0)) + 4, &va);
    fn_8007E914((char *)fn_801009C0(*(void **)(self + 0xaf0)) + 4, &out);
    fn_8007EA00((char *)fn_801009C0(*(void **)(self + 0xaf0)) + 4, &out);
    fn_800FB8A8(fn_801009C0(*(void **)(self + 0xaf0)));
    fn_800FB8B0(fn_801009C0(*(void **)(self + 0xaf0)));
}
