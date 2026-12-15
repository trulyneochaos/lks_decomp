// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804DE700[];
extern char lbl_804DE7D8[];
extern const float lbl_8055B190;
extern const float lbl_8055B19C;
extern const float lbl_8055B1A0;
extern const double lbl_8055B1A8;
extern const double lbl_8055B1C0;
extern void fn_804514D0(float *, float *, float);

static inline float u16_to_float(unsigned short v)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = v;
    return (float)(c.d - *(const volatile double *)&lbl_8055B1A8);
}
