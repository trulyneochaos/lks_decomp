// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055ECF8;
extern const float lbl_8055ED28;
extern float lbl_80495F08[][4];

typedef struct {
    float a, b;
} P2;

void fn_8037FAFC(float *out, float x)
{
    float p = x * lbl_8055ECF8;
    float f = __fabsf(p);
    float *e;
    float a0, a1, b0, b1, r0, r1, d, t;
    int i;

    *out = f;
    if (f > lbl_8055ED28) {
        do {
            f -= lbl_8055ED28;
        } while (f > lbl_8055ED28);
        *out = f;
    }
    i = *(unsigned short *)out & 0xff;
    t = *out;
    d = f - t;
    e = lbl_80495F08[i];
    a0 = e[0];
    a1 = e[1];
    b0 = e[2];
    b1 = e[3];
    r0 = a0 + b0 * d;
    r1 = a1 + b1 * d;
    if (p < 0) {
        r0 = -r0;
    }
    out[0] = r0;
    out[1] = r1;
}

void fn_8037FB6C(float *a, float *out, float x)
{
    float p = x * lbl_8055ECF8;
    float f = __fabsf(p);
    float *e;
    float a0, a1, b0, b1, r, d, t;
    int i;

    *a = f;
    if (f > lbl_8055ED28) {
        do {
            f -= lbl_8055ED28;
        } while (f > lbl_8055ED28);
        *a = f;
    }
    i = *(unsigned short *)a & 0xff;
    t = *a;
    d = f - t;
    e = lbl_80495F08[i];
    a0 = e[0];
    a1 = e[1];
    b0 = e[2];
    b1 = e[3];
    r = a0 + b0 * d;
    *out = r;
    if (p < 0) {
        *a = -r;
    }
}

