// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, unsigned char);
void fn_8006F500(void* unused, int type, int fmt)
{
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(11, 1);
    switch (type) {
    case 0:
        GXSetVtxAttrFmt(fmt, 9, 0, 3, 0);
        GXSetVtxAttrFmt(fmt, 11, 1, 5, 0);
        break;
    case 1:
        GXSetVtxAttrFmt(fmt, 9, 0, 4, 0);
        GXSetVtxAttrFmt(fmt, 11, 1, 5, 0);
        break;
    case 2:
        GXSetVtxDesc(13, 1);
        GXSetVtxAttrFmt(fmt, 9, 0, 3, 0);
        GXSetVtxAttrFmt(fmt, 13, 1, 4, 0);
        GXSetVtxAttrFmt(fmt, 11, 1, 5, 0);
        break;
    case 3:
        GXSetVtxDesc(13, 1);
        GXSetVtxAttrFmt(fmt, 9, 0, 4, 0);
        GXSetVtxAttrFmt(fmt, 13, 1, 4, 0);
        GXSetVtxAttrFmt(fmt, 11, 1, 5, 0);
        break;
    case 4:
        GXSetVtxAttrFmt(fmt, 9, 1, 4, 0);
        GXSetVtxAttrFmt(fmt, 11, 1, 5, 0);
        break;
    case 5:
        GXSetVtxDesc(13, 1);
        GXSetVtxAttrFmt(fmt, 9, 1, 4, 0);
        GXSetVtxAttrFmt(fmt, 13, 1, 4, 0);
        GXSetVtxAttrFmt(fmt, 11, 1, 5, 0);
        break;
    }
}
