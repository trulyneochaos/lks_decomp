// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXSetNumTevStages(int);
extern void GXSetNumIndStages(int);
extern void GXSetNumTexGens(int);
extern void GXSetNumChans(int);
extern void GXSetTevOrder(int, int, int, int);
extern void GXSetTevOp(int, int);
extern void GXSetChanCtrl(int, int, int, int, int, int, int);
extern void GXSetBlendMode(int, int, int, int);
extern void GXSetZMode(int, int, int);
extern void GXSetCullMode(int);
extern void GXSetTexCoordGen2(int, int, int, int, int, int);
extern void GXSetAlphaCompare(int, int, int, int, int);
extern void GXSetTevSwapModeTable(int, int, int, int, int);
extern void GXSetTevSwapMode(int, int, int);
extern void GXSetTevColorIn(int, int, int, int, int);
extern void GXSetTevAlphaIn(int, int, int, int, int);
extern void GXSetTevColorOp(int, int, int, int, int, int);
extern void GXSetTevAlphaOp(int, int, int, int, int, int);
void fn_8006F844(int arg0, int arg1)
{
    switch (arg1) {
    case 0:
        GXSetNumTevStages(1);
        GXSetNumIndStages(0);
        GXSetNumTexGens(0);
        GXSetNumChans(1);
        GXSetTevOrder(0, 0xff, 0xff, 4);
        GXSetTevOp(0, 4);
        GXSetChanCtrl(4, 0, 1, 1, 0, 0, 2);
        GXSetBlendMode(1, 4, 1, 3);
        GXSetZMode(1, 3, 1);
        GXSetCullMode(0);
        break;
    case 1:
        GXSetNumTevStages(1);
        GXSetNumIndStages(0);
        GXSetNumTexGens(1);
        GXSetNumChans(0);
        GXSetTexCoordGen2(0, 1, 4, 0x3c, 0, 0x7d);
        GXSetTevOrder(0, 0, 0, 6);
        GXSetTevOp(0, 3);
        GXSetBlendMode(1, 4, 5, 3);
        GXSetAlphaCompare(7, 0, 0, 7, 0);
        GXSetZMode(1, 3, 1);
        GXSetCullMode(0);
        break;
    case 2:
        GXSetZMode(1, 3, 1);
        GXSetCullMode(0);
        GXSetNumTexGens(1);
        GXSetNumTevStages(1);
        GXSetTevSwapModeTable(0, 0, 1, 2, 3);
        GXSetTevSwapMode(0, 0, 0);
        GXSetTevColorIn(0, 0xf, 8, 0xa, 0xf);
        GXSetTevAlphaIn(0, 7, 4, 5, 7);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        GXSetTevOrder(0, 0, 0, 4);
        GXSetBlendMode(1, 4, 5, 0);
        GXSetNumChans(1);
        GXSetChanCtrl(4, 0, 1, 1, 1, 0, 2);
        break;
    }
}
