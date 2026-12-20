#ifndef DECL_ADDRESS
#ifdef __MWERKS__
#define DECL_ADDRESS(addr) : (addr)
#else
#define DECL_ADDRESS(addr)
#endif
#endif
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef struct { u8 r, g, b, a; } GXColor;
typedef struct { u32 dummy[8]; } GXTexObj;
typedef union { u8 u8; u16 u16; u32 u32; float f32; s16 s16; } PPCWGPipe;
volatile PPCWGPipe GXWGFifo DECL_ADDRESS(0xCC008000);
static void GXPosition2s16(const s16 x, const s16 y) {
    GXWGFifo.s16 = x;
    GXWGFifo.s16 = y;
}
static void GXTexCoord2s16(const s16 x, const s16 y) {
    GXWGFifo.s16 = x;
    GXWGFifo.s16 = y;
}
typedef float Mtx[3][4];
typedef float Mtx44[4][4];
typedef struct { float f[2][2][2]; } T50;
typedef struct { float f[2][2]; } T40;
typedef struct { char pad[0x3c]; u8 flag; } Cfg;
typedef struct { char pad[0xe]; u16 w; u16 h; } Sz;
extern void *lbl_8055768C;
extern u8 lbl_805592B8, lbl_805592B9, lbl_805592BA;
extern T50 lbl_804998E8;
extern T40 lbl_80499908;
extern Cfg lbl_804D846C;
extern Sz *fn_800721C0(Cfg *);
extern float lbl_80559290, lbl_80559294;
extern void *TPLGetGXTexObjFromPalette(void *, GXTexObj *, int);
extern void GXClearVtxDesc(void);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXSetVtxDesc(int, int);
extern void GXSetNumChans(int);
extern void GXSetChanCtrl(int, int, int, int, int, int, int);
extern void GXSetNumTexGens(int);
extern void GXSetTexCoordGen2(int, int, int, int, int, int);
extern void GXSetNumTevStages(int);
extern void GXSetTevColor(int, GXColor);
extern void GXSetTevOrder(int, int, int, int);
extern void GXSetTevColorIn(int, int, int, int, int);
extern void GXSetTevColorOp(int, int, int, int, int, int);
extern void GXSetTevAlphaIn(int, int, int, int, int);
extern void GXSetTevAlphaOp(int, int, int, int, int, int);
extern void GXSetBlendMode(int, int, int, int);
extern void GXSetZMode(int, int, int);
extern void PSMTXIdentity(Mtx);
extern void GXLoadPosMtxImm(Mtx, int);
extern u32 VIGetTvFormat(void);
extern void C_MTXOrtho(Mtx44, float, float, float, float, float, float);
extern void GXSetProjection(Mtx44, int);
extern void GXSetCurrentMtx(int);
extern void GXLoadTexObj(GXTexObj *, int);
extern void GXBegin(int, int, u16);

void fn_800A6F24(u8 alpha) {
    GXColor col;
    Mtx mtx;
    Mtx44 proj;
    GXTexObj tex;
    T50 t50;
    T40 t40;
    float s[2];
    Sz *sz;
    int tv, wide, x;
    float fw, fh;
    if (lbl_8055768C == 0) return;
    GXClearVtxDesc();
    GXSetVtxAttrFmt(5, 9, 0, 3, 0);
    GXSetVtxAttrFmt(5, 13, 1, 3, 0);
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(13, 1);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 1, 1, 0, 0, 2, 0);
    GXSetNumTexGens(1);
    GXSetTexCoordGen2(0, 1, 4, 60, 0, 125);
    GXSetNumTevStages(1);
    col.r = lbl_805592B8;
    col.g = lbl_805592B9;
    col.b = lbl_805592BA;
    col.a = alpha;
    GXSetTevColor(1, col);
    GXSetTevOrder(0, 0, 0, 255);
    GXSetTevColorIn(0, 15, 15, 15, 8);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 7, 1, 4, 7);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXSetBlendMode(1, 4, 5, 0);
    GXSetZMode(0, 3, 0);
    PSMTXIdentity(mtx);
    GXLoadPosMtxImm(mtx, 3);
    t50 = lbl_804998E8;
    t40 = lbl_80499908;
    s[0] = 0.0f;
    s[1] = 0.0f;
    wide = VIGetTvFormat() == 1;
    tv = wide;
    x = lbl_804D846C.flag != 0;
    sz = fn_800721C0(&lbl_804D846C);
    fw = (float)sz->w / t50.f[tv][x][0];
    fh = (float)sz->h / t50.f[tv][x][1];
    s[0] = fw * t40.f[x][0];
    s[1] = fh * t40.f[x][1];
    C_MTXOrtho(proj, s[1], -s[1], -s[0], s[0], lbl_80559290, lbl_80559294);
    GXSetProjection(proj, 1);
    GXSetCurrentMtx(3);
    TPLGetGXTexObjFromPalette(lbl_8055768C, &tex, 0);
    GXLoadTexObj(&tex, 0);
    x = -0x100;
    if (lbl_804D846C.flag != 0) x = -0x178;
    GXBegin(0x80, 5, 4);
    GXWGFifo.s16 = x; GXWGFifo.s16 = 0x84; GXWGFifo.s16 = 0; GXWGFifo.s16 = 1;
    GXWGFifo.s16 = x; GXWGFifo.s16 = 0xbc; GXWGFifo.s16 = 0; GXWGFifo.s16 = 0;
    GXWGFifo.s16 = x + 0x38; GXWGFifo.s16 = 0xbc; GXWGFifo.s16 = 1; GXWGFifo.s16 = 0;
    GXWGFifo.s16 = x + 0x38; GXWGFifo.s16 = 0x84; GXWGFifo.s16 = 1; GXWGFifo.s16 = 1;
}
