// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off

void *fn_8008807C(char *work)
{
    int *p = *(int **)(work + 0x8);
    if (p != 0) {
        return *(void **)((char *)p + 0x18);
    }
    return 0;
}

void *fn_80088098(char *work, int index)
{
    if (index < 0) {
        return 0;
    }
    if (index < 4) {
        return ((void **)(work + 0xc))[index];
    }
    return 0;
}
#pragma global_optimizer reset

