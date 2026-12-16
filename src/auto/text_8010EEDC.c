// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;
typedef struct Vec3f { float x, y, z; } Vec3f;
typedef struct Node8010EEDC Node8010EEDC;
typedef struct Cmd8010EEDC Cmd8010EEDC;
typedef struct Obj8010EEDC Obj8010EEDC;
struct Node8010EEDC {
    int state;               /* 0x0 */
    char pad4[8];            /* 0x4 */
    unsigned char d1[0xc];   /* 0xc */
    unsigned char d2[0xc];   /* 0x18 */
    int key;                 /* 0x24 */
    Obj8010EEDC *owner;      /* 0x28 */
    int field2c;             /* 0x2c */
    int field30;             /* 0x30 */
    int field34;             /* 0x34 */
    int field38;             /* 0x38 */
    int field3c;             /* 0x3c */
};
struct Cmd8010EEDC {
    int field0;              /* 0x0 */
    unsigned char b[0xc];    /* 0x4 */
    unsigned char c[0xc];    /* 0x10 */
    int id;                  /* 0x1c */
    Obj8010EEDC *mgr;        /* 0x20 */
    int field24;             /* 0x24 */
    int field28;             /* 0x28 */
    int field2c;             /* 0x2c */
    int field30;             /* 0x30 */
};
struct Obj8010EEDC {
    int count;               /* 0x0 */
    char pad4[0x102c];
    int field2c;             /* 0x2c */
    char pad30[0x1004];
    Node8010EEDC *freeList;  /* 0x1034 */
    Node8010EEDC *refList;   /* 0x1038 */
};
extern void *fn_8010F5BC(void *self, int id);
extern Node8010EEDC *fn_8010F4C0(Obj8010EEDC *self);
extern int fn_8010C838(Obj8010EEDC *l);
extern void fn_8010B734(float *out, void *src);
extern int fn_8010AEE8(Obj8010EEDC *self, float *v);
extern int fn_8010B2C8(Obj8010EEDC *self, float *v);
extern int fn_8010F600(Obj8010EEDC *self, void *a, void *b);
extern void fn_8010B818(void *d, void *s);
extern char lbl_804972A4[];
extern char lbl_80497281[];
extern const float lbl_8055A280;
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern float FrSqrt__Q24nw4r4mathFf(float);
