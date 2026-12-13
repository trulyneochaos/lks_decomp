// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800721C8(char *dst, void *a, void *b);
void fn_802EE4EC(void);
void GXSetBlendMode(int, int, int, int);
void GXSetNumTexGens(int);
void GXSetNumChans(int);
void GXSetTevOrder(int, int, int, int);
void GXSetTevOp(int, int);
void GXSetChanCtrl(int, int, int, int, int, int, int);
void fn_802EED58(int, int, int, int, float, float, float, float, float);
extern char lbl_804D846C[];
extern float lbl_8055E234;
extern float lbl_8055E238;
extern float lbl_8055E250;
void fn_802EFAF4(int self)
{
    unsigned short local_16;
    unsigned short local_18;

    fn_800721C8(lbl_804D846C, &local_16, &local_18);
    fn_802EE4EC();
    GXSetBlendMode(1, 4, 5, 5);
    GXSetNumTexGens(0);
    GXSetNumChans(1);
    GXSetTevOrder(0, 0xff, 0xff, 4);
    GXSetTevOp(0, 4);
    GXSetChanCtrl(4, 0, 1, 1, 0, 0, 2);
    fn_802EED58(local_16, local_18, *(int *)(self + 0x3c), *(int *)(self + 0x50),
                lbl_8055E234, lbl_8055E234, lbl_8055E234, lbl_8055E250, lbl_8055E238);
}
