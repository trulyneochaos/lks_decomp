// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80059AB4(void);
extern void *fn_80095E60(void);
extern int fn_80058E8C(void *, void *);
extern void fn_802DD498(void *);
extern void fn_8009897C(void *, void *, void *);
extern float PSVECMag(void *);
extern float SinFIdx__Q24nw4r4mathFf(float);
extern void fn_802DD894(void *, void *, void *, float, float, float, void *);
extern const float lbl_8055DD68, lbl_8055DDC4, lbl_8055DEF0, lbl_8055DEEC, lbl_8055DEDC, lbl_8055DEC8, lbl_8055DEF4, lbl_8055DED4, lbl_8055DE9C, lbl_8055DEF8, lbl_8055DEE8, lbl_8055DEFC;
void fn_802DD20C(char *self, int idx, void *arg)
{
    char *p = self + idx * 0xac;
    float v[3];
    float d[3];
    unsigned i;

    if (*(unsigned *)(p + 0x58) == 2 && *(unsigned char *)(p + 0x100) == 0) {
        fn_80059AB4();
        fn_80058E8C(fn_80095E60(), &v[1]);
        v[2] = lbl_8055DD68;
        fn_802DD498(self);
        for (i = 0; i < *(unsigned *)(p + 0xdc); i++) {
            char *q = *(char **)(p + 0x5c + i * 4);
            float mag, a, b, c, t;
            if (q == 0) continue;
            fn_8009897C(d, &v[1], q + 0x28);
            mag = PSVECMag(d);
            if (mag > lbl_8055DEE8) continue;
            a = lbl_8055DE9C;
            if (mag > lbl_8055DEEC) {
                a = a - (mag - lbl_8055DEEC) / lbl_8055DEF0;
            }
            b = lbl_8055DEC8 * SinFIdx__Q24nw4r4mathFf(lbl_8055DEDC * *(float *)(q + 0x14));
            b = b * lbl_8055DEF4;
            c = lbl_8055DED4 + SinFIdx__Q24nw4r4mathFf(lbl_8055DEDC * *(float *)(q + 0x18));
            t = *(float *)(p + 0xf8) + *(float *)(q + 0xc);
            while (t > lbl_8055DDC4) t -= lbl_8055DDC4;
            while (t < lbl_8055DD68) t += lbl_8055DDC4;
            if (t < lbl_8055DEF8) {
                c = c * (t * (lbl_8055DE9C / lbl_8055DEF8));
            }
            if (t > lbl_8055DDC4 - lbl_8055DEF8) {
                c = c * ((lbl_8055DDC4 - t) * (lbl_8055DE9C / lbl_8055DEF8));
            }
            fn_802DD894(self, arg, q + 0x1c, lbl_8055DEFC, b, c * a, q + 0x28);
        }
    }
}
