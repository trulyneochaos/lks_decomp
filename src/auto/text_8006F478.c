// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXSetVtxDescv(void *);
extern void GXSetVtxAttrFmtv(int, void *);
extern void GXSetLineWidth(unsigned char, void *);
#pragma global_optimizer off
void fn_8006F478(char *self, int index)
{
    int offset;
    char *entry;
    if (index < 0 || index >= 8)
        return;
    {
        offset = index * 0x290;
        entry = &((char (*)[0x290])(self + 0x14))[index][0];
        GXSetVtxDescv(entry);
        GXSetVtxAttrFmtv(index, entry + 0xd8);
        GXSetLineWidth(*(unsigned char *)(self + offset + 0x29c),
                    *(void **)(self + offset + 0x2a0));
    }
}
#pragma global_optimizer reset
