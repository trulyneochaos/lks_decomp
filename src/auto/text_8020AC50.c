// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned char *fn_8020AC50(const void *table, unsigned int index)
{
    const unsigned char *fields = table;

    if (*(const unsigned int *)(fields + 4) <= index) {
        return 0;
    }
    return *(unsigned char *const *)(fields + 8) + index * 0x90;
}
