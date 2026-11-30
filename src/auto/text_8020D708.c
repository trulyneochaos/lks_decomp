// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8020D980(int unused, char b, unsigned int mask)
{
    if ((mask & 1) && b == 1)
        return 1;
    if ((mask & 2) && b == 2)
        return 1;
    if ((mask & 4) && b == 3)
        return 1;
    return 0;
}
