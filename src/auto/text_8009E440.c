// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8009E440(const float *a, const float *b)
{
    if (a == 0 || b == 0)
        return 0;
    if (a[4] < b[4])
        return 1;
    return -(a[4] > b[4]);
}
