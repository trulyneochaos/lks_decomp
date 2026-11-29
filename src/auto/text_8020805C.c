// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_8020805C(const void *table, unsigned int index)
{
    const char *p = table;

    if (*(const unsigned int *)(p + 4) <= index)
        return 0;
    return *(char *const *)(p + 8) + index * 0x28;
}
