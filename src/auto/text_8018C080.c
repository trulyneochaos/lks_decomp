// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static const volatile int s_base1000 = 1000;
static const volatile int s_base100 = 100;

int fn_8018C080(int value, int *out1, int *out2)
{
    int high = value / s_base1000;
    int rem = value - high * 1000;
    int mid = rem / s_base100;

    *out1 = mid;
    *out2 = rem - mid * 100;
    return mid;
}
