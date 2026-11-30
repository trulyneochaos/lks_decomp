// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern char lbl_80477B08[];
extern char lbl_804A7C1C[];
char *fn_80242800(char *self, unsigned int idx)
{
    if (idx >= 300) {
        OSReport(lbl_80477B08 + 0x3fc, lbl_80477B08 + 0x7a, 0xa3f, lbl_804A7C1C, 300, idx);
        return 0;
    }
    return self + idx * 0x18 + 0x28;
}
