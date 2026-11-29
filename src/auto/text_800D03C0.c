// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800D03C0(short* x, short* y)
{
    int result = 0;
    if (x[2] == -1) {
        if (y[2] != -1) result = 1;
        return result;
    }
    if (y[2] == -1) {
        if (x[2] != -1) result = -1;
        return result;
    }
    if (x[2] > y[2]) result = 1;
    if (x[2] >= y[2]) return result;
    return -1;
}
