// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D6FC8[];
extern void fn_8006F764(void*, int);
extern void GXSetNumTevStages(unsigned char);
extern void GXSetNumTexGens(unsigned char);
extern void GXSetNumChans(unsigned char);
extern void GXSetChanCtrl(int, unsigned char, int, int, unsigned int, int, int);
extern void GXSetBlendMode(int, int, int, int);
extern void GXSetTevOp(int, int);
extern void GXSetTevOrder(int, int, int, int);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, unsigned char);
extern void GXSetZMode(int, int, int);
extern void GXBegin(int, int, unsigned short);
void fn_800F3344(void* p0, int c, int a, int b)
{
    fn_8006F764(lbl_804D6FC8, 0);
    GXSetNumTevStages(1);
    GXSetNumTexGens(0);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
    GXSetBlendMode(1, 4, 5, 15);
    GXSetNumTexGens(0);
    GXSetTevOp(0, 4);
    GXSetTevOrder(0, 0xff, 0xff, 4);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(11, 1);
    GXSetVtxAttrFmt(7, 9, 1, 4, 0);
    GXSetVtxAttrFmt(7, 11, 1, 5, 0);
    if (a && b) {
        GXSetZMode(1, 3, 1);
    } else if (a) {
        GXSetZMode(1, 3, 0);
    } else if (b) {
        GXSetZMode(1, 7, 1);
    } else {
        GXSetZMode(1, 7, 0);
    }
    GXBegin(0x80, 7, c * 4);
}
