// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055C14C;
extern const float lbl_8055C160;
extern const double lbl_8055C168;

static inline float i2f(int v)
{
    union {
        unsigned int w[2];
        double d;
    } c;

    c.w[1] = 0x43300000;
    c.w[0] = (unsigned int)v ^ 0x80000000;
    return c.d - lbl_8055C168;
}

void fn_80210C3C(unsigned char *self)
{
    int n = *(int *)(self + 0x110);
    int k = *(int *)(self + 0x114);

    if (k == n / 2) {
        *(float *)(self + 0x84) = *(float *)(self + 0xcc);
        *(float *)(self + 0x88) = *(float *)(self + 0xd0);
        *(float *)(self + 0x8c) = *(float *)(self + 0xd4);
        *(float *)(self + 0x6c) = *(float *)(self + 0xcc);
        *(float *)(self + 0x70) = *(float *)(self + 0xd0);
        *(float *)(self + 0x74) = *(float *)(self + 0xd4);
        *(float *)(self + 0x90) = *(float *)(self + 0xd8);
        *(float *)(self + 0x94) = *(float *)(self + 0xdc);
        *(float *)(self + 0x98) = *(float *)(self + 0xe0);
        *(float *)(self + 0x78) = *(float *)(self + 0xd8);
        *(float *)(self + 0x7c) = *(float *)(self + 0xdc);
        *(float *)(self + 0x80) = *(float *)(self + 0xe0);
        *(float *)(self + 0xb4) = *(float *)(self + 0xe4);
        *(float *)(self + 0xb8) = *(float *)(self + 0xe8);
        *(float *)(self + 0xbc) = *(float *)(self + 0xec);
        *(float *)(self + 0x9c) = *(float *)(self + 0xe4);
        *(float *)(self + 0xa0) = *(float *)(self + 0xe8);
        *(float *)(self + 0xa4) = *(float *)(self + 0xec);
        *(float *)(self + 0xc0) = *(float *)(self + 0xf0);
        *(float *)(self + 0xc4) = *(float *)(self + 0xf4);
        *(float *)(self + 0xc8) = *(float *)(self + 0xf8);
        *(float *)(self + 0xa8) = *(float *)(self + 0xf0);
        *(float *)(self + 0xac) = *(float *)(self + 0xf4);
        *(float *)(self + 0xb0) = *(float *)(self + 0xf8);
        *(float *)(self + 0x108) = *(float *)(self + 0x10c);
        *(float *)(self + 0x104) = *(float *)(self + 0x10c);
    }
    if (*(int *)(self + 0x114) == *(int *)(self + 0x110) / 2 + 1) {
        float z;
        {
            union {
                unsigned int w[2];
                double d;
            } c;

            c.w[1] = 0x43300000;
            c.w[0] = (unsigned int)*(int *)(self + 0x110) ^ 0x80000000;
            z = (float)(c.d - lbl_8055C168);
        }
        {
            float a = *(float *)(self + 0x24) - *(float *)(self + 0xc);
            float b = *(float *)(self + 0x28) - *(float *)(self + 0x10);
            float c = *(float *)(self + 0x2c) - *(float *)(self + 0x14);
            float d = *(float *)(self + 0x30) - *(float *)(self + 0x18);
            float e = *(float *)(self + 0x34) - *(float *)(self + 0x1c);
            float f = *(float *)(self + 0x38) - *(float *)(self + 0x20);
            float g = *(float *)(self + 0x3c) - *(float *)(self + 0x54);
            float h = *(float *)(self + 0x40) - *(float *)(self + 0x58);
            float j = *(float *)(self + 0x44) - *(float *)(self + 0x5c);
            float l = *(float *)(self + 0x48) - *(float *)(self + 0x60);
            float m = *(float *)(self + 0x4c) - *(float *)(self + 0x64);
            float o = *(float *)(self + 0x50) - *(float *)(self + 0x68);
            float q = *(float *)(self + 0x100) - *(float *)(self + 0xfc);

            *(float *)(self + 0x6c) = lbl_8055C160 * a / z;
            *(float *)(self + 0x84) = lbl_8055C14C;
            *(float *)(self + 0x88) = lbl_8055C14C;
            *(float *)(self + 0x8c) = lbl_8055C14C;
            *(float *)(self + 0x90) = lbl_8055C14C;
            *(float *)(self + 0x7c) = lbl_8055C160 * d / c;
            *(float *)(self + 0x94) = lbl_8055C14C;
            *(float *)(self + 0x98) = lbl_8055C14C;
            *(float *)(self + 0xb4) = lbl_8055C14C;
            *(float *)(self + 0xb8) = lbl_8055C14C;
            *(float *)(self + 0xbc) = lbl_8055C14C;
            *(float *)(self + 0xc0) = lbl_8055C14C;
            *(float *)(self + 0xc4) = lbl_8055C14C;
            *(float *)(self + 0xc8) = lbl_8055C14C;
            *(float *)(self + 0x108) = lbl_8055C14C;
            *(float *)(self + 0x70) = lbl_8055C160 * b / e;
            *(float *)(self + 0x78) = lbl_8055C160 * c / f;
            *(float *)(self + 0x80) = lbl_8055C160 * f / g;
            *(float *)(self + 0x74) = lbl_8055C160 * e / h;
            *(float *)(self + 0x9c) = lbl_8055C160 * g / j;
            *(float *)(self + 0xa0) = lbl_8055C160 * h / l;
            *(float *)(self + 0xa4) = lbl_8055C160 * j / m;
            *(float *)(self + 0xac) = lbl_8055C160 * l / o;
            *(float *)(self + 0xa8) = lbl_8055C160 * m / q;
            *(float *)(self + 0xb0) = lbl_8055C160 * o / z;
            *(float *)(self + 0x104) = lbl_8055C160 * q / z;
        }
    }
}
