// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8012E878(unsigned char *self, unsigned int value)
{
    *(unsigned int *)(self + 0x168) = value;
}

short fn_8012E880(char *self)
{
    return *(short *)(self + 0x15c);
}

int fn_8012E888(unsigned char *p)
{
    return *(int *)(p + 0x160);
}

unsigned int fn_8012E890(unsigned char *self)
{
    return *(unsigned int *)(self + 0x168);
}

