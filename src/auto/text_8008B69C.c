// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8008B69C(int *self, int a, int b)
{
    self[1] = b;
    self[0] = a;
}

int fn_8008B6A8(char *self, float key)
{
    int n = *(int *)(self + 4);
    float *base;
    int lo;
    int hi;
    int mid;

    if (n <= 0)
        return 0;
    base = *(float **)self;
    hi = n - 1;
    lo = 0;
    if (key >= base[hi])
        return n;
    while (lo + 1 < hi) {
        mid = (lo + hi) >> 1;
        if (key < base[mid])
            hi = mid;
        else
            lo = mid;
    }
    return lo;
}

