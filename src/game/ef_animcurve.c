// ef_animcurve.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 19 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80365568.c
#pragma push

#pragma pop

// --- auto/text_80365D00.c
#pragma push

#pragma pop

// --- auto/text_80366598.c
#pragma push

#pragma pop

// --- auto/text_80366F14.c
#pragma push
static inline int fn_80366F14_IsValid(unsigned int p)
{
    int f, e, d, c, b, a;
    a = 1; b = 1; c = 1; d = 1; e = 1; f = 1;
    if (!((p & 0xFF000000) == 0x80000000 || (p & 0xFF800000) == 0x81000000)) f = 0;
    if (f == 0 && (p & 0xF8000000) != 0x90000000) e = 0;
    if (e == 0 && (p & 0xFF000000) != 0xC0000000) d = 0;
    if (d == 0 && (p & 0xFF800000) != 0xC1000000) c = 0;
    if (c == 0 && (p & 0xF8000000) != 0xD0000000) b = 0;
    if (b == 0 && (p & 0xFFFFC000) != 0xE0000000) a = 0;
    return a;
}
#pragma pop

// --- auto/text_803674FC.c
#pragma push

#pragma pop

// --- auto/text_80367798.c
#pragma push
unsigned int fn_80367798(int a, int b, int c, int d)
{
    union { unsigned int w; unsigned char b[4]; } u;
    u.w = a * 0x3f81f635 + b * 0x30a74193 + c * 0x371097e7 + d * 0x7b929 + 0x4bf53;
    u.b[2] ^= u.b[3];
    u.b[1] ^= u.b[2];
    u.b[0] ^= u.b[1];
    return u.w;
}
#pragma pop

// --- auto/text_80367818.c
#pragma push

#pragma pop

// --- auto/text_80367C80.c
#pragma push
extern char lbl_80490758[];

unsigned char fn_80367C80(int a, int b, int c, unsigned int flags)
{
    extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
    extern float lbl_8055EB78, lbl_8055EB9C, lbl_8055EBA0, lbl_8055EBA4, lbl_8055EBA8, lbl_8055EBAC;
    float t;
    float v;
    int diff;
    float x, y;

    switch (flags & 3) {
    case 0:
        return (unsigned char)(b + (((a * (c - b)) & 0xffffffff) >> 16));
    case 1:
        t = (float)(c - b) / 65536.0f;
        if (flags == 1) {
            diff = c - b;
            v = t * (t * (lbl_8055EB9C - lbl_8055EBA0 * t) * (float)diff) + (float)b;
            return (int)v;
        }
        if (flags & 4)
            x = lbl_8055EBA4;
        else
            x = lbl_8055EB78;
        if (flags & 8)
            y = lbl_8055EBA4;
        else
            y = lbl_8055EB78;
        diff = c - b;
        v = (float)diff * t * (x + (t * (t * ((x + y) - lbl_8055EBA0)) + t * (lbl_8055EB9C + (lbl_8055EBA8 - lbl_8055EBA8 * x)))) + (float)b;
        if (v < lbl_8055EB78)
            return 0;
        if (v > lbl_8055EBAC)
            return 255;
        return (int)v;
    case 2:
        return (unsigned char)b;
    }
    Panic__Q24nw4r2dbFPCciPCce(lbl_80490758, 0x2c4, lbl_80490758 + 0x320);
    return 0;
}
#pragma pop

// --- auto/text_80367E34.c
#pragma push

#pragma pop

// --- auto/text_80368734.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern float lbl_8055EB78, lbl_8055EB9C, lbl_8055EBA0, lbl_8055EBA4, lbl_8055EBA8;
extern char lbl_80490758[];
float fn_80368734(unsigned int flags, float t, float p0, float p1)
{
    float x, y;
    float a, b, d, r;

    switch (flags & 3) {
    case 0:
        return t * (p1 - p0) + p0;
    case 1:
        if (flags == 1) {
            return t * (t * (lbl_8055EB9C - lbl_8055EBA0 * t) * (p1 - p0)) + p0;
        }
        x = (flags & 4) ? lbl_8055EBA4 : lbl_8055EB78;
        y = (flags & 8) ? lbl_8055EBA4 : lbl_8055EB78;
        a = (x + y) - lbl_8055EBA0;
        b = lbl_8055EB9C + (lbl_8055EBA8 - lbl_8055EBA8 * x);
        d = t * (p1 - p0);
        r = t * (t * a) + t * b;
        return d * (x + r) + p0;
    case 2:
        return p0;
    }
    Panic__Q24nw4r2dbFPCciPCce(lbl_80490758, 0x2f1, lbl_80490758 + 0x320);
    return lbl_8055EB78;
}

