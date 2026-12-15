// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055DAD8;
extern const float lbl_8055DADC;
extern const double lbl_8055DAE0;

static inline float s32_to_float(int v)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = v ^ 0x80000000;
    return (float)(c.d - *(const volatile double *)&lbl_8055DAE0);
}
