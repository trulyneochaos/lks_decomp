// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned char fn_801018AC(char *self, int i)
{
    unsigned char *p = (unsigned char *)fn_80106DE8(self + 0xc);
    unsigned char *q;

    if (p == 0)
        q = 0;
    else if ((unsigned int)(i + 1) > 2)
        q = 0;
    else
        q = p + (unsigned int)(i + 1) * 8 + 0x58;
    return q ? *q : 0;
}
