// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on

extern char lbl_804DE700[];
extern char lbl_804DE7D8[];
extern void GXGetVtxDescv(void *);
extern void GXGetVtxAttrFmtv(int, void *);
extern void GXSetVtxDescv(void *);
extern void GXSetVtxAttrFmtv(int, void *);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXBegin(int, int, int);
extern void SinCosFIdx__Q24nw4r4mathFPfPff(float, float *, float *);

#define GX_WGPIPE_F32 (*(volatile float *)0xCC008000)
#define GX_WGPIPE_U8 (*(volatile unsigned char *)0xCC008000)
