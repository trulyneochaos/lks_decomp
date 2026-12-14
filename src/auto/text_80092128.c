// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void GXSetPixelFmt(int, int);
void GXSetCopyClear(void *, unsigned long);
void *fn_800721C0(void *);
void GXSetDispCopySrc(unsigned short, unsigned short, unsigned short, unsigned short);
void GXSetDispCopyDst(unsigned short, unsigned short);
void GXSetDispCopyYScale(float);
void GXCopyDisp(void *, int);
unsigned short GXGetYScaleFactor(unsigned short, unsigned short);
void GXDrawDone(void);
void GXSetColorUpdate(int);
void fn_803215B0(void *, int, int);
void fn_80090DF8(void *);
void GXSetCullMode(int);
void GXSetZMode(int, int, int);
extern unsigned char lbl_80557660[];
extern unsigned char lbl_8055766C[];
extern float lbl_80558D00;
extern char lbl_804D846C[];
void fn_80092128(unsigned char *self, unsigned char *arg) {
    unsigned short w1;
    unsigned short h1;
    unsigned char *buf;
    float scale;
    unsigned short yscale;
    unsigned char clear[4];
    unsigned char col[4];

    if (arg != 0) {
        w1 = *(unsigned short *)(self + 0xc);
        h1 = *(unsigned short *)(self + 0xa);
        buf = *(unsigned char **)(self + 0x10);
        GXSetPixelFmt(1, 0);
        clear[0] = lbl_80557660[0];
        clear[1] = lbl_80557660[1];
        clear[2] = lbl_80557660[2];
        clear[3] = lbl_80557660[3];
        GXSetCopyClear(clear, 0xffffff);
        buf = fn_800721C0(lbl_804D846C);
        GXSetDispCopySrc(0, *(unsigned short *)(buf + 4), *(unsigned short *)(buf + 6), 0);
        GXSetDispCopyDst(h1, w1);
        GXSetDispCopyYScale(lbl_80558D00);
        GXCopyDisp(buf, 1);
        scale = GXGetYScaleFactor(*(unsigned short *)(buf + 6), *(unsigned short *)(buf + 8));
        GXSetDispCopyYScale(scale);
        yscale = (unsigned short)scale;
        GXSetDispCopySrc(0, *(unsigned short *)(buf + 4), *(unsigned short *)(buf + 6), 0);
        GXSetDispCopyDst(*(unsigned short *)(buf + 4), yscale);
        GXDrawDone();
        GXSetPixelFmt(0, 0);
        GXSetColorUpdate(1);
        fn_803215B0(*(void **)arg, 1, 4);
        col[0] = self[0x3b];
        col[1] = self[0x3b];
        col[2] = self[0x3b];
        col[3] = 0xff;
        *(unsigned int *)col = *(unsigned int *)col;
        fn_80090DF8(col);
        if (lbl_8055766C[0] == 0) {
            GXSetCullMode(0);
        } else {
            GXSetCullMode(1);
        }
        GXSetZMode(1, 3, 1);
    }
}
