// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8008D818(unsigned int bit, unsigned int *arr);
int fn_80050A60(char *self, int bit)
{
    if (bit < 0 || bit >= 4)
        return 0;
    return fn_8008D818(bit, (unsigned int *)(self + 0x34c));
}
