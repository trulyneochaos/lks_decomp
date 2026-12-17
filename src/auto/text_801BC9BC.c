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
