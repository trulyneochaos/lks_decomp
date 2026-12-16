// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055C14C;
extern const float lbl_8055C158;
extern const double lbl_8055C168;
void fn_80210648(unsigned char *self)
{
    float f0;
    int i;

    if (*(int *)(self + 0x114) != (*(int *)(self + 0x110) / 2)) {
        return;
    }
    return;
}
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055C14C;
extern const float lbl_8055C158;
extern const double lbl_8055C168;

static inline float i2f(int v, const double *base)
{
    union {
        unsigned int w[2];
        double d;
    } c;

    c.w[1] = 0x43300000;
    c.w[0] = (unsigned int)v ^ 0x80000000;
    return (float)(c.d - *base);
}
