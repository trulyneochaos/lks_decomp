// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_8014A0D8(void *p)
{
    return (char *)p + 0x364;
}

void fn_8014A0E0(void *p, float v)
{
    *(float *)((char *)p + 0x388) = v;
}

void fn_8014A0E8(void *p, unsigned char v)
{
    *(unsigned char *)((char *)p + 0x38c) = v;
}

