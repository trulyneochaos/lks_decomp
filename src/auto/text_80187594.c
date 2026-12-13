// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DE700[];
extern char lbl_804DE7D8[];
void GXGetVtxDescv(void *);
void GXGetVtxAttrFmtv(int, void *);
void GXClearVtxDesc(void);
void fn_80187594(void)
{
    GXGetVtxDescv(lbl_804DE700);
    GXGetVtxAttrFmtv(7, lbl_804DE7D8);
    GXClearVtxDesc();
}
