// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int lbl_80557230;
unsigned int fn_803CCDF4(void) {
    lbl_80557230 = lbl_80557230 * 0x41c64e6d + 0x3039;
    return (lbl_80557230 >> 16) & 0x7fff;
}
