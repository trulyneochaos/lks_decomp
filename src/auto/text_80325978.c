// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

typedef struct TexCoordScale2
{
    u8 u;
    u8 v;
    u8 w;
    u8 h;
    u16 texU;
    u16 texV;
} TexCoordScale2;

typedef struct G3DState
{
    u8 field_0x0;
    u8 numTexGens;
    u8 numChans;
    u8 numTevs;
    u32 field_0x4;
    u32 field_0x8;
    u32 field_0xc;
    u32 field_0x10;
    u32 field_0x14;
    u32 field_0x18;
    u8 pad[0x58 - 0x1c];
    u8 field_0x58[8];
    u8 field_0x60;
    u8 pad2[3];
    u8 texMtxIdx[8];
    TexCoordScale2 tcScale[8];
    u8 pad3[0x210 - 0xe4];
    int texMtxObj[8];
    u32 field_0x230;
    int field_0x234;
    int field_0x238;
    int field_0x23c;
} G3DState;

typedef struct ResShpObj
{
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_0xc;
    u32 field_0x10;
    u32 field_0x14;
    u32 field_0x18;
    u32 field_0x1c;
    u32 field_0x20;
    u32 field_0x24;
    u32 field_0x28;
    u32 field_0x2c;
    u32 field_0x30;
} ResShpObj;

extern u8 lbl_804E17C0[];
extern u8 lbl_80557C30;
extern u8 lbl_80557C34;
extern char lbl_804983C2[];
extern char lbl_804983A8[];
extern char lbl_8048C9C8[];
extern char lbl_805550C8[];
extern char lbl_80556C30[];
extern char lbl_804E6D58[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *fmt, ...);
extern void GXLoadPosMtxImm(const void *mtx, u32 id);
extern void GXLoadNrmMtxImm(const void *mtx, u32 id);
extern void GXLoadPosMtxIndx(u16 id, u32 ptr);
extern void GXLoadNrmMtxIndx3x3(u16 id, u32 ptr);
extern void GDSetTexCoordScale2__Q34nw4r3g3d4fifoF13_GXTexCoordIDUsUcUcUsUcUc(u8, u16, u8, u8, u16, u8, u8);
extern void GDSetGenMode2__Q34nw4r3g3d4fifoFUcUcUcUc11_GXCullMode(u8, u8, u8, u8, int);
extern void GDLoadTexMtxImm3x3__Q34nw4r3g3d4fifoFRCQ34nw4r4math5MTX33Ul(char *m, u32 id);
extern void GDResetCurrentMtx__Q34nw4r3g3d4fifoFv(void);
extern void GDSetCurrentMtx__Q34nw4r3g3d4fifoFPCUl(const u32 *p);
extern char *fn_80325DE4(int idx);
extern void fn_802F3DC8(u32 *self);
extern void fn_80339220(void *p, int useGX);
