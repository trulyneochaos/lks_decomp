// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#define GXFIFO (*(volatile unsigned int *)0xCC008000)

extern char lbl_804D846C[];
extern char lbl_804D6FC8[];
extern float lbl_8055E234;
extern float lbl_8055E238;
extern float lbl_8055E240;
extern double lbl_8055E260;
extern char *const lbl_80487A24[];
extern void fn_8008A6C4(void);
extern int fn_8008A894(void);
extern void fn_800721C8(char *, void *, void *);
extern void *fn_800721C0(char *);
extern void fn_8006F764(void *, int);
extern void fn_802EE4EC(void);
extern void fn_802EE3CC(void *);
extern void fn_80096650(float *, float, float, float, float);
extern void fn_802EEBB0(float, float, float);
extern void fn_802EEBC4(float, float);
extern void GXSetBlendMode(int, int, int, int);
extern void GXSetNumTevStages(int);
extern void GXSetTevKColorSel(int, int);
extern void GXSetTevKAlphaSel(int, int);
extern void GXSetTevColorIn(int, int, int, int, int);
extern void GXSetTevAlphaIn(int, int, int, int, int);
extern void GXSetTevColorOp(int, int, int, int, int, int);
extern void GXSetTevAlphaOp(int, int, int, int, int, int);
extern void GXSetTevKColor(int, void *);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXBegin(int, int, int);
