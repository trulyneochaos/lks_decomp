// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_8020B658(char *self, unsigned int i)
{
    if (*(unsigned int *)(self + 4) <= i) {
        return 0;
    }
    return *(char **)(self + 8) + i * 0x2c;
}
