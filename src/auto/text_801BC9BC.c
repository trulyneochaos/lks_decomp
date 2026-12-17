// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, a; } V4;

extern V4 *fn_8007C188(void *self);
extern unsigned int fn_80337CD8(void *lst);
extern V4 *fn_80337C4C(void *lst, unsigned int i);
extern void fn_8033560C(unsigned int *self, unsigned int idx, const unsigned int *val);
extern void fn_80333470(unsigned int *self, int sync);
extern void CalcView__Q34nw4r3g3d7ScnRootFv(void *self);
extern void CalcWorld__Q34nw4r3g3d7ScnRootFv(void *self);
extern void fn_80321174(void *self);
extern void fn_80321480(void *self);
extern void fn_803215DC(void *self);
extern void fn_803214E0(void *self);
extern void fn_80321548(void *self);
extern float fn_8007235C(float x);
extern void fn_80072554(V4 *m, const V3 *v, float f);
extern void fn_8007E818(void *self, const V3 *v);
extern void fn_8007E914(void *self, const V3 *v);
extern float fn_80451410(float x);
extern void fn_8007E994(void *self, float x, float y, float z);
extern void fn_8007EFE8(void *self);
extern float Atan2FIdx__Q24nw4r4mathFff(float y, float x);

extern char lbl_80497F78[];
extern char lbl_80497F58[];
extern char lbl_8049821F[];
extern char lbl_804981F9[];
extern char lbl_80554F0C[];
extern char lbl_80555E68[];
extern char lbl_80555E6C[];
extern float lbl_8055BA2C;
extern float lbl_8055BA30;
extern float lbl_8055BA34;
extern float lbl_8055BA38;
extern float lbl_8055BA50;
extern float lbl_8055BA54;
extern float lbl_8055BA58;
extern float lbl_8055BA5C;
extern float lbl_8055BA60;
extern float lbl_8055BA64;
extern float lbl_8055BA68;
extern float lbl_8055BA6C;
extern float lbl_8055BA70;
extern float lbl_8055BA74;
extern float lbl_80555E70;
extern float lbl_80555E74;
extern float lbl_80555E78;
extern float lbl_80555E7C;

typedef struct {
    void **vt;
    char pad[0x134];
} Entry;

typedef struct {
    Entry e[3];
    char pad1[0x18];
    unsigned char c0, c1, c2, c3, c4;
} Blob;

#pragma cplusplus on
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma cplusplus on
void fn_801BC9BC(char *self, V4 *arg, const V3 *pos, float f26)
{
    unsigned int i, n, q, idx;
    unsigned int tmp[2];
    char *p;

    if (self[0x32c4] != 0) {
        unsigned char b[4];
        b[0] = (unsigned char)((unsigned int)(unsigned char)self[0x32c0] * 0x50000000u / 0x51ec7ae1u);
        b[1] = (unsigned char)((unsigned int)(unsigned char)self[0x32c1] * 0x50000000u / 0x51ec7ae1u);
        b[2] = (unsigned char)((unsigned int)(unsigned char)self[0x32c2] * 0x50000000u / 0x51ec7ae1u);
        b[3] = (unsigned char)((unsigned int)(unsigned char)self[0x32c3] * 0x50000000u / 0x51ec7ae1u);
        if (*(int *)((char *)arg + 0xe4) == 0) {
            p = self;
            for (i = 0; i < 3; i++) {
                V4 *lst = fn_8007C188(p);
                n = fn_80337CD8(&lst);
                for (q = 0; q < n; q++) {
                    V4 *v = fn_80337C4C(&lst, q);
                    if (v == 0) {
                        Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, lbl_80554F0C, lbl_80555E68);
                    } else {
                        idx = (unsigned int)((char *)v + 0x3f0);
                        if (idx & 3)
                            Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x1d1, lbl_80497F58);
                        unsigned int tmp[2];
                        tmp[0] = idx;
                        tmp[1] = b[i];
                        fn_8033560C(tmp, 0, tmp + 1);
                        fn_80333470((unsigned int *)&v, 0);
                    }
                }
                ((void (*)(char *))((void **)(*(void **)p))[7])(p);
                ((void (*)(void *, int, void *))((void **)(*(void **)arg))[0xd])(arg, *(int *)((char *)arg + 0xe4), 0);
                p += 0x138;
            }
            CalcView__Q34nw4r3g3d7ScnRootFv(arg);
            fn_80321174(arg);
            fn_80321480(arg);
            fn_803215DC(arg);
            fn_803214E0(arg);
            fn_80321548(arg);
        }
    }
}
