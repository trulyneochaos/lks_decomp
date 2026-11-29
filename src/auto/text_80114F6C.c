// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_80114F6C(char *self, unsigned int index)
{
    if (*(unsigned int *)(self + 0x56C) <= index)
        return 0;
    return *(char **)(self + 0x568) + (unsigned short)index * 0x20;
}
