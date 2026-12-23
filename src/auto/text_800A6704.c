// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_80557688;
extern void HBMStartBlackOut(void);
void fn_800A6704(void)
{
    lbl_80557688 = 0;
}

unsigned char fn_800A6710(void)
{
    return lbl_80557688;
}

void fn_800A6718(void)
{
    HBMStartBlackOut();
}

