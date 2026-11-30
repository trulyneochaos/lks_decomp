// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802D27DC(char *p)
{
    int r = 0;

    if (*(unsigned char *)(p + 4) == 0 && *(unsigned char *)(p + 0x20) == 0 &&
        *(short *)(p + 2) == 0) {
        r = 1;
    }
    return r;
}

int fn_802D2810(char *p)
{
    return *(int *)(p + 0x10) != 0;
}
