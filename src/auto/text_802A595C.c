// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802A5C04(char *p, int i) {
    if (*(unsigned int *)(*(char **)(p + 4) + i * 0x24 + 8) != 3) {
        return -1;
    }
    return i;
}

int fn_802A5F20(char *a, char *b)
{
    return *(int *)(a + 4) - *(int *)(b + 4);
}

