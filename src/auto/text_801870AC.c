// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_801870AC(char *base, int i)
{
    char *p = base + i * 0xac;
    if (*(int *)(p + 0x8c) != 0) {
        return p;
    }
    return 0;
}
