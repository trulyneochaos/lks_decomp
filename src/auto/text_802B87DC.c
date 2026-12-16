// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Copy4 {
    unsigned int a;
    unsigned int b;
};

extern unsigned char lbl_80483898[];
extern char lbl_804846C[];
extern void fn_802B8BF0(int, int, int, int);
extern unsigned int fn_800721E4(void *);
extern unsigned int fn_800721DC(void *);
extern void GXSetNumTexGens(int);
extern void GXClearVtxDesc(void);
extern void GXInvalidateVtxCache(void);
extern void GXSetLineWidth(int, int);
extern void GXSetPointSize(int, int);
extern void GXEnableTexOffsets(int, int, int);
extern void GXSetCurrentMtx(int);
extern void GXSetCoPlanar(int);
extern void GXSetCullMode(int);
extern void GXSetClipMode(int);
extern void GXSetScissor(unsigned long, unsigned long, unsigned long, unsigned long);
extern void GXSetScissorBoxOffset(int, int);
extern void GXSetZTexture(int, int, int);
extern void GXInvalidateTexAll(void);
extern void GXSetNumChans(int);
extern void GXSetChanCtrl(int, int, int, int, int, int, int);
extern void GXSetTevOrder(int, int, int, int);
extern void GXSetNumTevStages(int);
extern void GXSetTevOp(int, int);
extern void GXSetAlphaCompare(int, int, int, int, int);
extern void GXSetTevKColorSel(int, int);
extern void GXSetTevKAlphaSel(int, int);
extern void GXSetTevSwapMode(int, int, int);
extern void GXSetTevSwapModeTable(int, int, int, int, int);
extern void GXSetTevDirect(int);
extern void GXSetNumIndStages(int);
extern void GXSetIndTexCoordScale(int, int, int);
extern void GXSetCopyClamp(int);
extern void GXSetDispCopyGamma(int);
extern void GXSetDispCopyFrame2Field(int);
extern void GXClearBoundingBox(void);
#pragma use_lmw_stmw on
void fn_802B87DC(void)
{
    unsigned char *base = lbl_80483898;
    unsigned int texmap[8];
    unsigned int texcoord[8];
    unsigned int channel[8];
    unsigned int stage[8];
    unsigned int indstage[8];
    unsigned int scissor[2];
    int i;
    unsigned short a, b;

    for (i = 0; i < 8; i++) {
        texcoord[i] = *(unsigned int *)(base + 0x20 + i * 8 + 4);
        texmap[i] = *(unsigned int *)(base + 0x40 + i * 8 + 4);
        channel[i] = *(unsigned int *)(base + 0x60 + i * 8 + 4);
    }
    {
        unsigned int *src = (unsigned int *)(base + 0x90);
        unsigned int *dst = scissor;

        for (i = 0; i < 8; i++) {
            dst[i] = src[i * 2 + 1];
        }
    }
    {
        int n = 0;
        int off = 0;

        while (n < 8) {
            fn_802B8BF0(texcoord[off], 1, texmap[off], 0x3c);
            n++;
            off++;
        }
    }
    GXSetNumTexGens(0);
    GXClearVtxDesc();
    GXInvalidateVtxCache();
    GXSetLineWidth(6, 0);
    GXSetPointSize(6, 0);
    for (i = 0; i < 8; i++) {
        GXEnableTexOffsets(i, 0, 0);
    }
    GXSetCurrentMtx(0);
    GXSetCoPlanar(0);
    GXSetCullMode(0);
    GXSetClipMode(0);
    a = (unsigned short)fn_800721E4(lbl_804846C);
    b = (unsigned short)fn_800721DC(lbl_804846C);
    GXSetScissor(0, 0, b, a);
    GXSetScissorBoxOffset(0, 0);
    GXSetZTexture(0, 0x11, 0);
    GXInvalidateTexAll();
    GXSetNumChans(0);
    GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
    GXSetChanCtrl(5, 0, 0, 1, 0, 0, 2);
    for (i = 0; i < 8; i++) {
        GXSetTevOrder(stage[i], texcoord[i], texmap[i], 4);
    }
    for (i = 8; i < 0x10; i++) {
        GXSetTevOrder(stage[i], 0xff, 0xff, 0xff);
    }
    GXSetNumTevStages(1);
    GXSetTevOp(0, 3);
    GXSetAlphaCompare(7, 0, 0, 7, 0);
    GXSetZTexture(0, 0x11, 0);
    for (i = 0; i < 0x10; i++) {
        GXSetTevKColorSel(i, 6);
        GXSetTevKAlphaSel(i, 0);
        GXSetTevSwapMode(i, 0, 0);
    }
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetTevSwapModeTable(1, 0, 0, 0, 3);
    GXSetTevSwapModeTable(2, 1, 1, 1, 3);
    GXSetTevSwapModeTable(3, 2, 2, 2, 3);
    for (i = 0; i < 0x10; i++) {
        GXSetTevDirect(i);
    }
    GXSetNumIndStages(0);
    for (i = 0; i < 4; i++) {
        GXSetIndTexCoordScale(i, 0, 0);
    }
    GXSetCopyClamp(3);
    GXSetDispCopyGamma(0);
    GXSetDispCopyFrame2Field(0);
    GXClearBoundingBox();
}
