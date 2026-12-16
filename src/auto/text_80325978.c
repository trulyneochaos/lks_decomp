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
    u8 pad[0x40];
    u8 padTC[8];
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
extern char lbl_805550C8;
extern char lbl_80556C30;
extern char lbl_804E6D58[];
extern char *memset(void *dst, int c, unsigned int n);

#define GX_PNMTX0 0
#define GX_TEXMTX0 0x1e
#define GX_IDENTITY 0x3c

static inline int TestBit(u32 x, int bit)
{
    return (x & (1u << bit)) != 0;
}
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *fmt, ...);
extern void GXLoadPosMtxImm(const void *mtx, u32 id);
extern void GXLoadNrmMtxImm(const void *mtx, u32 id);
extern void GXLoadPosMtxIndx(u16 id, u32 ptr);
extern void GXLoadNrmMtxIndx3x3(u16 id, u32 ptr);
extern void GDSetTexCoordScale2__Q34nw4r3g3d4fifoF13_GXTexCoordIDUsUcUcUsUcUc(u8, u16, u8, u8, u16, u8, u8);
extern void GDSetGenMode2__Q34nw4r3g3d4fifoFUcUcUcUc11_GXCullMode(u8, u8, u8, u8, int);
extern void GDLoadTexMtxImm3x3__Q34nw4r3g3d4fifoFRCQ34nw4r4math5MTX33Ul(char *m, u32 id);
typedef struct MTX33 { float m[3][3]; } MTX33;
extern void GDResetCurrentMtx__Q34nw4r3g3d4fifoFv(void);
extern void GDSetCurrentMtx__Q34nw4r3g3d4fifoFPCUl(const u32 *p);
extern char *fn_80325DE4(int idx);
extern void fn_802F3DC8(u32 *self);
extern void fn_80339220(void *p, int useGX);

#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80325978(ResShpObj **pObj, const void *pPosMtx, const void *pNrmMtx)
{
    G3DState *st = (G3DState *)lbl_804E17C0;
    ResShpObj *obj;
    u8 *entry;
    u8 count;
    u8 i;
    u32 mtxId[8];
    u32 b;
    u32 good;

    if (*pObj == 0)
        return;

    if (TestBit(st->field_0xc, 1) && !TestBit(st->field_0xc, 0) && st->field_0x0 != 0) {
        entry = (u8 *)st + 0xc;
        count = st->field_0x0;
        for (i = 0; i < count; i++) {
            u8 *p = entry + i;
            if (p[0x58] != 0xff) {
                u8 *q = (u8 *)st + 0x10 + p[0x58] * 4;
                u8 *out = entry + i * 8 + 0x18;
                ((u16 *)(out + 0xc))[0] = *(u16 *)(q + 4);
                GDSetTexCoordScale2__Q34nw4r3g3d4fifoF13_GXTexCoordIDUsUcUcUsUcUc(i, *(u16 *)(q + 4), 0, 0, *(u16 *)(q + 6), 0, 0);
                ((u16 *)(out + 0xc))[1] = *(u16 *)(q + 6);
            }
        }
        st->field_0xc |= 1;
    }

    if (*pObj == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804983C2, 0x3a, lbl_804983A8, &lbl_805550C8, &lbl_80556C30);

    obj = *pObj;
    b = obj->field_8;
    if ((b >> 31) == 0) {
        if (pPosMtx != 0) {
            GXLoadPosMtxImm((void *)pPosMtx, 0);
            if (*pObj == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804983C2, 0x3a, lbl_804983A8, &lbl_805550C8, &lbl_80556C30);
            obj = *pObj;
            if (obj->field_0x30 & 0x400) {
                if (pNrmMtx != 0)
                    GXLoadNrmMtxImm((void *)pNrmMtx, 0);
                else
                    GXLoadNrmMtxImm((void *)pPosMtx, 0);
            }
        } else {
            if (st->field_0x230 == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0x884, lbl_8048C9C8 + 0x288);
            GXLoadPosMtxIndx(b & 0xffff, 0);
            if (*pObj == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804983C2, 0x3a, lbl_804983A8, &lbl_805550C8, &lbl_80556C30);
            obj = *pObj;
            if (obj->field_0x30 & 0x400)
                GXLoadNrmMtxIndx3x3(b & 0xffff, 0);
        }
    }

    if ((s32)b >= 0) {
        memset(mtxId, 0, sizeof(mtxId));
        good = 1;
        for (i = 0; i < 8; i++) {
            if (st->texMtxObj[i] == 1) {
                GDLoadTexMtxImm3x3__Q34nw4r3g3d4fifoFRCQ34nw4r4math5MTX33Ul(fn_80325DE4(b & 0xffff), i * 3 + 0x1e);
                mtxId[i] = 0x3c;
                good = 0;
            } else if (st->texMtxObj[i] == 2) {
                mtxId[i] = 0x3c;
                good = 0;
            } else {
                mtxId[i] = i * 3 + 0x1e;
                good = 1;
            }
        }
    }

    if (good) {
        if (!lbl_80557C34) {
            GDResetCurrentMtx__Q34nw4r3g3d4fifoFv();
            lbl_80557C34 = 1;
        }
    } else {
        GDSetCurrentMtx__Q34nw4r3g3d4fifoFPCUl(mtxId);
        lbl_80557C34 = 0;
    }

    if (st->field_0x230 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0x893, lbl_8048C9C8 + 0x288);
    if ((st->field_0x230 & 4) && ((st->field_0x230 & 3) != 3)) {
        GDSetGenMode2__Q34nw4r3g3d4fifoFUcUcUcUc11_GXCullMode(st->field_0x0, st->numTexGens, st->numChans, st->numTevs, st->field_0x4);
        st->field_0x230 |= 3;
    }

    {
        u8 prev = lbl_80557C30;
        lbl_80557C30 = 0;
        fn_80339220(pObj, prev);
    }
    if ((s32)b >> 31)
        lbl_80557C34 = 0;
}
