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
    float a, b, x, y, z, w, g;

    fn_804514D0(&v[1], &v[0], lbl_8055E4E8 * m[2]);
    a = m[0];
    b = m[1];
    x = a * v[0];
    y = a * v[1];
    z = b * v[0];
    w = b * v[1];
    g = lbl_8055E4E0;
    out[0] = x;
    out[1] = y;
    out[2] = g;
    out[3] = lbl_8055E4EC * (y + x - a);
    out[4] = -w;
    out[5] = z;
    out[6] = g;
    out[7] = lbl_8055E4EC * (w - z - b) + lbl_8055E4E0;
}

