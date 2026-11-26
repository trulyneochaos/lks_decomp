// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800879B0(void *p, float value)
{
    *(float *)((char *)p + 0xC) = value;
}

float fn_800879B8(void *p)
{
    return *(float *)((char *)p + 0xC);
}

