// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8004BDB4(void *, void *);
extern void fn_8004BFD8(void *, void *, float);
extern void fn_8004BFF4(void *, void *, void *);
void fn_80099198(int a, int b, char *p, void *out)
{
    const float k = 1.0f;
    float t;
    float ft = b;
    float fa = a;
    float u, v, s, t2, r, d;
    float tmp1[3], tmp2[3], tmp3[3], tmp4[3], tmp5[3];

    (void)t;
    u = fa + fa;
    v = fa * ft;
    s = k - fa;
    t2 = s - fa;
    d = 1.0f;
    v = s * v;
    t2 = s * t2;
    r = fa * (u - k);
    {
        float den = t2 + v;
        den = r + den;
        d = k / den;
    }
    fn_8004BFD8(tmp1, p + (b + 2) * 0xc, v);
    fn_8004BFD8(tmp2, p + (a + 1) * 0xc, t2);
    fn_8004BFD8(tmp3, p + a * 0xc, r);
    fn_8004BFF4(tmp4, tmp3, tmp2);
    fn_8004BFF4(tmp5, tmp4, tmp1);
    fn_8004BFD8(tmp2, tmp5, d);
    fn_8004BDB4(out, tmp2);
}
typedef struct {
    float x, y, z;
} Vec;
