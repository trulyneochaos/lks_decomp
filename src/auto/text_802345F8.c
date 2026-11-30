// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

long long fn_802345F8(unsigned char *self, unsigned int index, unsigned int value)
{
  *((unsigned int *) (((self + 0x250) + ((*((unsigned short *) (self + 0x381c))) * 0x160)) + (index * 4))) = value;
}

void fn_80234614(unsigned char *self, unsigned int value, unsigned int index)
{
    unsigned char *row;

    row = self + *(unsigned short *)(self + 0x381c) * 0x160;
    *(unsigned int *)(row + 0x264 + index * 4) = value;
}

