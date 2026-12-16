// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef struct { float m[3][4]; } Mtx34_;

typedef struct {
    u32 field_0; /* 0x00 */
    u32 field_4; /* 0x04 */
    u32 field_8; /* 0x08 */
    u32 field_c; /* 0x0c */
} MdlView;

typedef struct {
    f32 scale[3]; /* 0x14 */
    f32 rot[3];   /* 0x20 */
} WMManip;

typedef struct {
    u8 pad0[0x4d8];
    Mtx34_ mtx;      /* 0x4d8 */
    u32 unk508;      /* 0x508 */
    u8 pad50c[0x860 - 0x50c];
    u32 field_860;   /* 0x860 */
} Self802494AC;

typedef struct {
    u32 count;      /* 0x00 */
    u16 field_6;    /* 0x06 */
    u8 pad4[0x14 - 8];
    f32 x, y, z;    /* 0x14 */
    f32 rx, ry, rz; /* 0x20 */
    u8 flags;       /* 0x2c */
} CallbackEntry;

typedef struct {
    u32 vtable;
    u8 p4, p5, p6, p7;
    u32 unk8;
    u32 unkc;
} GrpHead;

extern void PSMTXCopy(const Mtx34_ *src, Mtx34_ *dst);
extern void PSMTXConcat(const Mtx34_ *a, const Mtx34_ *b, Mtx34_ *o);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(Mtx34_ *m, f32 a, f32 b, f32 c);
extern void SetScale__Q34nw4r3g3d13WorldMtxManipFfff(WMManip *self, f32 x, f32 y, f32 z);
extern void fn_80116FE8(Mtx34_ *out, Self802494AC *self, Mtx34_ *m, CallbackEntry *cb);
extern void fn_801170F0(Mtx34_ *out, Self802494AC *self, Mtx34_ *m, CallbackEntry *cb);
extern int fn_80117BB4(Self802494AC *self);
extern int fn_80117AD0(Self802494AC *self);
extern void Panic__Q24nw4r2dbFPCciPCce(u32, const char *file, int line, const char *fmt, ...);

extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern const f32 lbl_8055CB10;
