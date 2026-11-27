// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
int fn_8009A018(void *p, unsigned int mask)
{
    return (*(unsigned short *)((char *)p + 4) & mask) != 0;
}
#pragma optimize_for_size reset
