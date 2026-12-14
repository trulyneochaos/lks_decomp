// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_80095E38(char *self, int idx)
{
    if (idx < 0 || idx >= 16)
        return 0;
    return self + idx * 0x14c + 0x134;
}
