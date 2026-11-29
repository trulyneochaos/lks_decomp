// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802E5B2C(char *p, int n)
{
    if (*(int *)(p + 4) != 0) {
        return *(int *)(p + 0xc) + n;
    }
    return 0;
}
