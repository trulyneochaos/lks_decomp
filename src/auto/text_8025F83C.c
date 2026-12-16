// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static inline float i32_to_float(int v, const double *base)
{
    union
    {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = v ^ 0x80000000;
    return (float)c.d - *base;
}
