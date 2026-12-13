// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void GXClearVtxDesc(void);
void GXSetVtxDesc(int attr, int type);
void GXSetVtxAttrFmt(int format, int attr, int count, int type, int frac);
void fn_80382BEC(int normals, int texCoords)
{
    int i;
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    if (normals != 0) {
        GXSetVtxDesc(11, 1);
    }
    for (i = 0; i < texCoords; i++) {
        GXSetVtxDesc(i + 13, 1);
    }
    GXSetVtxAttrFmt(0, 9, 0, 4, 0);
    if (normals != 0) {
        GXSetVtxAttrFmt(0, 11, 1, 5, 0);
    }
    for (i = 0; i < texCoords; i++) {
        GXSetVtxAttrFmt(0, i + 13, 1, 4, 0);
    }
}
