// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802BB42C(char *p, unsigned int value)
{
    *(unsigned int *)(p + 0x808) = value;
    *(unsigned int *)(p + 4) = 0;
}
