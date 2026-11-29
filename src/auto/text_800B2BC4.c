// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_800B2BC4(char *self)
{
    unsigned int f = *(unsigned short *)(self + 0x788c);
    unsigned int r = f & 1;
    if (f & 0x20) r = 0;
    return r;
}
