// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802A1984(char *p)
{
    if (*(unsigned char *)(p + 0x24) != 0) {
        *(int *)(p + 0x20) = *(int *)(p + 0x20) + 1;
    }
    return 2;
}

void fn_802A19A4(char *p)
{
    *(unsigned char *)(p + 0x24) = 1;
}

void fn_802A19B0(char *p)
{
    *(int *)(p + 0x20) = 0;
    *(unsigned char *)(p + 0x24) = 0;
}