extern char lbl_804B0C90[];
extern char lbl_804B0CC6[];
#pragma push
#pragma use_lmw_stmw on
void fn_80369750(unsigned int *out, int key, int stride, int a, int b, int upper)
{
    int valid = 1, d = 1, c = 1, b2 = 1, a2 = 1, first = 1;
    unsigned int high = key & 0xff000000;
    int mid;

    if (!(high == 0x80000000) && !((key & 0xff800000) == 0x81000000))
        first = 0;
    if (!first && !((key & 0xf8000000) == 0x90000000))
        a2 = 0;
    if (!a2 && !(high == 0xc0000000))
        b2 = 0;
    if (!b2 && !((key & 0xff800000) == 0xc1000000))
        c = 0;
    if (!c && !((key & 0xf8000000) == 0xd0000000))
        d = 0;
    if (!d && !((key & 0xffffc000) == 0xe0000000))
        valid = 0;
    if (!valid)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B0CC6, 0x24e, lbl_804B0C90, key);

    if (*(unsigned short *)(key + b * stride) < a ||
        (*(unsigned short *)(key + b * stride) == a && !upper)) {
        *out = b;
        return;
    }
    if (*(unsigned short *)(key + a * stride) > a ||
        (*(unsigned short *)(key + a * stride) == a && upper)) {
        *out = a;
        return;
    }
    mid = (a + b) / 2;
    if (mid < a)
        return;
    for (;;) {
        unsigned int v = *(unsigned short *)(key + mid * stride);
        if (a == v) {
            if (upper)
                b = mid;
            else
                a = mid;
            break;
        } else if (a < (int)v) {
            b = mid;
        } else {
            a = mid;
        }
        mid = (a + b) / 2;
        if (mid <= a)
            break;
    }
    *out = a;
}
#pragma pop

// --- auto/text_80368834.c
#pragma push

#pragma pop

// --- auto/text_80369234.c
#pragma push

#pragma pop

// --- auto/text_80369750.c
#pragma push

#pragma pop

// --- auto/text_80369938.c
#pragma push
void fn_80369938(unsigned char *dst, const volatile unsigned char *src)
{
    unsigned char first = src[0];
    unsigned char second = src[1];
    unsigned short value = *(const volatile unsigned short *)(src + 2);

    dst[0] = first;
    dst[1] = second;
    *(unsigned short *)(dst + 2) = value;
}

