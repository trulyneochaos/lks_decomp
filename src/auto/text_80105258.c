// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80105258(char *self, unsigned int i)
{
    if (i >= 8) return 0;
    return *(int *)(self + i * 0xc4 + 0x37c);
}
