// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long lbl_80557BD0;
unsigned long fn_802D91AC(void)
{
    return lbl_80557BD0;
}

void fn_802D91B4(void)
{
    lbl_80557BD0 = 0;
}

void fn_802D91C0(unsigned char *self)
{
    int i;
    unsigned char *entry = self;
    for (i = 0; i < 128; i++) {
        entry[8] = 0;
        entry[9] = 0;
        entry += 0xcc;
    }
    self[0x6604] = 3;
}

