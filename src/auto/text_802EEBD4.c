// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D6FC8[];
extern float lbl_8055E240;
extern void fn_8006F764(void *, int);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXSetTevKAlphaSel(int, int);
extern void GXBegin(int, int, int);
extern void fn_802EEBB0(float, float, float);
extern void fn_802EEBC4(float, float);
#define GXFIFO (*(volatile unsigned int *)0xCC008000)

void fn_802EEBD4(float *pos, float *tex, unsigned char a, unsigned char b)
{
    unsigned int ca, cb;
    float z;
    fn_8006F764(lbl_804D6FC8, 0);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(11, 1);
    GXSetVtxDesc(13, 1);
    GXSetVtxAttrFmt(7, 9, 1, 4, 0);
    GXSetVtxAttrFmt(7, 13, 1, 4, 0);
    GXSetVtxAttrFmt(7, 11, 1, 5, 0);
    GXSetTevKAlphaSel(0, 28);
    z = lbl_8055E240;
    ca = 0xFFFFFF00 | a;
    cb = 0xFFFFFF00 | b;
    GXBegin(0x80, 7, 4);
    fn_802EEBB0(pos[0], pos[1], z);
    GXFIFO = ca;
    fn_802EEBC4(tex[0], tex[1]);
    fn_802EEBB0(pos[2], pos[3], z);
    GXFIFO = ca;
    fn_802EEBC4(tex[2], tex[3]);
    fn_802EEBB0(pos[6], pos[7], z);
    GXFIFO = cb;
    fn_802EEBC4(tex[6], tex[7]);
    fn_802EEBB0(pos[4], pos[5], z);
    GXFIFO = cb;
    fn_802EEBC4(tex[4], tex[5]);
    GXClearVtxDesc();
}
