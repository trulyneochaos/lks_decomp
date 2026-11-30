// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8015A194(char *p, unsigned char v)
{
    *(unsigned char *)(p + 0x128) = v;
}

unsigned char fn_8015A19C(char *p)
{
    return *(unsigned char *)(p + 0x128);
}

void fn_8015A1A4(char *p, unsigned int v)
{
    *(unsigned int *)(p + 0x124) = v;
}

