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
