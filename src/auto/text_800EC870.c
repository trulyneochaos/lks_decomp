// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern const char lbl_80464F48[];
extern const char lbl_8049BC3C[];
int fn_800EC870(const void *p, unsigned int index) {
    if (index < 8) {
        return *(const int *)((const char *)p + index * sizeof(int) + 0x1e8);
    }
    OSReport(lbl_80464F48, lbl_8049BC3C, index);
    return 0;
}
