// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
typedef struct {
    unsigned int d : 12;
} Div;

int fn_8018C080(int value, int *out1, int *out2)
{
    int high = value / 1000;
    int rem = value - high * 1000;
    int mid = rem / 100;

    *out1 = mid;
    *out2 = rem - mid * 100;
    return mid;
}
