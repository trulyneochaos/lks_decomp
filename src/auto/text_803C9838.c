// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_803C9838(char *base, int size, unsigned int count, int stride, int (*cmp)(char *, int))
{
    unsigned int lo, hi, mid;
    int r;

    if (base == 0 || size == 0 || count == 0 || stride == 0 || cmp == 0) {
        return 0;
    }
    r = cmp(base, size);
    if (r == 0) {
        return size;
    }
    if (r < 0) {
        return 0;
    }
    hi = count - 1;
    lo = 1;
    while (lo <= hi) {
        mid = (lo + hi) >> 1;
        r = cmp(base, size + stride * mid);
        if (r == 0) {
            return size + stride * mid;
        }
        if (r < 0) {
            hi = mid - 1;
        }
        if (r >= 0) {
            lo = mid + 1;
        }
    }
    return 0;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
