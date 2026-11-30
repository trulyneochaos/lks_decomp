// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80106DE8(void *);
unsigned char fn_801014CC(char *self, unsigned int i)
{
    unsigned char *p = (unsigned char *)fn_80106DE8(self + 0xc);
    unsigned char *q;

    if (p == 0)
        q = 0;
    else if (i > 2)
        q = 0;
    else
        q = p + i * 8 + 0x58;
    return q ? *q : 0;
}
