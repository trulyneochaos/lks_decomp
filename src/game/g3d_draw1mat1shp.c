// g3d_draw1mat1shp.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80314BE0.c
#pragma push

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct
{
    u32 toResMdlData;
    u32 name;
    u32 id;
    u32 flag;
    u8 data[0x3dc];
    u32 x0;
} ResMdlData;

typedef struct
{
    u32 size;
    u32 toResMdlData;
    u32 name;
    u32 id;
    u32 flag;
    u32 misc0;
    u32 misc1;
    u32 toResTevData;
    u32 numResTexPlttInfo;
    u32 toResTexPlttInfo;
    u32 toResUserData;
    u32 toResMatDLData;
} ResMatData;

typedef struct
{
    ResMdlData *pMdl;
} ResMat;

typedef struct
{
    u32 texObj;      // 0x00
    u32 tlutObj;     // 0x04
    u32 genMode;     // 0x08
    u32 tev;         // 0x0c
    u32 pix;         // 0x10
    u32 tevColor;    // 0x14
    u32 indMtx;      // 0x18
    u32 chan;        // 0x1c
    u32 texCoordGen; // 0x20
    u32 misc;        // 0x24
    u32 texSrt;      // 0x28
    void **vtxPosTable; // 0x2c
    void **vtxNrmTable; // 0x30
    void **vtxClrTable; // 0x34
} Draw1Mat1ShpSwap;

enum Draw1Mat1ShpCtrl {
    DRAW1MAT1SHP_CTRL_NOPPCSYNC = (1 << 0),
    DRAW1MAT1SHP_CTRL_NOSWAPSHP = (1 << 1),
    DRAW1MAT1SHP_CTRL_CULL_FRONT = (1 << 2),
    DRAW1MAT1SHP_CTRL_FORCE_LIGHTOFF = (1 << 3),
};

typedef int GXBool;

extern void LCQueueWait(int);
extern void PPCSync(void);
extern u32 fn_803143C0(u32 *pSelf);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_803257AC(ResMatData **pMat);
extern u32 fn_8033A9D4(u32 *pGenMode);
extern u32 fn_8033ABD4(u32 *pColor);
extern u32 fn_8033ADD4(u32 *pColor, int x);
extern u32 GDSetCullMode__Q34nw4r3g3d4fifoF11_GXCullMode(u32 mode);
extern u32 Invalidate__Q34nw4r3g3d8G3DStateFUl(u32 flag);
extern void fn_80325978(u32 *pArg0, u32 *pViewPos, u32 *pViewNrm);
extern u32 fn_80338BFC(ResMat *pMat);
extern u32 fn_80324990(u32 *pArg0, u32 ctrl, u32 *pNrmMtx, u32 pIndMtxOp, u32 d, u32 e, u32 f, u32 g, u32 h);
extern u32 LoadResMatTexCoordGen__Q34nw4r3g3d8G3DStateFQ34nw4r3g3d17ResMatTexCoordGen(u32 *p);
extern u32 LoadResMatPix__Q34nw4r3g3d8G3DStateFQ34nw4r3g3d9ResMatPix(u32 *p);
extern u32 LoadResMatTevColor__Q34nw4r3g3d8G3DStateFQ34nw4r3g3d14ResMatTevColor(u32 *p);
extern u32 LoadResMatMisc__Q34nw4r3g3d8G3DStateFQ34nw4r3g3d10ResMatMisc(u32 *p);
extern u32 fn_80334640(void);
extern u32 fn_80323E9C(u32 *p);
extern u32 fn_80323C3C(u32 *p);
extern u32 fn_80324334(u32 *p);
extern u32 fn_80323FE0(u32 *p);
extern u32 fn_80334708(u32 *p);
extern u32 LoadResMatIndMtxAndScale__Q34nw4r3g3d8G3DStateFQ34nw4r3g3d20ResMatIndMtxAndScaleRQ44nw4r3g3d8G3DState8IndMtxOp(u32 *a, u32 b, u32 c);
extern u32 LoadResMatIndMtxAndScale__Q34nw4r3g3d8G3DStateFQ34nw4r3g3d20ResMatIndMtxAndScale(u32 *p);
extern u32 fn_803251BC(u32 *p);
extern u32 fn_803361E8(u32 *p);
extern char lbl_804983C2[];
extern char lbl_804983A8[];
extern char lbl_804AEA60[];
extern char lbl_804AEA40[];
extern char lbl_804AE920[];
extern char lbl_804AE8F8[];
extern char lbl_80498362[];
extern char lbl_80498348[];
extern char lbl_8049833E[];
extern char lbl_8048B948[];
extern char lbl_804AE880[];
extern char lbl_804AE858[];
extern char lbl_804AE7E0[];
extern char lbl_804AE7B8[];
extern u8 lbl_804E17C0[];
extern u32 LoadLightSet__Q34nw4r3g3d8G3DStateFiPUlPUlPUlPUlPQ34nw4r3g3d11AmbLightObj(u32 a, u32 *b, u32 *c, u32 *d, u32 *e, void *f);
extern int lbl_805550C8;
extern int lbl_80556B6C;
extern int lbl_80556B70;
extern int lbl_80556B74;

