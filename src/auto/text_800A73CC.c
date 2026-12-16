// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804D846C[];
extern int lbl_804998E8[];
extern int lbl_80499908[];
extern const double lbl_80559298;

extern void GXClearVtxDesc(void);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXSetVtxDesc(int, int);
extern void GXSetChanCtrl(int, int, int, int, int, int, int);
extern int VIGetTvFormat(void);
extern char *fn_800721C0(void *);
extern void GXBegin(int, int, int);
extern float lbl_805592BC;
extern float lbl_805592C0;
extern float lbl_805592C4;
extern float lbl_805592C8;
void fn_800A73CC(void)
{
    float tri[32];
    float rect1[8];
    float rect2[4];
    float aspect;
    float scale;
    float w;
    float h;
    float x0, x1, y0, y1;
    int tv;
    int wide;
    int widescreen;
    char *info;
    int i;

    GXClearVtxDesc();
    GXSetVtxAttrFmt(4, 9, 0, 4, 0);
    GXSetVtxAttrFmt(4, 0xb, 0, 1, 0);
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xb, 1);
    GXSetChanCtrl(4, 0, 1, 1, 1, 0, 2);

    {
        int *a = (int *)0x804998E8;
        int *b = (int *)0x80499908;
        ((int *)rect1)[0] = a[0];
        ((int *)rect1)[1] = a[1];
        ((int *)rect1)[2] = a[2];
        ((int *)rect1)[3] = a[3];
        ((int *)rect1)[4] = a[4];
        ((int *)rect1)[5] = a[5];
        ((int *)rect1)[6] = a[6];
        ((int *)rect1)[7] = a[7];
        ((int *)rect2)[0] = b[0];
        ((int *)rect2)[1] = b[1];
        ((int *)rect2)[2] = b[2];
        ((int *)rect2)[3] = b[3];
    }

    tri[0] = lbl_805592BC;
    tri[1] = lbl_805592BC;
    tri[2] = lbl_805592C0;

    tv = VIGetTvFormat();
    if (tv == 1) {
        wide = 1;
    } else {
        wide = 0;
    }
    if (lbl_804D846C[0x3c] == 0) {
        widescreen = 0;
    } else {
        widescreen = 1;
    }

    info = fn_800721C0(lbl_804D846C);
    aspect = (float)((double)*(unsigned short *)(info + 0xe) - lbl_80559298) / rect1[wide * 4];
    scale = (float)((double)*(unsigned short *)(info + 0x10) - lbl_80559298) / rect1[wide * 4 + 1];

    w = aspect * rect2[widescreen * 2];
    h = scale * rect2[widescreen * 2 + 1];

    if (lbl_804D846C[0x3c] != 0) {
        tri[2] = lbl_805592C4;
    }

    x0 = -w;
    x1 = -h;
    y0 = h + tri[2];
    y1 = w + tri[1];
    tri[8 + 0] = x0;
    tri[8 + 1] = x1;
    tri[8 + 2] = y0;
    tri[8 + 3] = x1;
    tri[8 + 4] = y0;
    tri[8 + 5] = x0;
    tri[8 + 6] = x1;
    tri[8 + 7] = x0;
    tri[8 + 8] = y0;
    tri[8 + 9] = y1;
    tri[8 + 10] = x1;
    tri[8 + 11] = y1;
    tri[8 + 12] = x1;
    tri[8 + 13] = y0;
    tri[8 + 14] = x1;
    tri[8 + 15] = x0;
    tri[8 + 16] = y1;
    tri[8 + 17] = x1;
    tri[8 + 18] = y0;
    tri[8 + 19] = x1;
    tri[8 + 20] = y0;
    tri[8 + 21] = x0;
    tri[8 + 22] = x0;
    tri[8 + 23] = y0;
    tri[8 + 24] = x0;
    tri[8 + 25] = y1;
    tri[8 + 26] = x1;
    tri[8 + 27] = y1;
    tri[8 + 28] = x1;
    tri[8 + 29] = y0;
    tri[8 + 30] = x1;
    tri[8 + 31] = x0;

    GXBegin(0x80, 4, 4);
    for (i = 0; i < 4; i++) {
        tri[i * 4] = tri[8 + i * 2];
        tri[i * 4 + 1] = tri[8 + i * 2 + 1];
    }
}
