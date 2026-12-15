// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float *pts;
    int n;
} Curve;
extern int fn_8008B6A8();


extern void fn_80099198(Curve *, int, float, int, void *);
extern void fn_8004BFD8(float *, float *, float);
extern void fn_8004BFE4(float *, float *, float);
extern void fn_8004BFC0(float *, float *, float);
extern void fn_8004BFEC(float *, float *, float *);
extern void fn_8004BFF4(void *, void *, void *);
extern void fn_8004BDB4(void *, void *);
extern float lbl_8055DED4;
extern float lbl_8055DED8;
extern float lbl_8055DE9C;

int fn_802DCDB8(Curve *c, int a, char *b, float t)
{
    int i, n;
    float lo, hi, f;
    float v[5][3];

    if (a == 0)
        return 0;
    if (c->pts == 0)
        return 0;
    n = c->n;
    if (n <= 0)
        return 0;
    if (t == c->pts[0]) {
        fn_8004BDB4(b, b);
        return 1;
    }
    if (t == c->pts[n - 1]) {
        fn_8004BDB4(b, (char *)a + (n - 1) * 0xc);
        return 1;
    }
    i = fn_8008B6A8(c, t);
    lo = c->pts[i];
    hi = c->pts[i + 1];
    if (i == 0) {
        f = (t - lo) / (hi - lo);
        fn_80099198(c, i, lbl_8055DED4 * f, a, b);
    } else if (i < n - 2) {
        f = (t - lo) / (hi - lo);
        fn_80099198(c, i, lbl_8055DED4 * f, a, v[0]);
        fn_80099198(c, i - 1, lbl_8055DED4 * (1.0f - f) + lbl_8055DED4, a, v[2]);
        fn_8004BF98(v[4], v[2], 1.0f - f);
        fn_8004BFB8(v[3], v[0], f);
        fn_8004BFDC(v[1], v[3], v[4]);
        fn_8004BDB4(b, v[1]);
    } else {
        f = (t - lo) / (hi - lo);
        fn_80099198(c, i - 1, lbl_8055DED4 * (1.0f - f) + lbl_8055DED4, a, b);
    }
    return 1;
}
