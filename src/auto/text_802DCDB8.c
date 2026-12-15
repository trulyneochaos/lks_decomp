// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float *pts;
    int n;
} Curve;
extern int fn_8008B6A8();

int fn_802DCDB8(Curve *c, int a, void *b, float t);

extern void fn_80099198(Curve *, int, float, int, void *);
extern void fn_8004BFD8(void *, void *, float);
extern void fn_8004BFF4(void *, void *, void *);
extern void fn_8004BDB4(void *, void *);
extern float lbl_8055DED4;
extern float lbl_8055DED8;
extern float lbl_8055DE9C;

int fn_802DCDB8(Curve *c, int a, void *b, float t)
{
    int i;
    float lo, hi, f;

    if (a == 0)
        return 0;
    if (c->pts == 0)
        return 0;
    if (c->n <= 0)
        return 0;
    if (t == c->pts[0]) {
        fn_8004BDB4(b, (char *)b);
        return 1;
    }
    if (t == c->pts[c->n - 1]) {
        fn_8004BDB4(b, (char *)a + (c->n - 1) * 0xc);
        return 1;
    }
    i = fn_8008B6A8();
    lo = c->pts[i];
    hi = c->pts[i + 1];
    if (i == 0) {
        f = (t - lo) / (hi - lo);
        fn_80099198(c, i, lbl_8055DED4 * f, a, b);
    } else if (i < c->n - 2) {
        f = (t - lo) / (hi - lo);
        fn_80099198(c, i, lbl_8055DED4 * f, a, (char *)b + 8);
        fn_80099198(c, i - 1, lbl_8055DED4 * (1.0f - f) + lbl_8055DED4, a, (char *)b + 0x14);
        fn_8004BFD8((char *)b + 0x38, (char *)b + 0x14, lbl_8055DE9C - f);
        fn_8004BFD8((char *)b + 0x2c, (char *)b + 8, f);
        fn_8004BFF4((char *)b + 0x20, (char *)b + 0x2c, (char *)b + 0x38);
        fn_8004BDB4(b, (char *)b + 0x20);
    } else {
        f = (t - lo) / (hi - lo);
        fn_80099198(c, i - 1, lbl_8055DED4 * (1.0f - f) + lbl_8055DED4, a, b);
    }
    return 1;
}
