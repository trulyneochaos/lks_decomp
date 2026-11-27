// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char* format, ...);
extern const char lbl_8046D53C[];
int fn_8017B4A0(int unused, int x) {
    if (x != 1) {
        return 0;
    }
    OSReport(lbl_8046D53C + 0xa0);
    return 1;
}
