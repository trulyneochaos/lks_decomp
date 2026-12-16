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
    double d;

    c.w[1] = 0x43300000;
    c.w[0] = (unsigned int)v ^ 0x80000000;
    d = c.d - *base;
    return (float)d;
}

void fn_80210648(unsigned char *self)
{
    int n = *(int *)(self + 0x110);
    float z, a, b, c, d, e, f, g, h, j, l, m, o, p;

    if (*(int *)(self + 0x114) != n / 2)
        return;
    z = i2f(n, &lbl_8055C168);
    a = lbl_8055C158 * (*(float *)(self + 0x24) - *(float *)(self + 0xc));
    b = *(float *)(self + 0x28) - *(float *)(self + 0x10);
    *(float *)(self + 0x6c) = a / z;
    *(float *)(self + 0x70) = lbl_8055C158 * b / (*(float *)(self + 0x2c) - *(float *)(self + 0x14));
    *(float *)(self + 0x84) = lbl_8055C14C;
    *(float *)(self + 0x88) = lbl_8055C14C;
    *(float *)(self + 0x8c) = lbl_8055C14C;
    *(float *)(self + 0x90) = lbl_8055C14C;
    *(float *)(self + 0x94) = lbl_8055C14C;
    *(float *)(self + 0x98) = lbl_8055C14C;
    *(float *)(self + 0xb4) = lbl_8055C14C;
    *(float *)(self + 0xb8) = lbl_8055C14C;
    *(float *)(self + 0xbc) = lbl_8055C14C;
    *(float *)(self + 0xc0) = lbl_8055C14C;
    *(float *)(self + 0xc4) = lbl_8055C14C;
    *(float *)(self + 0xc8) = lbl_8055C14C;
    *(float *)(self + 0x108) = lbl_8055C14C;
    c = lbl_8055C158 * (*(float *)(self + 0x30) - *(float *)(self + 0x18));
    d = lbl_8055C158 * (*(float *)(self + 0x34) - *(float *)(self + 0x1c));
    e = lbl_8055C158 * (*(float *)(self + 0x38) - *(float *)(self + 0x20));
    *(float *)(self + 0x74) = c / d;
    f = lbl_8055C158 * (*(float *)(self + 0x3c) - *(float *)(self + 0x54));
    *(float *)(self + 0x78) = d / e;
    g = *(float *)(self + 0x40) - *(float *)(self + 0x58);
    *(float *)(self + 0x7c) = e / f;
    h = *(float *)(self + 0x44) - *(float *)(self + 0x5c);
    *(float *)(self + 0x80) = f / g;
    *(float *)(self + 0x9c) = lbl_8055C158 * g / h;
    *(float *)(self + 0xa0) = lbl_8055C158 * h / (*(float *)(self + 0x48) - *(float *)(self + 0x60));
    *(float *)(self + 0xa4) = lbl_8055C158 * (*(float *)(self + 0x48) - *(float *)(self + 0x60)) / (*(float *)(self + 0x4c) - *(float *)(self + 0x64));
    *(float *)(self + 0xa8) = lbl_8055C158 * (*(float *)(self + 0x4c) - *(float *)(self + 0x64)) / (*(float *)(self + 0x50) - *(float *)(self + 0x68));
    *(float *)(self + 0xac) = lbl_8055C158 * (*(float *)(self + 0x50) - *(float *)(self + 0x68)) / (*(float *)(self + 0x100) - *(float *)(self + 0xfc));
    *(float *)(self + 0xb0) = lbl_8055C158 * (*(float *)(self + 0x100) - *(float *)(self + 0x5c)) / z;
    *(float *)(self + 0x104) = lbl_8055C158 * (*(float *)(self + 0x100) - *(float *)(self + 0xfc)) / z;
    (void)j; (void)l; (void)m; (void)o; (void)p;
}
