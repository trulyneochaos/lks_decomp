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
    ((v2sf *)out)[0] = ((const v2sf *)b)[0] + (((const v2sf *)a)[0] - ((const v2sf *)b)[0]) * t;
    out[2] = b[2] + (a[2] - b[2]) * t;
}

static inline float do_axis(float *a, float *b, float *d, float *e, float *out, int i, S *s, float m[3][4], float *r, int sign)
{
    float t;
    if (__fabs(b[i]) < lbl_8055ECC8 && __fabs(a[i]) < lbl_8055ECC8)
        return lbl_8055ECC4;
    if (sign > 0 ? (b[i] > lbl_8055ECC0 && a[i] < lbl_8055ECC8)
                 : (b[i] < lbl_8055ECC0 && a[i] > lbl_8055ECC8)) {
        t = -b[i] / d[i];
        lerp3(a, b, out, t);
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

