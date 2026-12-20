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
typedef union { u8 u8; u16 u16; u32 u32; float f32; } PPCWGPipe;
volatile PPCWGPipe GXWGFifo DECL_ADDRESS(0xCC008000);
typedef float Mtx[3][4];
typedef float Vec[3];
typedef struct { u32 dummy[8]; } GXTexObj;
typedef struct { float a, b, c, d; } UV4;
typedef struct {
    u8 active;
    char pad1[3];
    Mtx m;
    Vec pos;
    char pad2[0x4c - 0x40];
    u8 r, g, b, a;
} Part;
typedef struct {
    int pad0;
    Part *parts;
    u32 count;
    char pad1[0x18 - 0xc];
    Vec trans;
    char pad2[0x28 - 0x24];
    Vec scale;
    char pad3[0x48 - 0x34];
    GXTexObj tex;
    float s;
    char pad5[0x84 - 0x6c];
    int mode;
} Eff;
extern void fn_80059E4C(void);
extern char *fn_80095E60(void);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80498D7C[], lbl_80498D54[];
extern float lbl_8055E7AC, lbl_8055E7B0, lbl_8055E7F4, lbl_8055E800;
extern void fn_8008A1FC(void *, Mtx);
extern void fn_803C21AC(GXTexObj *, int, int);
extern void fn_803433A8(u8, u8, u8, u8);
extern void fn_803433C0(float, float);
extern void GXSetNumTevStages(int);
extern void GXSetNumTexGens(int);
extern void GXSetTevSwapModeTable(int, int, int, int, int);
extern void GXSetTevSwapMode(int, int, int);
extern void GXSetTevColorIn(int, int, int, int, int);
extern void GXSetTevAlphaIn(int, int, int, int, int);
extern void GXSetTevColorOp(int, int, int, int, int, int);
extern void GXSetTevAlphaOp(int, int, int, int, int, int);
extern void GXSetTevOrder(int, int, int, int);
extern void GXSetNumChans(int);
extern void GXSetChanCtrl(int, int, int, int, int, int, int);
extern void GXLoadTexObj(GXTexObj *, int);
extern void GXSetBlendMode(int, int, int, int);
extern void GXSetZMode(int, int, int);
extern void GXSetZCompLoc(int);
extern void GXSetCullMode(int);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void PSMTXIdentity(Mtx);
extern void PSMTXTransApply(Mtx, Mtx, float, float, float);
extern void PSMTXScaleApply(Mtx, Mtx, float, float, float);
extern void PSMTXScale(Mtx, float, float, float);
extern void PSMTXTrans(Mtx, float, float, float);
extern void PSMTXInverse(Mtx, Mtx);
extern void PSMTXConcat(Mtx, Mtx, Mtx);
extern void PSMTXMultVec(Mtx, Vec, Vec);
extern void GXLoadPosMtxImm(Mtx, int);
extern void GXLoadNrmMtxImm(Mtx, int);
extern void GXSetCurrentMtx(int);
extern void GXBegin(int, int, u16);

void fn_80342EF4(Eff *self) {
    Mtx view, base, scl, trn, inv, tmp2, tmp, fin;
    float uv[4];
    Vec v;
    char *cam;
    void *obj;
    Part *p;
    u32 i;
    if (self->parts == 0) return;
    fn_80059E4C();
    cam = fn_80095E60();
    obj = *(void **)(cam + 0x9c);
    if (*(int *)((char *)obj + 0x20) == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498D7C, 0x8c, lbl_80498D54);
    }
    fn_8008A1FC(obj, view);
    GXSetNumTevStages(1);
    GXSetNumTexGens(1);
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetTevSwapMode(0, 0, 0);
    GXSetTevColorIn(0, 15, 8, 10, 15);
    GXSetTevAlphaIn(0, 7, 4, 5, 7);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXSetTevOrder(0, 0, 0, 4);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 1, 1, 0, 0, 2);
    fn_803C21AC(&self->tex, 1, 1);
    GXLoadTexObj(&self->tex, 0);
    if (self->mode == 0) {
        GXSetBlendMode(1, 4, 5, 3);
    } else if (self->mode == 1) {
        GXSetBlendMode(1, 4, 1, 3);
    }
    GXSetZMode(1, 3, 0);
    GXSetZCompLoc(1);
    GXSetCullMode(0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(13, 1);
    GXSetVtxDesc(11, 1);
    GXSetVtxAttrFmt(7, 9, 1, 4, 0);
    GXSetVtxAttrFmt(7, 13, 1, 4, 0);
    GXSetVtxAttrFmt(7, 11, 1, 5, 0);
    uv[0] = lbl_8055E7AC;
    uv[1] = lbl_8055E7AC;
    uv[2] = lbl_8055E7B0;
    uv[3] = lbl_8055E7B0;
    PSMTXIdentity(base);
    PSMTXTransApply(base, base, lbl_8055E800, lbl_8055E800, lbl_8055E800);
    PSMTXScaleApply(base, base, self->scale[0], self->scale[1], self->scale[2]);
    PSMTXTransApply(base, base, self->trans[0], self->trans[1], self->trans[2]);
    PSMTXScale(scl, lbl_8055E7B0 * self->s, lbl_8055E7B0 * self->s, lbl_8055E7B0 * self->s);
    PSMTXTrans(trn, lbl_8055E7AC, lbl_8055E7AC, lbl_8055E7AC);
    PSMTXInverse(view, inv);
    inv[0][3] = lbl_8055E7AC;
    inv[1][3] = lbl_8055E7AC;
    inv[2][3] = lbl_8055E7AC;
    p = self->parts;
    for (i = 0; i < self->count; i++, p++) {
        if (p->active) {
            PSMTXMultVec(base, p->pos, v);
            PSMTXTrans(tmp, v[0], v[1], v[2]);
            PSMTXConcat(p->m, trn, tmp2);
            PSMTXConcat(scl, tmp2, tmp2);
            PSMTXConcat(inv, tmp2, tmp2);
            PSMTXConcat(tmp, tmp2, tmp2);
            PSMTXConcat(view, tmp2, fin);
            GXLoadPosMtxImm(fin, 0);
            GXLoadNrmMtxImm(fin, 0);
            GXSetCurrentMtx(0);
            GXBegin(0x80, 7, 4);
            GXWGFifo.f32 = lbl_8055E7F4;
            GXWGFifo.f32 = lbl_8055E7B0;
            GXWGFifo.f32 = lbl_8055E7AC;
            fn_803433A8(p->r, p->g, p->b, p->a);
            GXWGFifo.f32 = uv[0];
            GXWGFifo.f32 = uv[1];
            GXWGFifo.f32 = lbl_8055E7B0;
            GXWGFifo.f32 = lbl_8055E7B0;
            GXWGFifo.f32 = lbl_8055E7AC;
            fn_803433A8(p->r, p->g, p->b, p->a);
            fn_803433C0(uv[2], uv[1]);
            GXWGFifo.f32 = lbl_8055E7B0;
            GXWGFifo.f32 = lbl_8055E7F4;
            GXWGFifo.f32 = lbl_8055E7AC;
            fn_803433A8(p->r, p->g, p->b, p->a);
            fn_803433C0(uv[2], uv[3]);
            GXWGFifo.f32 = lbl_8055E7F4;
            GXWGFifo.f32 = lbl_8055E7F4;
            GXWGFifo.f32 = lbl_8055E7AC;
            fn_803433A8(p->r, p->g, p->b, p->a);
            GXWGFifo.f32 = uv[0];
            GXWGFifo.f32 = uv[3];
        }
    }
}
