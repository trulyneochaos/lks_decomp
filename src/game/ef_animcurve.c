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
    float t = (float)((c - b) / 65536.0);
    float v;
    float x, y;

    switch (flags & 3) {
    case 0:
        return (unsigned char)(b + (((a * (c - b)) & 0xffffffff) >> 16));
    case 1:
        if (flags == 1) {
            v = t * (t * (lbl_8055EB9C - lbl_8055EBA0 * t) * (float)(c - b)) + (float)b;
        } else {
            x = (flags & 4) ? lbl_8055EBA4 : lbl_8055EB78;
            y = (flags & 8) ? lbl_8055EBA4 : lbl_8055EB78;
            v = (float)(c - b) * t * (x + (t * (t * ((x + y) - lbl_8055EBA0)) + t * (lbl_8055EB9C + (lbl_8055EBA8 - lbl_8055EBA8 * x)))) + (float)b;
        }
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
