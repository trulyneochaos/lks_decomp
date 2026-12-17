// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma paired on
#pragma ppc_ps on
typedef float v2sf __attribute__((mode(V2SF)));
#pragma pop

typedef struct { float x, y, z; } V3;
typedef struct { char pad[0x2a]; unsigned char axis; unsigned short flags; } S;
extern float lbl_8055ECB8, lbl_8055ECC0, lbl_8055ECC4, lbl_8055ECC8, lbl_8055ECD0;
extern void PSMTXMultVec(float m[3][4], float *src, float *dst);

static inline void lerp3(float *a, float *b, float *out, float t)
{
    v2sf pa = *(const v2sf *)a;
    v2sf pb = *(const v2sf *)b;
    *(v2sf *)out = pb + (pa - pb) * t;
}

static inline float do_axis(float *a, float *b, float *d, float *e, float *out, int i, S *s, float m[3][4], float *r, int sign)
{
    float t;
    float len;
    if (__fabs(b[i]) < lbl_8055ECC8 && __fabs(a[i]) < lbl_8055ECC8)
        return lbl_8055ECC4;
    if (sign > 0) {
        if (!(b[i] > lbl_8055ECC0 && a[i] < lbl_8055ECC8))
            return lbl_8055ECC4;
    } else {
        if (!(b[i] < lbl_8055ECC0 && a[i] > lbl_8055ECC8))
            return lbl_8055ECC4;
    }
    t = -b[i] / d[i];
    lerp3(a, b, out, t);
    len = out[0] * out[0] + out[1] * out[1] + out[2] * out[2];
    if (len < lbl_8055ECD0) {
        if (s->flags & 2) {
            e[i] *= lbl_8055ECB8;
            d[i] *= lbl_8055ECB8;
            if (sign > 0)
                out[i] += lbl_8055ECC8;
            else
                out[i] -= lbl_8055ECC8;
        }
        PSMTXMultVec(m, out, r);
        return t;
    }
    return lbl_8055ECC4;
}

float fn_80378760(float m[3][4], S *s, float *a, float *b, int mode, float *d, float *e, float *out, float *r)
{
    float t;
    float len;
    switch (s->axis) {
    case 0:
        if (__fabs(b[1]) < lbl_8055ECC8 && __fabs(a[1]) < lbl_8055ECC8) return lbl_8055ECC4;
        if (b[1] > lbl_8055ECC0 && a[1] < lbl_8055ECC8) {
            t = -b[1] / d[1];
            lerp3(a, b, out, t);
            len = out[0] * out[0] + out[1] * out[1] + out[2] * out[2];
            if (len < lbl_8055ECD0) {
                if (s->flags & 2) {
                    e[1] *= lbl_8055ECB8;
                    d[1] *= lbl_8055ECB8;
                    out[1] += lbl_8055ECC8;
                }
                PSMTXMultVec(m, out, r);
                return t;
            }
            return lbl_8055ECC4;
        }
        if (b[1] < lbl_8055ECC0 && a[1] > lbl_8055ECC8) {
            t = -b[1] / d[1];
            lerp3(a, b, out, t);
            len = out[0] * out[0] + out[1] * out[1] + out[2] * out[2];
            if (len < lbl_8055ECD0) {
                if (s->flags & 2) {
                    e[1] *= lbl_8055ECB8;
                    d[1] *= lbl_8055ECB8;
                    out[1] -= lbl_8055ECC8;
                }
                PSMTXMultVec(m, out, r);
                return t;
            }
            return lbl_8055ECC4;
        }
        return lbl_8055ECC4;
    case 1:
        return lbl_8055ECC4;
    case 2:
        do_axis(a, b, d, e, out, 2, s, m, r, 1);
        do_axis(a, b, d, e, out, 2, s, m, r, 0);
        return do_axis(a, b, d, e, out, 0, s, m, r, 1);
    default:
        do_axis(a, b, d, e, out, 0, s, m, r, 0);
        return lbl_8055ECC4;
    }
}
