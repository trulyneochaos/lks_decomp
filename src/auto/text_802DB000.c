#ifndef DECL_ADDRESS
#ifdef __MWERKS__
#define DECL_ADDRESS(addr) : (addr)
#else
#define DECL_ADDRESS(addr)
#endif
#endif
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec3 { float x, y, z; } Vec3;
typedef Vec3 Vec;
typedef struct Mtx44 { float m[4][4]; } Mtx44;
typedef struct Col4 { unsigned char r, g, b, a; } Col4;

#pragma push
#pragma paired on
#pragma ppc_ps on
typedef float v2sf __attribute__((mode(V2SF)));
#pragma pop

static inline void vsub3(float *o, const float *a, const float *b)
{
    ((v2sf *)o)[0] = ((const v2sf *)a)[0] - ((const v2sf *)b)[0];
    ((v2sf *)o)[1] = ((const v2sf *)a)[1] - ((const v2sf *)b)[1];
}

static inline void vscale3(float *o, const float *a, float s)
{
#ifdef __MWERKS__
    ((v2sf *)o)[0] = ((const v2sf *)a)[0] * (v2sf)s;
    ((v2sf *)o)[1] = ((const v2sf *)a)[1] * (v2sf)s;
#else
    ((v2sf *)o)[0] = ((const v2sf *)a)[0] * (v2sf){s, s};
    ((v2sf *)o)[1] = ((const v2sf *)a)[1] * (v2sf){s, s};
#endif
}

static inline void vadd3(float *o, const float *a, const float *b)
{
    ((v2sf *)o)[0] = ((const v2sf *)a)[0] + ((const v2sf *)b)[0];
    ((v2sf *)o)[1] = ((const v2sf *)a)[1] + ((const v2sf *)b)[1];
}

static inline void vld3(float *o, const float *a)
{
    ((v2sf *)o)[0] = ((const v2sf *)a)[0];
    ((v2sf *)o)[1] = ((const v2sf *)a)[1];
    o[2] = a[2];
}

static inline void vst3(float *o, const float *a)
{
    ((v2sf *)o)[0] = ((const v2sf *)a)[0];
    ((v2sf *)o)[1] = ((const v2sf *)a)[1];
    o[2] = a[2];
}

typedef struct Part { unsigned char flag[4]; int delay; float pos[3]; float unk18; float vx, vy, vz; } Part;
volatile float GXWGFifoPosition DECL_ADDRESS(0xCC008000);
volatile unsigned char GXWGFifoColor DECL_ADDRESS(0xCC008000);

extern void GXSetColorUpdate(int);
extern void GXSetCullMode(int);
extern void GXSetZMode(int, int, int);
extern void GXSetAlphaCompare(int, int, int, int, int);
extern void GXSetLineWidth(int, int);
extern void PSMTXIdentity(Mtx44 *);
extern void PSMTXConcat(Mtx44 *, Mtx44 *, Mtx44 *);
extern void GXLoadPosMtxImm(Mtx44 *, int);
extern void GXSetCurrentMtx(int);
extern void GXLoadTexMtxImm(float (*)[4], int, int);
extern void GXSetTexCoordGen2(int, int, int, int, int, int);
extern void GXSetNumChans(int);
extern void GXSetNumTexGens(int);
extern void GXSetNumTevStages(int);
extern void GXSetChanCtrl(int, int, int, int, int, int, int);
extern void GXSetChanMatColor(int, Col4 *);
extern void GXSetTevSwapModeTable(int, int, int, int, int);
extern void GXSetTevSwapMode(int, int, int);
extern void GXSetTevKAlphaSel(int, int);
extern void GXSetTevOrder(int, int, int, int);
extern void GXSetTevColorIn(int, int, int, int, int);
extern void GXSetTevColorOp(int, int, int, int, int, int);
extern void GXSetTevAlphaIn(int, int, int, int, int);
extern void GXSetTevAlphaOp(int, int, int, int, int, int);
extern void GXSetBlendMode(int, int, int, int);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXBegin(int, int, int);
extern void GXWGFifo_write(float);
extern void GXWGFifo_write_u8(unsigned char);
extern void PSVECNormalize(Vec3 *, Vec3 *);
extern void PSVECCrossProduct(Vec3 *, Vec3 *, Vec3 *);

