// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8015BC94(char *self, unsigned int value)
{
    if (*(unsigned int *)(self + 0x6F4C) >= 64) {
        return;
    }
    *(unsigned int *)(self + *(unsigned int *)(self + 0x6F4C) * 4 + 0x6E4C) = value;
    ++*(unsigned int *)(self + 0x6F4C);
}
