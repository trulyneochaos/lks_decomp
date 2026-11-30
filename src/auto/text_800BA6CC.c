// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800BA6CC(unsigned char *self, unsigned int value)
{
    *(unsigned int *)(self + 0x38 + *(unsigned short *)(self + 0x34) * 4) = value;
    *(unsigned short *)(self + 0x34) = *(unsigned short *)(self + 0x34) + 1;
}
