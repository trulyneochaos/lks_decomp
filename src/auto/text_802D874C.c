// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { unsigned char b, g, r, a; } Color4u8;
typedef struct { float x, y, z; } Vec3;

void fn_802D874C(void *self)
{
    extern float lbl_8055DC8C;
    extern char lbl_804862B0[];
    extern void GXSetColorUpdate(int);
    extern void GXSetAlphaUpdate(int);
    extern void GXSetCullMode(int);
    extern void GXSetZMode(int, int, int);
    extern void GXSetAlphaCompare(int, int, int, int, int);
    extern void GXSetFog(int, float, float, float, float, unsigned char *);
    extern void PSMTXIdentity(float *);
    extern void PSMTXConcat(float *, float *, float *);
    extern void GXLoadPosMtxImm(float *, int);
    extern void GXSetCurrentMtx(int);
    extern void GXLoadTexMtxImm(float *, int, int);
    extern void GXSetTexCoordGen2(int, int, int, int, int, int);
    extern void GXSetNumChans(int);
    extern void GXSetNumTexGens(int);
    extern void GXSetNumTevStages(int);
    extern void GXSetTevSwapModeTable(int, int, int, int, int);
    extern void GXSetTevSwapMode(int, int, int);
    extern void GXSetTevOrder(int, int, int, int);
    extern void GXSetTevKAlphaSel(int, int);
    extern void GXSetTevColorIn(int, int, int, int, int);
    extern void GXSetTevColorOp(int, int, int, int, int, int);
    extern void GXSetTevAlphaIn(int, int, int, int, int);
    extern void GXSetTevAlphaOp(int, int, int, int, int, int);
    extern void GXSetBlendMode(int, int, int, int);
    extern void fn_8012FDE8(void);
    extern void fn_800F283C(void *, void *, int);
    extern void GXClearVtxDesc(void);
    extern void GXSetVtxDesc(int, int);
    extern void GXSetVtxAttrFmt(int, int, int, int, int);
    float mtx[16];
    float texMtx[16];
    unsigned char fog[4];

    GXSetColorUpdate(1);
    GXSetAlphaUpdate(0);
    GXSetCullMode(0);
    GXSetZMode(1, 3, 0);
    GXSetAlphaCompare(7, 0, 7, 0, 0);
    *(int *)fog = -1;
    GXSetFog(0, lbl_8055DC8C, lbl_8055DC8C, lbl_8055DC8C, lbl_8055DC8C, fog);
    PSMTXIdentity(mtx);
    PSMTXConcat(*(float **)self, mtx, mtx);
    GXLoadPosMtxImm(mtx, 0);
    GXSetCurrentMtx(0);
    PSMTXIdentity(texMtx);
    GXLoadTexMtxImm(texMtx, 0x1e, 1);
    GXSetTexCoordGen2(0, 1, 4, 0x1e, 0, 0x7d);
    GXSetNumChans(1);
    GXSetNumTexGens(1);
    GXSetNumTevStages(1);
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetTevSwapMode(0, 0, 0);
    GXSetTevOrder(0, 0, 0, 0xff);
    GXSetTevKAlphaSel(0, 0);
    GXSetTevColorIn(0, 0xf, 0xf, 0xf, 0xf);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 7, 7, 7, 5);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXSetBlendMode(1, 0, 2, 0);
    fn_8012FDE8();
    fn_800F283C(lbl_804862B0 + 5, 0, 1);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xd, 1);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xd, 1, 4, 0);
}
