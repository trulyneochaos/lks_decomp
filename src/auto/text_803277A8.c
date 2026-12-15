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
    float v[2];
    float a, b, c, d, e, f, g;

    fn_804514D0(&v[0], &v[1], lbl_8055E4E8 * m[2]);
    a = lbl_8055E4EC * v[1];
    b = lbl_8055E4EC - lbl_8055E4EC * v[0];
    out[0] = v[0];
    c = b - a;
    out[1] = v[1];
    d = m[4] + (b + a);
    out[2] = lbl_8055E4E0;
    e = c - m[3];
    out[3] = e;
    out[4] = -v[1];
    out[5] = v[0];
    out[6] = lbl_8055E4E0;
    out[7] = d;
}

