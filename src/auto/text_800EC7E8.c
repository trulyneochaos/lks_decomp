// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80464F48[];
extern char lbl_8049BC14[];
extern const float lbl_80559F84;
extern void OSReport(const char *fmt, ...);
float fn_800EC7E8(char *obj, unsigned idx)
{
    if (idx < 8)
        return *(float *)(obj + idx * 4 + 0x1A8);
    OSReport(lbl_80464F48, lbl_8049BC14, idx);
    return lbl_80559F84;
}
