// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_80477404[];
extern char lbl_804A7950[];
void OSReport(const char *, ...);

unsigned short fn_802393F8(unsigned short *arr, unsigned int idx)
{
    if (idx >= 0x13) {
        OSReport(lbl_80477404, lbl_80477404 + 0x56, 0x17c, lbl_804A7950, idx, 0x13);
        return 0;
    }
    return arr[idx];
}
