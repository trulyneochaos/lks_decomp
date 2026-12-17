// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;
typedef struct Vec { f32 x, y, z; } Vec;
typedef struct Vec4 { f32 x, y, z, w; } Vec4;
typedef f32 Mtx[3][4];

typedef struct Obj800A17BC {
    u8 unk0[4];
    u8 unk4;
    u8 pad5[3];
    s32 unk8;
    f32 unkC[12];
    f32 unk3C[10];
    f32 unk64[10];
    f32 unk8C[106];
    Vec unk454[2];
    f32 unk46C[3];
    f32 unk478[5];
    f32 unk48C[5];
    Mtx unk4A0;
    s32 unk4D0;
    s32 unk4D4;
    s32 unk4D8;
    f32 unk4DC[4];
    f32 table[5];
} Obj800A17BC;

typedef struct Obj800A17BCEntry {
    u8 pad0[0x40];
    Vec pos;
    u8 pad4C[0x10];
} Obj800A17BCEntry;

extern f32 lbl_80559218, lbl_80559220, lbl_80559224, lbl_80559228, lbl_8055922C, lbl_80559230;
extern f32 lbl_80559234, lbl_80559238;
extern s32 lbl_80461730[5];
extern void fn_800A0C30(f32 *p);
extern void fn_800A0C4C(u8 *p);
extern void fn_800A0C90(Mtx m, const Vec *v, f32 s, f32 t);
extern void fn_800A0DE4(u8 *p);
extern void fn_800A0F84(u8 *p);
extern void fn_80072780(Vec *a, Vec *b);
extern int fn_8012EDDC(void);
extern void PSMTXMultVec(Mtx m, const Vec *src, Vec *dst);
extern void fn_800A17BC(Obj800A17BC *self, Vec *in, f32 val, f32 unused);
