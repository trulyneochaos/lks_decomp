// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
typedef struct {
    unsigned int d : 12;
} Div;

int fn_8018C080(int value, int *out1, int *out2)
{
    Div a;
    Div b;

    a.d = 1000;
    b.d = 100;
    *out1 = (value - (value / a.d) * 1000) / b.d;
    *out2 = (value - (value / a.d) * 1000) - (*out1) * 100;
    return *out1;
}
