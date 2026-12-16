// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const double lbl_8055C0C0;
extern const float lbl_8055C0BC;

static inline float u8_to_float(unsigned char v, const double *base)
{
    union
    {
        unsigned int w[2];
        double d;
    } c;
    static const double kMagic = 4503599627370496.0;

    c.w[1] = 0x43300000;
    c.w[0] = v;
    return (double)v + kMagic - lbl_8055C0C0;
}

int fn_8020C8D4(unsigned char *self, unsigned char a, unsigned char b, unsigned char c)
{
    float x0, x1, x2, x3;
    float f0, f1, f2;

    x0 = u8_to_float(self[0x10], &lbl_8055C0C0);
    x1 = u8_to_float(a, &lbl_8055C0C0);
    x2 = u8_to_float(self[0x11], &lbl_8055C0C0);
    x3 = u8_to_float(self[0x12], &lbl_8055C0C0);
    f0 = x2 * lbl_8055C0BC + x3;
    f1 = u8_to_float(b, &lbl_8055C0C0);
    f2 = u8_to_float(self[0x13], &lbl_8055C0C0);
    f1 = f1 * lbl_8055C0BC + f2;
    f2 = f1 * lbl_8055C0BC + u8_to_float(c, &lbl_8055C0C0);
    if (f0 > f2)
        return 0;
    if (f0 == f1 || f1 >= f2)
        return 0;
    return 1;
}
