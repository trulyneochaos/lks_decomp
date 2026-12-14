// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80461E90[];
extern void OSReport(const char *, ...);
void fn_800B2B18(char *self, int enable)
{
    OSReport(lbl_80461E90 + 0x14d, enable);
    if (*(unsigned short *)(self + 0x788c) & 2) {
        *(unsigned short *)(self + 0x788c) &= ~2;
        OSReport(lbl_80461E90 + 0x15d, enable);
    } else {
        if (enable)
            *(unsigned short *)(self + 0x788c) |= 1;
        else
            *(unsigned short *)(self + 0x788c) &= ~1;
        OSReport(lbl_80461E90 + 0x16d, enable);
    }
}
