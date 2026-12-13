// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DE700[];
extern char lbl_804DE7D8[];
void GXGetVtxDescv(void *);
void GXGetVtxAttrFmtv(int, void *);
void GXClearVtxDesc(void);
void GXSetVtxDesc(int, int);
void GXSetVtxAttrFmt(int, int, int, int, int);
void fn_801876C4(void)
{
    GXGetVtxDescv(lbl_804DE700);
    GXGetVtxAttrFmtv(7, lbl_804DE7D8);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xb, 1);
    GXSetVtxDesc(0xd, 1);
    GXSetVtxAttrFmt(7, 9, 1, 4, 0);
    GXSetVtxAttrFmt(7, 0xb, 1, 5, 0);
    GXSetVtxAttrFmt(7, 0xd, 1, 4, 0);
}
