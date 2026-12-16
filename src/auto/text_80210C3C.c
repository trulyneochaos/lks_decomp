// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055C14C;
extern const float lbl_8055C160;
extern const double lbl_8055C168;

static inline float int_to_float(int i)
{
    union
    {
        unsigned int w[2];
        double d;
    } c;

    c.w[1] = 0x43300000;
    c.w[0] = (unsigned int)i ^ 0x80000000;
    return (float)(c.d - lbl_8055C168);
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
    {
        int n2 = *(int *)(self + 0x110);
        int k2 = *(int *)(self + 0x114);
        if (k2 == n2 / 2 + 1) {
            float z = i2f(n2);
            float d0 = *(float *)(self + 0x24);
            float e0 = *(float *)(self + 0xc);
            float d1 = *(float *)(self + 0x28);
            float e1 = *(float *)(self + 0x10);
            float d2 = *(float *)(self + 0x2c);
            float e2 = *(float *)(self + 0x14);
            float d3 = *(float *)(self + 0x30);
            float e3 = *(float *)(self + 0x18);
            float d4 = *(float *)(self + 0x34);
            float e4 = *(float *)(self + 0x1c);
            float d5 = *(float *)(self + 0x38);
            float e5 = *(float *)(self + 0x20);
            float d6 = *(float *)(self + 0x3c);
            float e6 = *(float *)(self + 0x54);
            float d7 = *(float *)(self + 0x40);
            float e7 = *(float *)(self + 0x58);
            float d8 = *(float *)(self + 0x44);
            float e8 = *(float *)(self + 0x5c);
            float d9 = *(float *)(self + 0x48);
            float e9 = *(float *)(self + 0x60);
            float d10 = *(float *)(self + 0x4c);
            float e10 = *(float *)(self + 0x64);
            float d11 = *(float *)(self + 0x50);
            float e11 = *(float *)(self + 0x68);
            float d12 = *(float *)(self + 0x100);
            float e12 = *(float *)(self + 0xfc);
            float r0 = d0 - e0;
            float r1 = d1 - e1;
            float r2 = d2 - e2;
            float r3 = d3 - e3;
            float r4 = d4 - e4;
            float r5 = d5 - e5;
            float r6 = d6 - e6;
            float r7 = d7 - e7;
            float r8 = d8 - e8;
            float r9 = d9 - e9;
            float r10 = d10 - e10;
            float r11 = d11 - e11;
            float r12 = d12 - e12;

            *(float *)(self + 0x6c) = lbl_8055C160 * r0 / z;
            *(float *)(self + 0x84) = lbl_8055C14C;
            *(float *)(self + 0x88) = lbl_8055C14C;
            *(float *)(self + 0x8c) = lbl_8055C14C;
            *(float *)(self + 0x90) = lbl_8055C14C;
            *(float *)(self + 0x7c) = lbl_8055C160 * r3 / r2;
            *(float *)(self + 0x94) = lbl_8055C14C;
            *(float *)(self + 0x98) = lbl_8055C14C;
            *(float *)(self + 0xb4) = lbl_8055C14C;
            *(float *)(self + 0xb8) = lbl_8055C14C;
            *(float *)(self + 0xbc) = lbl_8055C14C;
            *(float *)(self + 0xc0) = lbl_8055C14C;
            *(float *)(self + 0xc4) = lbl_8055C14C;
            *(float *)(self + 0xc8) = lbl_8055C14C;
            *(float *)(self + 0x108) = lbl_8055C14C;
            *(float *)(self + 0x70) = lbl_8055C160 * r1 / r4;
            *(float *)(self + 0x78) = lbl_8055C160 * r2 / r5;
            *(float *)(self + 0x80) = lbl_8055C160 * r5 / r6;
            *(float *)(self + 0x74) = lbl_8055C160 * r4 / r7;
            *(float *)(self + 0x9c) = lbl_8055C160 * r6 / r8;
            *(float *)(self + 0xa0) = lbl_8055C160 * r7 / r9;
            *(float *)(self + 0xa4) = lbl_8055C160 * r8 / r10;
            *(float *)(self + 0xac) = lbl_8055C160 * r9 / r11;
            *(float *)(self + 0xa8) = lbl_8055C160 * r10 / r12;
            *(float *)(self + 0xb0) = lbl_8055C160 * r11 / z;
            *(float *)(self + 0x104) = lbl_8055C160 * r12 / z;
        }
    }
}
