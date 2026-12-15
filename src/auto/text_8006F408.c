// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8006F408(char *self, int index)
{
    char *entry;
    if (index < 0 || index >= 8)
        return;
    {
        entry = &((char (*)[0x290])(self + 0x14))[index][0];
        GXGetVtxDesc(entry);
        GXGetVtxAttrFmt(index, entry + 0xd8);
        GXGetLineWidth(entry + 0x288, entry + 0x28c);
    }
}
