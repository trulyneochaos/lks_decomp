// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D6FC8[];
extern void fn_8006F764(void*, int);
extern void GXSetNumChans(unsigned char);
extern void GXSetChanCtrl(int, unsigned char, int, int, unsigned int, int, int);
extern void GXSetBlendMode(int, int, int, int);
extern void GXLoadTexObj(void*, int);
extern void GXSetNumTexGens(unsigned char);
extern void GXSetNumTevStages(unsigned char);
extern void GXSetTevOp(int, int);
extern void GXSetTevOrder(int, int, int, int);
extern void GXSetAlphaCompare(int, int, int, int, int);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, unsigned char);
extern void GXSetZMode(int, int, int);
void fn_800F3894(void* self)
{
    fn_8006F764(lbl_804D6FC8, 0);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
    GXSetBlendMode(1, 4, 5, 15);
    GXLoadTexObj((char*)self + 8, 0);
    GXSetNumTexGens(1);
    GXSetNumTevStages(1);
    GXSetTevOp(0, 0);
    GXSetTevOrder(0, 0, 0, 4);
    GXSetAlphaCompare(7, 0, 1, 7, 0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(11, 1);
    GXSetVtxDesc(13, 1);
    GXSetVtxAttrFmt(6, 9, 0, 4, 0);
    GXSetVtxAttrFmt(6, 11, 1, 5, 0);
    GXSetVtxAttrFmt(6, 13, 1, 4, 0);
    GXSetZMode(0, 7, 0);
}
