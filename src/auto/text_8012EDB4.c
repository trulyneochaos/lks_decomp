// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int lbl_804DE2C4[3];
unsigned int fn_8012EDDC(void)
{
    lbl_804DE2C4[0] = lbl_804DE2C4[0] * lbl_804DE2C4[1] + lbl_804DE2C4[2];
    return (lbl_804DE2C4[0] >> 16) & 0x7fff;
}
