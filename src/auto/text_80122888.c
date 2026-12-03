// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_80557788;
extern char lbl_804666B0[];
void OSReport(const char *fmt, ...);
void fn_80122888(unsigned char *self, int value)
{
    if ((*(unsigned short *)(self + 0x16c) & 2) != 0) {
        if (lbl_80557788 != 0)
            OSReport(lbl_804666B0);
    } else {
        *(int *)(self + 0x164) = value;
    }

    if ((*(unsigned short *)(self + 0x16c) & 1) != 0) {
        if (lbl_80557788 != 0)
            OSReport(lbl_804666B0 + 0x13, value);
    } else {
        self[0x161] = 1;
    }
}
