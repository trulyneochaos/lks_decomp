// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80464F48[];
extern char lbl_8049BBEC[];
extern void OSReport(const char *fmt, ...);
void *fn_800EC75C(char *obj, unsigned int idx)
{
    if (idx < 8)
        return *(void **)(obj + idx * 4 + 0x1C8);
    OSReport(lbl_80464F48, lbl_8049BBEC, idx);
    return 0;
}
