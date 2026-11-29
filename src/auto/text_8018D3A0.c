// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046DE88[];
extern void OSReport(const char *, ...);
int fn_8018D3A0(int unused, int x) {
    if (x != 5) {
        return 0;
    }
    OSReport(lbl_8046DE88 + 0xdc);
    return 1;
}
