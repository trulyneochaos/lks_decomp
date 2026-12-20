#ifndef DECL_ADDRESS
#ifdef __MWERKS__
#define DECL_ADDRESS(addr) : (addr)
#else
#define DECL_ADDRESS(addr)
#endif
#endif
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXLoadPosMtxImm(void*, int);
extern void GXBegin(int, int, int);
extern float lbl_805593B0, lbl_8055935C, lbl_80559378, lbl_80559374, lbl_805593B4, lbl_805593B8, lbl_80559350, lbl_80559354, lbl_8055937C, lbl_80559380, lbl_80559398;
extern double lbl_805593A8, lbl_805593A0, lbl_80559368, lbl_80559390, lbl_80559388;
extern volatile float fifoF DECL_ADDRESS(0xCC008000);
extern volatile unsigned int fifoI DECL_ADDRESS(0xCC008000);
