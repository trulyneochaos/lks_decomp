// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8005DBEC(int p)
{
    if (*(short *)(p + 0x24e8) == 0) {
        return 0;
    }
    return *(int *)(p + 0x24ec);
}
