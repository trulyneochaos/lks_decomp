// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *GXInit(void *, unsigned long);
extern void GXSetViewport(float, float, float, float, float, float);
extern void GXSetScissor(unsigned long, unsigned long, unsigned long, unsigned long);
extern float GXGetYScaleFactor(unsigned short, unsigned short);
extern void GXSetDispCopyYScale(float);
extern void GXSetDispCopySrc(unsigned short, unsigned short, unsigned short, unsigned short);
extern void GXSetDispCopyDst(unsigned short, unsigned short);
extern void GXSetCopyFilter(int, const unsigned char (*)[2], int, const unsigned char *);
extern void GXSetPixelFmt(int, int);
extern void GXCopyDisp(void *, int);
extern void GXSetDispCopyGamma(int);
extern void GXDrawDone(void);
extern float lbl_80558900;
extern float lbl_80558904;
extern float lbl_80558908;
extern float lbl_8055890C;
extern float lbl_80558910;
extern double lbl_80558918;
void fn_800714E8(unsigned char *self)
{
    void *fifo;

    ((void (*)(unsigned char *, unsigned long))(*(void **)((unsigned char *)(*(void **)(self + 0x84)) + 0xc)))(self + 0x64, 4);
    *(void **)(self + 0x50) = (void *)4;
    fifo = GXInit(0, 4);
    *(void **)(self + 0x54) = fifo;
    if (self[0x3c] != 0) {
        GXSetViewport(lbl_80558904, lbl_80558904,
                      lbl_80558908, lbl_8055890C,
                      lbl_80558904, lbl_80558900);
        GXSetScissor(0, 0, 0x355, 0x1e0);
    } else {
        GXSetViewport(lbl_80558904, lbl_80558904,
                      lbl_80558910, lbl_8055890C,
                      lbl_80558904, lbl_80558900);
        GXSetScissor(0, 0, 0x280, 0x1e0);
    }
    GXSetDispCopyYScale(GXGetYScaleFactor(*(unsigned short *)(self + 6), *(unsigned short *)(self + 8)));
    GXSetDispCopySrc(0, 0, 0x280, 0x1e0);
    GXSetDispCopyDst(0x280, 0x1e0);
    GXSetCopyFilter(self[0x19], (const unsigned char (*)[2])(self + 0x1a), 1, self + 0x32);
    if (self[0x19] != 0) {
        GXSetViewport(lbl_80558904, lbl_80558904,
                      (float)*(unsigned short *)(self + 4) - lbl_80558918,
                      (float)*(unsigned short *)(self + 6) - lbl_80558918,
                      lbl_80558904, lbl_80558900);
    }
    if (self[0x19] != 0) {
        GXSetPixelFmt(2, 0);
    } else {
        GXSetPixelFmt(1, 0);
    }
    GXCopyDisp(*(void **)(self + 0x48), 1);
    GXSetDispCopyGamma(0);
    GXDrawDone();
}
