// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055C14C;
extern const float lbl_8055C164;
extern const double lbl_8055C168;

static inline float i2f(int v)
{
    union {
        unsigned int w[2];
        double d;
    } c;

    c.w[1] = 0x43300000;
    c.w[0] = (unsigned int)v ^ 0x80000000;
    {
        double b = lbl_8055C168;
        return (float)(c.d - b);
    }
}

void fn_80210FB0(unsigned char *self)
{
    int n = *(int *)(self + 0x110);
    int k = *(int *)(self + 0x114);

    if (k == n / 3) {
        float a = *(float *)(self + 0xcc);
        float b = *(float *)(self + 0xd0);
        float c = *(float *)(self + 0xd4);
        float d = *(float *)(self + 0xd8);
        float e = *(float *)(self + 0xdc);
        float f = *(float *)(self + 0xe0);
        float g = *(float *)(self + 0xe4);
        float h = *(float *)(self + 0xe8);
        float j = *(float *)(self + 0xec);
        float l = *(float *)(self + 0xf0);
        float m = *(float *)(self + 0xf4);
        float o = *(float *)(self + 0xf8);
        float p = *(float *)(self + 0x10c);

        *(float *)(self + 0x84) = a;
        *(float *)(self + 0x88) = b;
        *(float *)(self + 0x8c) = c;
        *(float *)(self + 0x6c) = a;
        *(float *)(self + 0x70) = b;
        *(float *)(self + 0x74) = c;
        *(float *)(self + 0x90) = d;
        *(float *)(self + 0x94) = e;
        *(float *)(self + 0x98) = f;
        *(float *)(self + 0x78) = d;
        *(float *)(self + 0x7c) = e;
        *(float *)(self + 0x80) = f;
        *(float *)(self + 0xb4) = g;
        *(float *)(self + 0xb8) = h;
        *(float *)(self + 0xbc) = j;
        *(float *)(self + 0x9c) = g;
        *(float *)(self + 0xa0) = h;
        *(float *)(self + 0xa4) = j;
        *(float *)(self + 0xc0) = l;
        *(float *)(self + 0xc4) = m;
        *(float *)(self + 0xc8) = o;
        *(float *)(self + 0xa8) = l;
        *(float *)(self + 0xac) = m;
        *(float *)(self + 0xb0) = o;
        *(float *)(self + 0x108) = p;
        *(float *)(self + 0x104) = p;
    }
    {
        int n2 = *(int *)(self + 0x110);
        int k2 = *(int *)(self + 0x114);

        if (k2 == n2 / 3 + 1) {
            float z = i2f(n2);
            float d0 = *(float *)(self + 0x24) - *(float *)(self + 0xc);
            float d1 = *(float *)(self + 0x28) - *(float *)(self + 0x10);
            float d2 = *(float *)(self + 0x2c) - *(float *)(self + 0x14);
            float d3 = *(float *)(self + 0x30) - *(float *)(self + 0x18);
            float d4 = *(float *)(self + 0x34) - *(float *)(self + 0x1c);
            float d5 = *(float *)(self + 0x38) - *(float *)(self + 0x20);
            float d6 = *(float *)(self + 0x3c) - *(float *)(self + 0x54);
            float d7 = *(float *)(self + 0x40) - *(float *)(self + 0x58);
            float d8 = *(float *)(self + 0x44) - *(float *)(self + 0x5c);
            float d9 = *(float *)(self + 0x48) - *(float *)(self + 0x60);
            float d10 = *(float *)(self + 0x4c) - *(float *)(self + 0x64);
            float d11 = *(float *)(self + 0x50) - *(float *)(self + 0x68);
            float d12 = *(float *)(self + 0x100) - *(float *)(self + 0xfc);

            *(float *)(self + 0x6c) = lbl_8055C164 * d0 / z;
            *(float *)(self + 0x84) = lbl_8055C14C;
            *(float *)(self + 0x88) = lbl_8055C14C;
            *(float *)(self + 0x8c) = lbl_8055C14C;
            *(float *)(self + 0x90) = lbl_8055C14C;
            *(float *)(self + 0x7c) = lbl_8055C164 * d1 / d2;
            *(float *)(self + 0x94) = lbl_8055C14C;
            *(float *)(self + 0x98) = lbl_8055C14C;
            *(float *)(self + 0xb4) = lbl_8055C14C;
            *(float *)(self + 0xb8) = lbl_8055C14C;
            *(float *)(self + 0xbc) = lbl_8055C14C;
            *(float *)(self + 0xc0) = lbl_8055C14C;
            *(float *)(self + 0xc4) = lbl_8055C14C;
            *(float *)(self + 0xc8) = lbl_8055C14C;
            *(float *)(self + 0x108) = lbl_8055C14C;
            *(float *)(self + 0x70) = lbl_8055C164 * d2 / d3;
            *(float *)(self + 0x78) = lbl_8055C164 * d3 / d4;
            *(float *)(self + 0x80) = lbl_8055C164 * d5 / d6;
            *(float *)(self + 0x74) = lbl_8055C164 * d4 / d7;
            *(float *)(self + 0x9c) = lbl_8055C164 * d6 / d8;
            *(float *)(self + 0xa0) = lbl_8055C164 * d7 / d9;
            *(float *)(self + 0xa4) = lbl_8055C164 * d8 / d10;
            *(float *)(self + 0xac) = lbl_8055C164 * d9 / d11;
            *(float *)(self + 0xa8) = lbl_8055C164 * d10 / d12;
            *(float *)(self + 0xb0) = lbl_8055C164 * d11 / z;
            *(float *)(self + 0x104) = lbl_8055C164 * d12 / z;
        }
    }
}
