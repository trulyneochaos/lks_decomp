// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800C542C(char *p, unsigned int value)
{
    if (*(unsigned int *)(p + 0x250) >= 50) {
        return;
    }
    *(unsigned int *)(p + *(unsigned int *)(p + 0x250) * 4 + 0x254) = value;
    ++*(unsigned int *)(p + 0x250);
}
