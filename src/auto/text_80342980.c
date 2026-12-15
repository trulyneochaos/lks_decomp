// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef float f32;
typedef f32 Mtx[3][4];

extern float fn_8007231C(void);
extern void PSMTXRotRad(void *m, char axis, float rad);
extern void PSMTXConcat(void *a, void *b, void *c);
extern void PSMTXIdentity(void *m);
extern f32 lbl_8055E7BC;
extern f32 lbl_8055E7C0;
extern f32 lbl_8055E7C4;
extern f32 lbl_8055E7C8;
extern f32 lbl_8055E7CC;
extern f32 lbl_8055E7D0;

typedef struct fn_80342980_t {
    u8 pad0[0x4];
    f32 mtx[3][4];
    u8 pad34[0x4];
    f32 f34;
    f32 f38;
    f32 f3c;
    f32 f40;
    f32 f44;
    f32 f48;
    u8 f4c;
    u8 f4d;
    u8 f4e;
    u8 f4f;
} fn_80342980_t;

typedef struct fn_80342980_src {
    u8 pad0[0x40];
    int f40;
    u8 pad44[0x2c];
    f32 f70;
    f32 f74;
    f32 f78;
    u8 f7c[3][2];
    u8 f82[0x6];
    int f88;
} fn_80342980_src;

void fn_80342980(fn_80342980_src *src, fn_80342980_t *out)
{
    int i;
    Mtx m1, m2;
    u8 *p;

    out->f34 = fn_8007231C();
    out->f38 = fn_8007231C();
    out->f3c = fn_8007231C();
    out->f40 = src->f70 * (fn_8007231C() - lbl_8055E7BC) / lbl_8055E7C0;
    out->f44 = src->f74 * (fn_8007231C() - lbl_8055E7BC) / lbl_8055E7C0;
    out->f48 = src->f78 * (fn_8007231C() - lbl_8055E7BC) / lbl_8055E7C0;
    out->f4c = 1;
    for (i = 0; i < 3; i++) {
        int v;
        u8 n;
        p = (u8 *)src + i * 2;
        n = *(p + 0x7f);
        v = (int)(fn_8007231C() * (n * 2));
        v -= n;
        v += p[0x7c];
        if (v < 0) {
            v = 0;
        } else if (v > 255) {
            v = 255;
        }
        out->pad0[i + 0x4c] = v;
    }
    out->f4f = (int)(src->f40 * (fn_8007231C() * lbl_8055E7C4 + lbl_8055E7C8));
    if (src->f88 == 1) {
        PSMTXRotRad(m1, 0x79, lbl_8055E7D0 * fn_8007231C() * lbl_8055E7CC);
        PSMTXRotRad(m2, 0x7a, lbl_8055E7D0 * fn_8007231C() * lbl_8055E7CC);
        PSMTXConcat(m1, m2, out->mtx);
    } else {
        PSMTXIdentity(out->mtx);
    }
}
