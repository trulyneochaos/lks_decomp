// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800740F8(char *p, unsigned int first, unsigned int second)
{
    *(unsigned int *)(p + 0x1c) = first;
    *(unsigned int *)(p + 0x20) = second;
}
