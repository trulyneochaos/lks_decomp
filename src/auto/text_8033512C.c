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

static inline float s32_to_float(int v)
{
    union { unsigned int w[2]; double d; } c;
    c.w[1] = 0x43300000;
    c.w[0] = v ^ 0x80000000;
    return (float)(c.d - lbl_8055E5C8);
}

static inline float s11_to_float(int v)
{
    return (float)((v << 21) >> 21);
}

static inline float s10_to_float(int v)
{
    return (float)((v << 22) >> 22);
}
