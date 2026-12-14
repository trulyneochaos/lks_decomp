// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char pad0[0xc];
    float f1;    /* 0xc */
    float f2;    /* 0x10 */
    float f3;    /* 0x14 */
    float f4;    /* 0x18 */
    float f5;    /* 0x1c */
    float f6;    /* 0x20 */
    unsigned char flag; /* 0x24 */
} Blk80071988;

extern Blk80071988 lbl_8056EB50;
extern float lbl_80558904;
extern float lbl_80558900;
extern void GXSetViewport(float f1, float f2, float f3, float f4, float f5, float f6);
extern void GXSetViewportJitter(float f1, float f2, float f3, float f4, float f5, float f6, unsigned int flag);
extern void GXInvalidateVtxCache(void);
extern void GXInvalidateTexAll(void);
extern void fn_803B2A50(void);
