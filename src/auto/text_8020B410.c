// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char *lbl_805579CC;
int fn_8020B410(void)
{
    if (lbl_805579CC != 0) {
        lbl_805579CC[8] |= 0x80;
    }
    return 1;
}
