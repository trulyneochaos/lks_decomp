// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off
void fn_801092A4(int *out, int value)
{
    int base = 100;
    int high = value / base;
    out[1] = 0;
    base = high * base;
    out[2] = high * 64;
    out[0] = (value - base) * 64;
}
