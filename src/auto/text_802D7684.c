// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_80557BB9;
unsigned char SCGetLanguage(void);
#pragma global_optimizer off
void fn_802D7684(void)
{
    switch (SCGetLanguage()) {
    case 0:
        lbl_80557BB9 = 0;
        break;
    case 1:
        lbl_80557BB9 = 1;
        break;
    case 2:
        lbl_80557BB9 = 2;
        break;
    case 3:
        lbl_80557BB9 = 3;
        break;
    case 4:
        lbl_80557BB9 = 4;
        break;
    case 5:
        lbl_80557BB9 = 5;
        break;
    case 6:
        lbl_80557BB9 = 6;
        break;
    }
}
