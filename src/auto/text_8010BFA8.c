// Code of main that had no source file yet: decomp.wtf gave it this one.

typedef struct Vec3 { float x, y, z; } Vec3;
typedef struct Obj8010BFA8 Obj8010BFA8;

struct Obj8010BFA8 {
    char pad_0x0[0x18];
    void *unk_0x18;
    char pad_0x1c[0x8];
    void *unk_0x24;
    char pad_0x28[0x18];
    char unk_0x40[0x10];
    char pad_0x50[0xc];
    char unk_0x5c[0x18];
    unsigned short unk_0x74;
    char pad_0x76[6];
    unsigned char unk_0x7c;
};
extern void OSReport(const char *fmt, ...);
extern char lbl_80465DE2[];
extern void *fn_802CCD2C(void *self);
extern void fn_802CCE18(void *self, void *src);
extern int fn_802CCDB0(void *self);
extern void fn_802CCD1C(void *self, unsigned short v);
extern void fn_8010CE20(void *out, void *p);
extern void fn_8010B734(void *out, void *src);

