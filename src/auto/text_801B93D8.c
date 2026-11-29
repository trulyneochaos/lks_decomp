// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned char *fn_801B93D8(const unsigned char *object, unsigned int index)
{
    if (*(const unsigned int *)(object + 4) <= index) {
        return 0;
    }
    return *(unsigned char *const *)(object + 8) + index * 0x1bc;
}
