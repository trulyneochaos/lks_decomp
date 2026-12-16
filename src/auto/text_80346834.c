// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern float lbl_8055E840;
extern float lbl_8055E848;
extern float lbl_8055E84C;
extern float lbl_8055E844;
extern char lbl_804D6FC8[];
extern unsigned char lbl_804D846C[];
extern void fn_803153F4(void);
extern void fn_8006F764(void *, int);
extern void GXSetNumIndStages(int);
extern void GXSetTevDirect(int);
extern void GXSetColorUpdate(int);
extern void GXSetCullMode(int);
extern void GXSetZMode(int, int, int);
extern void GXSetAlphaCompare(int, int, int, int, int);
extern void GXSetNumChans(int);
extern void GXSetNumTexGens(int);
extern void GXSetNumTevStages(int);
extern void GXSetChanCtrl(int, int, int, int, int, int, int);
extern void GXSetChanMatColor(int, void *);
extern void GXSetTevSwapModeTable(int, int, int, int, int);
extern void GXSetTevSwapMode(int, int, int);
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

void fn_80346834(int a, int b, int c, int d, int e)
{
    float f31, f30;
    int i;
    unsigned char c2[4], col[4];

    if (e != 0) {
        fn_803153F4();
        fn_8006F764(lbl_804D6FC8, 0);
        GXSetNumIndStages(0);
        GXSetTevDirect(0);
        GXSetTevDirect(1);
        GXSetTevDirect(2);
        GXSetTevDirect(3);
        GXSetTevDirect(4);
        GXSetTevDirect(5);
        GXSetTevDirect(6);
        GXSetTevDirect(7);
        GXSetTevDirect(8);
        GXSetTevDirect(9);
        GXSetTevDirect(10);
        GXSetTevDirect(11);
        GXSetTevDirect(12);
        GXSetTevDirect(13);
        GXSetTevDirect(14);
        GXSetTevDirect(15);
        GXSetColorUpdate(1);
        GXSetCullMode(0);
        GXSetZMode(0, 3, 0);
        GXSetAlphaCompare(7, 0, 0, 7, 0);
        GXSetNumChans(1);
        GXSetNumTexGens(0);
        GXSetNumTevStages(1);
        GXSetChanCtrl(4, 0, 1, 0, 0, 0, 2);
        c2[0] = b;
        c2[1] = c;
        c2[2] = d;
        c2[3] = e;
        *(unsigned int *)col = *(unsigned int *)c2;
        GXSetChanMatColor(4, col);
        GXSetTevSwapModeTable(0, 0, 1, 2, 3);
        GXSetTevSwapMode(0, 0, 0);
        GXSetTevOrder(0, 0xff, 0xff, 4);
        GXSetTevColorIn(0, 0xf, 0xf, 0xf, 0xa);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 7, 7, 5);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        GXSetBlendMode(1, 4, 5, 0);
        GXClearVtxDesc();
        GXSetVtxDesc(9, 1);
        GXSetVtxAttrFmt(0, 9, 1, 4, 0);
        f31 = lbl_8055E840;
        f30 = lbl_8055E844;
        if (lbl_804D846C[0x3c] != 0) {
            f31 = lbl_8055E848;
        }
        GXBegin(0x80, 0, 4);
        *(volatile float *)0xCC008000 = lbl_8055E84C;
        *(volatile float *)0xCC008000 = lbl_8055E84C;
        *(volatile float *)0xCC008000 = lbl_8055E84C;
        *(volatile float *)0xCC008000 = f31;
        *(volatile float *)0xCC008000 = lbl_8055E84C;
        *(volatile float *)0xCC008000 = lbl_8055E84C;
        *(volatile float *)0xCC008000 = f31;
        *(volatile float *)0xCC008000 = f30;
        *(volatile float *)0xCC008000 = lbl_8055E84C;
        *(volatile float *)0xCC008000 = lbl_8055E84C;
        *(volatile float *)0xCC008000 = f30;
        *(volatile float *)0xCC008000 = lbl_8055E84C;
    }
}
