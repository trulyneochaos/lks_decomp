// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_802C0224(unsigned int *table, unsigned int index)
{
    if (table[0] <= index) {
        return 0;
    }
    return (unsigned char *)table[1] + index * 16;
}