#pragma pop

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80314BE0(ResMat *pMat, ResMdlData **pCull, u32 a2, u32 a3, u32 ctrl, Draw1Mat1ShpSwap *pSwap, u32 pIndMtxOp)
{
    ResMdlData *pm;
    ResMatData *mat;
    u32 r;
    u32 lv[8];
    u8 amb[4];
    u32 arg0;
    u32 a;
    u32 b;
    u32 c;
    u32 d;
    u32 e;
    u32 flag;

    if (!(ctrl & 1)) {
        LCQueueWait(0);
        PPCSync();
    }
    r = fn_803143C0((u32 *)&pMat->pMdl);
    if (pCull[0] == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804983C2, 0x3a, lbl_804983A8, &lbl_805550C8, &lbl_80556B6C);
    pm = pCull[0];
    if (pm->flag & 2)
        goto done;
    if (!(ctrl & 2)) {
        fn_803257AC((ResMatData **)&pCull[0]);
        if (pSwap != 0) {
            if (pSwap->vtxNrmTable + 0x1fc != 0 && pSwap->vtxPosTable != 0) {
                mat = (ResMatData *)pCull[0]->toResMdlData;
                if (mat == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AEA60, 0x3a, lbl_804AEA40, &lbl_805550C8, &lbl_80556B70);
                a = *(u32 *)((u8 *)mat + 0x1c0);
                if (a & 3)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AE920, 0x27, lbl_804AE8F8);
                if (a == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_80498362, 0x27, lbl_80498348, lbl_8049833E, &lbl_80556B74);
                r = fn_80338BFC(pMat);
                if (r == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_80498362, 0x27, lbl_80498348, lbl_8049833E, &lbl_80556B74);
                if (r != a)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_8048B948, 0x1ab, lbl_8048B948 + 0x15);
                if (pCull[0] == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AEA60, 0x3a, lbl_804AEA40, &lbl_805550C8, &lbl_80556B70);
                b = *(u32 *)((u8 *)pCull[0]->toResMdlData + 0x1c0);
                if (b & 3)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AE920, 0x27, lbl_804AE8F8);
                fn_8033A9D4(&b);
            } else {
                if (pCull[0] == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AEA60, 0x3a, lbl_804AEA40, &lbl_805550C8, &lbl_80556B70);
                b = *(u32 *)((u8 *)pCull[0]->toResMdlData + 0x1c0);
                fn_8033A9D4(&b);
            }
            if (pSwap->vtxNrmTable != 0) {
                if (pCull[0] == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AEA60, 0x3a, lbl_804AEA40, &lbl_805550C8, &lbl_80556B70);
                c = *(u32 *)((u8 *)pCull[0]->toResMdlData + 0x1c0);
                if (c & 3)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AE880, 0x62, lbl_804AE858);
                fn_8033ABD4(&c);
            }
            if (pSwap->vtxClrTable != 0) {
                if (pCull[0] == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AEA60, 0x3a, lbl_804AEA40, &lbl_805550C8, &lbl_80556B70);
                d = *(u32 *)((u8 *)pCull[0]->toResMdlData + 0x1c0);
                if (d & 3)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AE7E0, 0x9a, lbl_804AE7B8);
                fn_8033ADD4(&d, 0xb);
                if (pCull[0] == 0)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AEA60, 0x3a, lbl_804AEA40, &lbl_805550C8, &lbl_80556B70);
                e = *(u32 *)((u8 *)pCull[0]->toResMdlData + 0x1c4);
                if (e & 3)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804AE7E0, 0x9a, lbl_804AE7B8);
                fn_8033ADD4(&e, 0xc);
            }
        }
        if (ctrl & 4) {
            GDSetCullMode__Q34nw4r3g3d4fifoF11_GXCullMode(1);
            Invalidate__Q34nw4r3g3d8G3DStateFUl(0x10);
        }
    }
done:
    fn_80325978((u32 *)pCull[0], &a2, &a3);
}
