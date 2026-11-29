// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802A5B2C(void *, int, int);
int fn_8015C4D8(char *self, int index)
{
    unsigned int value = fn_802A5B2C(self + 0x173c, index, 0);
    int result = 0x15;

    if (value != 0xffffffffU)
        result = value + 8;
    return result;
}
