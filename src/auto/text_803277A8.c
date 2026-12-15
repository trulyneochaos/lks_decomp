// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_804514D0(float *s, float *c, float t);
extern const float lbl_8055E4E8;
extern const float lbl_8055E4EC;
extern const float lbl_8055E4E0;
static inline void fn_803277A8_sc(float *s, float *c, float a)
{
    fn_804514D0(s, c, lbl_8055E4E8 * a);
}
void fn_803277A8(float *out, float *m)
{
    float s, c;
    float hc2, hs2, hs, hc;
    float a, b;

    hc = lbl_8055E4EC * m[2];
    fn_804514D0(&s, &c, hc);
    hs = lbl_8055E4EC * s;
    hc2 = lbl_8055E4EC - lbl_8055E4EC * c;
    out[0] = c;
    a = hc2 - hs;
    out[1] = s;
    b = m[4] + (hc2 + hs);
    out[2] = lbl_8055E4E0;
    out[3] = a - m[3];
    out[4] = -s;
    out[5] = c;
    out[6] = lbl_8055E4E0;
    out[7] = b;
}

