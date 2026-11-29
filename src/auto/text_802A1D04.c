// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_802A1D04(char *p)
{
    if (*(int *)(p + 0x20) != 0) {
        *(int *)(p + 0x20) = *(int *)(p + 0x20) - 1;
        return -((*(unsigned int *)(p + 0x24) >> 1) & 1) & 2;
    }
    return 1;
}
