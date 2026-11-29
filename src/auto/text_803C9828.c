// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_803C9828(int value)
{
    int sign = value >> 31;
    return (sign ^ value) - sign;
}
