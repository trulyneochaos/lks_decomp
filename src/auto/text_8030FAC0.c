// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef float __attribute__((vector_size(8))) f32x2;
typedef float __attribute__((aligned(8))) Aligned8;
typedef struct { float x, y, z; } Vec3;

#pragma paired on
typedef float v2sf __attribute__((mode(V2SF)));
typedef v2sf __vec2 __attribute__((vector_size(8)));
typedef v2sf v2sf2;
#pragma ppc_ps on

static inline __vec2 ps_merge00(f32x2 a, f32x2 b)
{
    return __builtin_shufflevector((__vec2)a, (__vec2)b, 0, 2);
}

static inline __vec2 ps_madds0(__vec2 a, float s, __vec2 c)
{
    f32x2 sa;
    __vec2 sb;
    sa = (f32x2)(v2sf)s;
    sb = ps_merge00(sa, sa);
    return a * sb + c;
}

extern char lbl_8048B4F8[];
extern char lbl_804984AB[];
extern char lbl_80498491[];
extern char lbl_80554F24;
extern char lbl_80556B38;
extern float lbl_8055E404;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void *fn_80336D04(void *, const char *);
extern void *fn_80336F78(void *, int);
extern void *fn_80327110(void);
extern void PSMTXConcat(const void *, const void *, void *);

void fn_8030FAC0(void *out, void *a, void *b, void *bl, void *p, const char *name)
{
    char *res;
    unsigned char *anim;
    __vec2 w0;
    __vec2 w1;
    __vec2 w2;
    int i;

    if (a == 0) {
        a = fn_80336D04(bl, lbl_8048B4F8 + 0xf8);
        if (a == 0)
            return;
    }
    res = fn_80327110();
    anim = (unsigned char *)a;
    while (anim[0] == 1) {
        unsigned int type = anim[1];
        if (type == 3) {
            unsigned int node = (anim[2] << 8) + anim[3];
            unsigned int count = anim[4];
            float zf[2];
            __vec2 zero;
            zf[0] = lbl_8055E404;
            zf[1] = lbl_8055E404;
            zero = ps_merge00(*(f32x2 *)zf, *(f32x2 *)zf);
            w0 = zero;
            w1 = zero;
            w2 = zero;
            *(unsigned int *)((char *)b + node * 4) = 0xf000;
            anim += 4;
            for (i = 0; i < count; i++) {
                unsigned int idx = (anim[0] << 8) + anim[1];
                float *mptr;
                float weight;
                __vec2 *m;
                if (idx >= 0x200)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_8048B4F8 + 0x9, 0x16f, lbl_8048B4F8 + 0x100, 0);
                mptr = (float *)(res + idx * 0x30);
                weight = (float)(((anim[2] << 24) | (anim[3] << 16) | (anim[4] << 8) | anim[5]));
                m = (__vec2 *)mptr;
                w0 = ps_madds0(m[0], weight, w0);
                w1 = ps_madds0(m[1], weight, w1);
                w2 = ps_madds0(m[2], weight, w2);
                *(unsigned int *)((char *)b + idx * 4) &= *(unsigned int *)((char *)b + node * 4);
                anim += 6;
            }
            *(__vec2 *)((char *)out + node * 0x30 + 0) = w0;
            *(__vec2 *)((char *)out + node * 0x30 + 8) = w1;
            *(__vec2 *)((char *)out + node * 0x30 + 16) = w2;
        } else if (type == 5) {
            unsigned int node = (anim[1] << 8) + anim[2];
            unsigned int node2 = (anim[3] << 8) + anim[4];
            void *m2;
            if (node >= 0x200)
                Panic__Q24nw4r2dbFPCciPCce(lbl_8048B4F8 + 0x9, 0x1b0, lbl_8048B4F8 + 0x100, 0);
            m2 = fn_80336F78(bl, node2);
            if (m2 == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_804984AB, 0x2c, lbl_80498491, &lbl_80554F24, &lbl_80556B38);
            PSMTXConcat((char *)res + node2 * 0x30 + 0xa0, m2, (char *)out + node * 0x30);
            anim += 5;
        } else {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048B4F8 + 0x9, 0x1ac, lbl_8048B4F8 + 0x146, 0);
        }
    }
}
