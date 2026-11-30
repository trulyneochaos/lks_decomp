// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned char fn_800E7780(int p)
{
    return *(unsigned char *)(p + 0x84);
}

int fn_800E7788(int p)
{
    if (*(unsigned char *)(p + 0x50) != 0 && *(int *)(p + 0x68) != 0) {
        return *(int *)(p + 0x68);
    }
    return 0;
}

void fn_800E77A8(int p)
{
    *(unsigned int *)(p + 0x34) = 0;
}

