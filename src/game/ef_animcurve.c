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
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern float lbl_8055EB78, lbl_8055EB9C, lbl_8055EBA0, lbl_8055EBA4, lbl_8055EBA8, lbl_8055EBAC;
extern char lbl_80490758[];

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
void fn_80369750(unsigned int *out, int key, int stride, unsigned int a, unsigned int b, int upper)
{
    int lo = 0;
    int lo2 = 0;
    int hi = 0;
    int hi2 = 0;
    int hi3 = 0;
    int hi4 = 0;
    int mid;

    if (!((key & 0xff000000) == 0x80000000) && !((key & 0xff800000) == 0x81000000))
        lo = 1;
    if (!lo && !((key & 0xf8000000) == 0x90000000))
        hi = 1;
    if (!hi && !((key & 0xff000000) == 0xc0000000))
        hi2 = 1;
    if (!hi2 && !((key & 0xff800000) == 0xc1000000))
        hi3 = 1;
    if (!hi3 && !((key & 0xf8000000) == 0xd0000000))
        hi4 = 1;
    if (!hi4 && !((key & 0xffffc000) == 0xe0000000))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B0CC6, 0x24e, lbl_804B0C90, key);

    if ((int)a > *(unsigned short *)(key + b * stride) ||
        (a == *(unsigned short *)(key + b * stride) && upper == 0)) {
        *out = b;
        return;
    }
    if ((int)a < *(unsigned short *)(key + a * stride) ||
        (a == *(unsigned short *)(key + a * stride) && upper != 0)) {
        *out = a;
        return;
    }
    mid = (a + b) / 2;
    if ((int)mid < (int)a)
        return;
    for (;;) {
        unsigned int v = *(unsigned short *)(key + mid * stride);
        if (mid == a) {
            if (upper)
                b = mid;
            else
                a = mid;
        } else if (v < (unsigned int)a) {
            a = mid;
        } else if (v > (unsigned int)a) {
            b = mid;
        }
        mid = (a + b) / 2;
        if (mid <= (int)a)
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
