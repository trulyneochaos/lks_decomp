// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma optimize_for_size on
int fn_8009BDE8(void *p, unsigned int mask)
{
    return (*(unsigned int *)((char *)p + 0x84) & mask) != 0;
}
#pragma pop
