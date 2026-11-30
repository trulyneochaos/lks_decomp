// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_8008807C(char *work)
{
    int *p = *(int **)(work + 0x8);
    if (p != 0) {
        return *(void **)((char *)p + 0x18);
    }
    return 0;
}