extern void fn_80059AB4(void);
extern void *fn_80095E60(void);
extern void fn_8005928C(void *, void *);
extern void fn_80058F20(void *, void *);
extern void fn_80058E8C(void *, void *);
extern float lbl_8055DD10;
extern float lbl_8055DD14;
extern float lbl_8055DD3C;
extern unsigned char lbl_8055DD38;
extern unsigned char lbl_8055DD39;
extern unsigned char lbl_8055DD3A;
extern unsigned char lbl_8055DD3B;
extern unsigned char lbl_804864B8[];
extern char lbl_805558D8;
void fn_802DB000(unsigned char *p)
{
    char *cam;
    Vec3 eye, up, look, right, fwd, f, s, u;
    Mtx44 view, ident, rot;
    Col4 col;
    unsigned char *cc;
    int i;
    char *e;
    float sx;

    if (p[4] != 0) {
        fn_80059AB4();
        cam = (char *)fn_80095E60();
        fn_8005928C(cam, &view);
        up.x = 0.0f;
        up.y = 1.0f;
        up.z = 0.0f;
        fwd.x = 1.0f;
        fwd.y = 0.0f;
        fwd.z = 0.0f;
        right.x = 0.0f;
        right.y = 0.0f;
        right.z = 1.0f;
        fn_80058F20(cam, &eye);
        fn_80058E8C(cam, &look);
        vsub3(&f.x, &eye.x, &look.x);
        PSVECNormalize(&f, &f);
        PSVECCrossProduct(&fwd, &f, &right);
        PSVECCrossProduct(&f, &right, &up);
        PSVECNormalize(&right, &right);
        PSVECNormalize(&up, &up);
        GXSetColorUpdate(1);
        GXSetCullMode(0);
        GXSetZMode(1, 3, 0);
        GXSetAlphaCompare(7, 0, 0, 7, 0);
        GXSetLineWidth(12, 0);
        PSMTXIdentity(&view);
        PSMTXConcat(&rot, &view, &view);
        GXLoadPosMtxImm(&view, 0);
        GXSetCurrentMtx(0);
        PSMTXIdentity(&rot);
        GXLoadTexMtxImm(rot.m, 0x1e, 1);
        GXSetTexCoordGen2(0, 1, 4, 0x1e, 0, 0x7d);
        GXSetNumChans(1);
        GXSetNumTexGens(1);
        GXSetNumTevStages(1);
        GXSetChanCtrl(4, 0, 1, 1, 0, 0, 2);
        col.r = lbl_8055DD38;
        col.g = lbl_8055DD39;
        col.b = lbl_8055DD3A;
        col.a = lbl_8055DD3B;
        GXSetChanMatColor(4, &col);
        GXSetTevSwapModeTable(0, 0, 1, 2, 3);
        GXSetTevSwapMode(0, 0, 0);
        GXSetTevKAlphaSel(0, 0);
        GXSetTevOrder(0, 0xff, 0xff, 4);
        GXSetTevColorIn(0, 0xf, 0xf, 0xf, 0xa);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 7, 7, 5);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        GXSetBlendMode(1, 4, 5, 0);
        GXClearVtxDesc();
        GXSetVtxDesc(9, 1);
        GXSetVtxDesc(11, 1);
        GXSetVtxAttrFmt(0, 9, 1, 4, 0);
        GXSetVtxAttrFmt(0, 11, 1, 5, 0);
        GXBegin(0x80, 0, 4);
        sx = lbl_8055DD3C;
        for (i = 0; i < 0x80; i++) {
            e = (char *)(p + i * 0x1c);
            if (*(int *)(e + 8) != 0) {
                vsub3(&s.x, (float *)(e + 0x18), (float *)(e + 0xc));
                vscale3(&s.x, &s.x, sx);
                vadd3(&u.x, &s.x, (float *)(e + 0xc));
                cc = lbl_804864B8;
                GXWGFifo_write(*(float *)(e + 0xc));
                GXWGFifo_write(*(float *)(e + 0x10));
                GXWGFifo_write(*(float *)(e + 0x14));
                GXWGFifo_write(u.x);
                GXWGFifo_write(u.y);
                GXWGFifo_write(u.z);
                GXWGFifo_write_u8(cc[0]);
                GXWGFifo_write_u8(cc[1]);
                GXWGFifo_write_u8(cc[2]);
                GXWGFifo_write_u8(cc[3]);
            }
        }
    }
}
