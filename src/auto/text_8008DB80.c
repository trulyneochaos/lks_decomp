// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned short lbl_80557640;
extern unsigned int lbl_804D9590[64];
extern unsigned int lbl_8055765C;
#pragma optimize_for_size on
void fn_8008DB80(void)
{
    int i;

    for (i = 0; i < 0x40; i++) {
        lbl_804D9590[i] = 0;
    }
    lbl_80557640 = 0;
    lbl_8055765C = 0;
}
#pragma optimize_for_size reset
void fn_8008DBB4(unsigned int value)
{
    if (lbl_80557640 < 0x40) {
        lbl_804D9590[lbl_80557640++] = value;
    }
}
