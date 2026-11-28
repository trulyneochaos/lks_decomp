// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *fmt, ...);
extern int sprintf(char *buf, const char *fmt, ...);
extern char lbl_80472A38[];
extern char lbl_804A5D60[];
extern char lbl_804DF0F8[];
char *fn_801C8EAC(unsigned int v)
{
    unsigned int hi = (v >> 8) & 0xff;
    unsigned int lo = v & 0xff;

    OSReport(lbl_80472A38 + 0x28, lbl_804A5D60, hi, lo);
    if (hi == 2) {
        sprintf(lbl_804DF0F8, lbl_80472A38 + 0x33, lo);
    } else {
        sprintf(lbl_804DF0F8, lbl_80472A38 + 0x7, lo);
    }
    return lbl_804DF0F8;
}
