// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* memset(void* dest, int ch, unsigned int count);
void fn_800EC670(char *p)
{
    *(unsigned int *)(p + 0x1a4) = 0;
    memset(p + 0x1a8, 0, 0x20);
    memset(p + 0x1c8, 0, 0x20);
    memset(p + 0x1e8, 0, 0x20);
}
