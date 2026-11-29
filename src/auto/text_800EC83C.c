// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80464F48[];
extern char lbl_8049BC28[];
extern void OSReport(const char *fmt, ...);
void fn_800EC83C(char *obj, int val, unsigned idx) {
    if (idx < 8) {
        *(int *)(obj + idx * 4 + 0x1e8) = val;
        return;
    }
    OSReport(lbl_80464F48, lbl_8049BC28);
}
