// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma global_optimizer off
extern void OSReport(const char *, ...);
extern char lbl_804836A8[], lbl_804AB710[];
#pragma optimize_for_size on
#pragma global_optimizer on
void *fn_802B61CC(char **self, unsigned int id)
{
    int offset;
    char *base;
    int i = 0;
    for (offset = 0; offset < 5 * 0x18; offset += 0x18, i++) {
        base = *self;
        if (id == *(unsigned short *)(base + offset + 0x13d0))
            return *(void **)(base + i * 0x18 + 0x13e4);
    }
    OSReport(lbl_804836A8 + 0x48, lbl_804836A8 + 0x84, 0x2b2, lbl_804AB710, id);
    return 0;
}
#pragma optimize_for_size reset
