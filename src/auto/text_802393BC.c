// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80477404[];
extern char lbl_804773F0[];
void OSReport(const char *, ...);
void fn_802393BC(short *arr, unsigned int idx, short val) {
    if (idx >= 0x13) {
        OSReport(lbl_80477404, lbl_80477404 + 0x56, 0x173, lbl_804773F0, idx, 0x13);
        return;
    }
    arr[idx] = val;
}
