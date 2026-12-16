// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_8015494C(void *, void *);
extern void *fn_8007C188(void *);
extern unsigned int fn_80337CD8(void *);
extern char *fn_80337C4C(void *, int);
extern int fn_80090AD4(void *, void *);
extern void *fn_80333878(void *, int);
extern void *fn_8007E62C(void *);
extern void fn_80317F38(void *, void *, int);
extern void *fn_80317AE4(void *);
extern void fn_803341C0(void *, int, void *);
extern unsigned short GXGetTexObjWidth(void *);
extern unsigned short GXGetTexObjHeight(void *);
extern void PSMTXIdentity(float *);
extern void PSMTXTransApply(float *, float *, float, float, float);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80497136[], lbl_8049711C[], lbl_80497F78[], lbl_80497F58[];
extern char lbl_8049832E[], lbl_80498308[], lbl_804982C2[], lbl_8049829C[];
extern char lbl_80554F0C[], lbl_80555B28[], lbl_80555B2C[];

struct S154C {
    char pad[0x1c];
    int key;
    char pad2;
    unsigned char x, y;
    char pad3[0x11];
};
struct S154B {
    char pad[0x20];
    char name[0x10];
    int w30, w34;
    unsigned int cnt;
    struct S154C *tab;
};
typedef struct S154 {
    int p0, p4;
    int a;
    int b;
    struct S154B *info;
    float pos[3];
} S154;
