// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *fmt, ...);
extern char lbl_804AF8CC[], lbl_804AF90B[], lbl_804AF925[];
extern char lbl_8048DE18[];
extern char lbl_80556D14;
extern const float lbl_8055E5B0, lbl_8055E5B4, lbl_8055E5B8, lbl_8055E5BC, lbl_8055E5C0;
extern const double lbl_8055E5C8;
unsigned int fn_8033493C(const unsigned char *p);

static inline float u32_to_float(unsigned int v)
{
    union { unsigned int w[2]; double d; } c;
    c.w[1] = 0x43300000;
    c.w[0] = v;
    return (float)(c.d - lbl_8055E5C8);
}

static inline float s32_to_float(int v)
{
    return u32_to_float(v ^ 0x80000000);
}

static inline float s11_to_float(int v)
{
    return (float)((v << 21) >> 21);
}

static inline float s10_to_float(int v)
{
    return (float)((v << 22) >> 22);
}

int fn_8033512C(int *mtx, int fmt, float *out)
{
    const unsigned char *p;
    unsigned int w0, w1, w2;
    float exp;
    int e;

    if (mtx[0] == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF925, 0x19d, lbl_804AF90B, lbl_80556D14);
    switch (fmt) {
    case 1:
        p = (const unsigned char *)mtx[0] + 0xa;
        break;
    case 2:
        p = (const unsigned char *)mtx[0] + 0x20;
        break;
    case 3:
        p = (const unsigned char *)mtx[0] + 0x2f;
        break;
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0x732, lbl_8048DE18 + 0x1ec);
        return 0;
    }
    if (p[0] == 0)
        return 0;
    w0 = fn_8033493C(p + 1);
    w1 = fn_8033493C(p + 6);
    w2 = fn_8033493C(p + 0xb);
    e = (((w0 >> 14) & 7) << 4) | (((w1 >> 14) & 7) << 2) | ((w2 >> 14) & 7);
    e = e - 0x11;
    exp = 1.0f;
    if (e > 0)
        while (e-- > 0)
            exp *= 2.0f;
    else if (e < 0)
        while (e++ < 0)
            exp *= 0.5f;
    if (out != 0) {
        out[0] = exp * s10_to_float(w0) * 2.0f;
        out[1] = exp * s10_to_float(w1) * 2.0f;
        out[2] = exp * s10_to_float(w2) * 2.0f;
        out[3] = s11_to_float(w0 + 0x400) * exp * 2.0f;
        out[4] = s11_to_float(w1 + 0x400) * exp * 2.0f;
        out[5] = s11_to_float(w2 + 0x400) * exp * 2.0f;
        out[6] = 1.0f;
        out[7] = 1.0f;
        out[8] = 1.0f;
        out[9] = 1.0f;
        out[10] = 1.0f;
        out[11] = 1.0f;
    }
    return 1;
}
