// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80057F18(char *p, unsigned int i)
{
    if (i >= 200) {
        return -1;
    }
    return *(int *)(p + i * 4 + 0x450);
}
