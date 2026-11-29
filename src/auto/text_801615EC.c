// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_801615EC(const void *a, const void *b)
{
    const float *left = a;
    const float *right = b;
    if (a == 0 || b == 0)
        return 0;
    if (((const signed char *)a)[8])
        return 1;
    if (left[1] < right[1])
        return -1;
    return left[1] > right[1];
}