#pragma push
#pragma use_lmw_stmw on
#pragma push
#pragma use_lmw_stmw off
static inline int fn_8036AEBC_IsValid(unsigned int p)
{
    int f, e, d, c, b, a;
    a = 1; b = 1; c = 1; d = 1; e = 1; f = 1;
    if (!((p & 0xFF000000) == 0x80000000 || (p & 0xFF800000) == 0x81000000)) f = 0;
    if (f == 0 && (p & 0xF8000000) != 0x90000000) e = 0;
    if (e == 0 && (p & 0xFF000000) != 0xC0000000) d = 0;
    if (d == 0 && (p & 0xFF800000) != 0xC1000000) c = 0;
    if (c == 0 && (p & 0xF8000000) != 0xD0000000) b = 0;
    if (b == 0 && (p & 0xFFFFC000) != 0xE0000000) a = 0;
    return a;
}
#pragma pop
extern unsigned char lbl_804B0A90[];
extern unsigned char lbl_804B0B90[];
extern void fn_80366F14(int key, int *a, int *b, int *c, int *d, int *e);
#pragma push
#pragma use_lmw_stmw on
void fn_8036A9E0(int key, int key2, unsigned short *out)
{
    int v1 = 1, v2 = 1, v3 = 1, v4 = 1, v5 = 1, v6 = 1;
    int w1 = 1, w2 = 1, w3 = 1, w4 = 1, w5 = 1, w6 = 1;
    unsigned int high;
    unsigned short n;
    unsigned char flags;
    unsigned short n2;
    unsigned char maxval;
    unsigned int q;
    float x, y;

    (void)w1; (void)w2; (void)w3; (void)w4; (void)w5; (void)w6;
    (void)q; (void)x; (void)y;
    (void)n; (void)n2; (void)flags; (void)maxval;

    high = ((unsigned int)key & 0xff000000);
    if (!(high == 0x80000000) && !((key & 0xff800000) == 0x81000000))
        v6 = 0;
    if (!v6 && !((key & 0xf8000000) == 0x90000000))
        v5 = 0;
    if (!v5 && !(high == 0xc0000000))
        v4 = 0;
    if (!v4 && !((key & 0xff800000) == 0xc1000000))
        v3 = 0;
    if (!v3 && !((key & 0xf8000000) == 0xd0000000))
        v2 = 0;
    if (!v2 && !((key & 0xffffc000) == 0xe0000000))
        v1 = 0;
    if (!v1)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490758, 0x88b, lbl_80490758 + 0x11, key);

    high = ((unsigned int)key2 & 0xff000000);
    if (!(high == 0x80000000) && !((key2 & 0xff800000) == 0x81000000))
        w6 = 0;
    if (!w6 && !((key2 & 0xf8000000) == 0x90000000))
        w5 = 0;
    if (!w5 && !(high == 0xc0000000))
        w4 = 0;
    if (!w4 && !((key2 & 0xff800000) == 0xc1000000))
        w3 = 0;
    if (!w3 && !((key2 & 0xf8000000) == 0xd0000000))
        w2 = 0;
    if (!w2 && !((key2 & 0xffffc000) == 0xe0000000))
        w1 = 0;
    if (!w1)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490758, 0x88c, lbl_80490758 + 0x46, key2);

    n = *(unsigned short *)(key + 8);
    if (n <= 1) {
        *out = 0;
        return;
    }
    n2 = *(unsigned short *)(key + 2) & 0xffffff;
    flags = *(unsigned char *)(key + 4);
    (void)n2;
    if (!(flags & 0x20) && *(unsigned char *)(key + 5) <= 1) {
        if (!(flags & 0x80)) {
            if ((unsigned int)key2 >= (unsigned int)(n - 1))
                *out = n - 1;
            else
                *out = key2;
            return;
        }
        if (key2 == 1) {
            *out = n - 1;
            return;
        }
        x = (float)(1 - 1);
        if ((float)(n - 1) * ((float)(key2 - 1) / (float)(n - 1)) > x) {
            *out = (int)x;
            return;
        }
        *out = (unsigned short)(int)x;
        return;
    }
    if (!(flags & 0x80)) {
        q = (unsigned int)key2 / (unsigned int)(n - 1);
        if (!(flags & 0x40)) {
            if (q >= *(unsigned char *)(key + 5))
                *out = n - 1;
            else
                *out = key2 - q * (n - 1);
            return;
        }
        if (q >= *(unsigned char *)(key + 5)) {
            if (*(unsigned char *)(key + 5) == 0)
                *out = 0;
            else
                *out = n - 1;
            return;
        }
        if (!(q & 1))
            *out = key2 - q * (n - 1);
        else
            *out = (n - 1) * (q + 1) - key2;
        return;
    }
    if ((unsigned int)key2 >= (unsigned int)(key2 - 1)) {
        if (flags & 0x40) {
            if (*(unsigned char *)(key + 5) != 0) {
                *out = n - 1;
                return;
            }
        }
        *out = 0;
        return;
    }
    x = (float)(1 - 1);
    y = (float)(n - 1) * ((float)(key2 - 1) / (float)(n - 1));
    q = (unsigned int)((float)key2 / x * y);
    {
        int a = q * (n - 1);
        float b = (float)key2 - (float)(key2 - 1) * y;
        (void)a;
        if (!(flags & 0x40))
            *out = (int)b;
        else if (!(*(unsigned char *)(key + 5) & 1))
            *out = (int)b;
        else
            *out = (int)((float)(n - 1) - b);
    }
}
#pragma pop
void fn_8036AEBC(unsigned char *key, float *dst, int key2, unsigned short *out)
{
    extern char lbl_80490758[];
    unsigned char flags;
    unsigned char maxval;
    int a, b, c, d, e;
    unsigned char n;
    unsigned int i;
    unsigned short out16;
    float *p;

    if (!fn_80366F14_IsValid((unsigned int)key))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490758, 0x930, lbl_80490758 + 0x141, key);
    if (!fn_80366F14_IsValid((unsigned int)dst))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490758, 0x931, lbl_80490758 + 0x178, dst);
    flags = key[3];
    maxval = lbl_804B0A90[flags];
    n = lbl_804B0B90[flags];
    if (maxval != 0) {
        fn_80366F14((int)key, &a, &b, &c, &d, &e);
        fn_8036A9E0(a, key2, &out16);
        p = (float *)((char *)b + maxval * out16 * 4);
    }
    for (i = 1; (int)i < (int)n; i <<= 1) {
        if (flags & i)
            *dst++ = *p++;
    }
}

#pragma pop

#pragma pop

// --- auto/text_80369954.c
#pragma push

#pragma pop

// --- auto/text_80369F14.c
#pragma push

#pragma pop

// --- auto/text_8036A74C.c
#pragma push

#pragma pop

// --- auto/text_8036A9E0.c
#pragma push

#pragma pop

// --- auto/text_8036AEBC.c
#pragma push

#pragma pop
