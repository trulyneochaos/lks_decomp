// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055C14C;
extern const float lbl_8055C15C;
extern const double lbl_8055C168;

static inline float i2f(int v)
{
    union {
        unsigned int w[2];
        double d;
    } c;

    c.w[1] = 0x43300000;
    c.w[0] = (unsigned int)v ^ 0x80000000;
    return (float)c.d - lbl_8055C168;
}

void fn_802108D4(unsigned char *self)
{
    int n = *(int *)(self + 0x110);
    int k = *(int *)(self + 0x114);

    if (k == n / 2) {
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

        if (k2 == n2 / 2 + 1) {
            float t = *(float *)(self + 0x24) - *(float *)(self + 0xc);
            float t2 = *(float *)(self + 0x28) - *(float *)(self + 0x10);
            float v = i2f(n2);
            float f1 = lbl_8055C15C * t;
            float f2 = lbl_8055C15C * t2;
            float den = v - lbl_8055C14C;
            *(float *)(self + 0x6c) = lbl_8055C14C;
            *(float *)(self + 0x84) = lbl_8055C14C;
            *(float *)(self + 0x88) = lbl_8055C14C;
            *(float *)(self + 0x8c) = lbl_8055C14C;
            *(float *)(self + 0x90) = lbl_8055C14C;
            *(float *)(self + 0x7c) = f1 / den;
            *(float *)(self + 0x94) = lbl_8055C14C;
            *(float *)(self + 0x98) = lbl_8055C14C;
            *(float *)(self + 0xb4) = lbl_8055C14C;
            *(float *)(self + 0xb8) = lbl_8055C14C;
            *(float *)(self + 0xbc) = lbl_8055C14C;
            *(float *)(self + 0xc0) = lbl_8055C14C;
            *(float *)(self + 0xc4) = lbl_8055C14C;
            *(float *)(self + 0xc8) = lbl_8055C14C;
            *(float *)(self + 0x108) = lbl_8055C14C;
            *(float *)(self + 0x70) = f2 / den;
        }
    }
}
