// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802ED994(float *p, int n) {
    int lo, hi;
    if (n == 0) {
        return 0;
    }
    lo = (int)(p[0] - p[1]) + 1;
    hi = (int)(p[2] + (p[0] - p[1])) + 1;
    for (; lo < hi; lo++) {
        if (lo % n == 0) {
            return 1;
        }
    }
    return 0;
}
