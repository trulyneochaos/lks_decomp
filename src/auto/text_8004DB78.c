// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8004DB78(void *p, float x, float y, float z)
{
    *(float *)((char *)p + 0x30) = x;
    *(float *)((char *)p + 0x34) = y;
    *(float *)((char *)p + 0x38) = z;
}

#pragma optimize_for_size on
int fn_8004DB88(void *p, unsigned int mask)
{
    return (*(unsigned int *)((char *)p + 4) & mask) != 0;
}
