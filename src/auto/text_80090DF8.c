// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXSetNumTexGens(int);
extern void GXSetNumChans(int);
extern void GXSetNumTevStages(int);
extern void GXSetNumIndStages(int);
extern void GXSetChanCtrl(int, int, int, int, int, int, int);
// GXSetChanAmbColor / GXSetChanMatColor: declared in revolution/GXLight.h as
// taking a GXColor by value; pass one behind a pointer so the stores stay byte stores.
extern void GXSetTevOrder(int, int, int, int);
extern void GXSetTevOp(int, int);
extern void GXSetZMode(int, int, int);
extern void GXSetBlendMode(int, int, int, int);
void fn_80090DF8(unsigned char* self)
{
    unsigned char color[4];

    GXSetNumTexGens(0);
    GXSetNumChans(1);
    GXSetNumTevStages(1);
    GXSetNumIndStages(0);
    GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
    GXSetChanCtrl(5, 0, 0, 0, 0, 0, 2);
    color[0] = self[0];
    color[1] = self[1];
    color[2] = self[2];
    color[3] = self[3];
    GXSetChanAmbColor(4, color);
    color[0] = self[0];
    color[1] = self[1];
    color[2] = self[2];
    color[3] = self[3];
    GXSetChanMatColor(4, color);
    GXSetTevOrder(0, 0xff, 0xff, 4);
    GXSetTevOp(0, 4);
    GXSetZMode(1, 3, 1);
    GXSetBlendMode(0, 0, 0, 3);
}
