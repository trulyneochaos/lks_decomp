// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static int div_by(int value, int d)
{
    return value / d;
}

int fn_8018C080(int value, int *out1, int *out2)
{
    int high = div_by(value, 1000);
    int rem = value - high * 1000;
    int mid = div_by(rem, 100);

    *out1 = mid;
    *out2 = rem - mid * 100;
    return mid;
}
