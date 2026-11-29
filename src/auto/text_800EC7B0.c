// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80464F48[];
extern char lbl_8049BC00[];
extern void OSReport(const char *fmt, ...);
void fn_800EC7B0(char *obj, unsigned idx, float val) {
    if (idx < 8) {
        *(float *)(obj + idx * 4 + 0x1a8) = val;
        return;
    }
    OSReport(lbl_80464F48, lbl_8049BC00, idx);
}
