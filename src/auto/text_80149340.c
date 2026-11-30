// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80149340(char *self, unsigned char v)
{
    *(unsigned char *)(self + 0x2e0) = v;
}

unsigned char fn_80149348(char *self)
{
    return *(unsigned char *)(self + 0x2e0);
}

