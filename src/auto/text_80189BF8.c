// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern const double lbl_8055B1A8;

static inline float u16_to_float_b(unsigned int v)
{
    union {
        unsigned int w[2];
        double d;
    } c;

    c.w[1] = 0x43300000;
    c.w[0] = v;
    return (float)c.d - *(const volatile float *)&lbl_8055B1A8;
}
