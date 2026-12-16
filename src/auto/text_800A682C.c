// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern float lbl_804998E8[];
extern float lbl_80499908[];
extern const double lbl_80559298;
extern const float lbl_80559290;
extern const float lbl_80559284;
extern const float lbl_80559294;
extern const float lbl_805592A0;
extern const float lbl_805592A4;
extern void GXSetViewport(float, float, float, float, float, float);
extern void GXSetScissor(int, int, int, int);
extern void PSMTXIdentity(void *);
extern void GXLoadPosMtxImm(void *, unsigned int);
extern int VIGetTvFormat(void);
extern char *fn_800721C0(void *);
extern void C_MTXOrtho(void *, float, float, float, float, float, float);
extern void GXSetProjection(void *, int);
extern void GXSetCullMode(int);
extern void GXClearVtxDesc(void);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXSetVtxDesc(int, int);
extern void GXSetNumChans(int);
extern void GXSetNumTexGens(int);
extern void GXSetNumTevStages(int);
extern void GXSetTevOrder(int, int, int, int);
extern void GXSetTevOp(int, int);
extern void GXSetBlendMode(int, int, int, int);
extern void GXSetZMode(int, int, int);
extern void GXSetCurrentMtx(int);
extern void fn_800A73CC(void);
extern void fn_80434854(void);
void fn_800A682C(void)
{
    float ortho[16];
    float mtx[12];
    float rect1[8];
    float rect2[4];
    int unk[2];
    float aspect;
    float scale;
    float w;
    float h;
    int tv;
    int wide;
    int widescreen;
    char *vfunc;
    char *info;

    GXSetViewport(lbl_80559290, lbl_80559290, lbl_805592A0, lbl_805592A4, lbl_80559290, lbl_80559284);
    GXSetScissor(0, 0, 640, 480);
    PSMTXIdentity(mtx);
    GXLoadPosMtxImm(mtx, 3);

    unk[0] = 0;
    unk[1] = 0;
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
    C_MTXOrtho(ortho, -w, w, -h, h, lbl_80559290, lbl_80559294);
    GXSetProjection(ortho, 1);
    GXSetCullMode(0);
    GXClearVtxDesc();
    GXSetVtxAttrFmt(4, 9, 0, 4, 0);
    GXSetVtxAttrFmt(4, 0xb, 0, 1, 0);
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xb, 1);
    GXSetNumChans(1);
    GXSetNumTexGens(0);
    GXSetNumTevStages(1);
    GXSetTevOrder(0, 0xff, 0xff, 4);
    GXSetTevOp(0, 4);
    GXSetBlendMode(0, 0, 0, 0);
    GXSetZMode(1, 3, 1);
    GXSetCurrentMtx(3);
    fn_800A73CC();
    GXClearVtxDesc();
    GXSetVtxAttrFmt(4, 9, 0, 4, 0);
    GXSetVtxAttrFmt(4, 0xb, 0, 1, 0);
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xb, 1);
    fn_80434854();
}
