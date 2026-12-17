// ef_animcurve.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 19 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80365568.c
#pragma push

#pragma pop

// --- auto/text_80365D00.c
#pragma push
void fn_80365D00(unsigned int flags, unsigned char *curve, int target, int idx,
                 unsigned int *out, unsigned short *out16, unsigned char *out8, int *out2);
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
#pragma use_lmw_stmw on
void fn_80366F14(int p, int *a, int *b, int *c, int *d, int *e)
{
    extern char lbl_80490758[];
    extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
    if (!fn_80366F14_IsValid((unsigned int)p))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490758, 0x72, lbl_80490758 + 0x1ad, p);
    if (!fn_80366F14_IsValid((unsigned int)a))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490758, 0x73, lbl_80490758 + 0x11, a);
    if (!fn_80366F14_IsValid((unsigned int)b))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490758, 0x74, lbl_80490758 + 0x1e1, b);
    if (!fn_80366F14_IsValid((unsigned int)c))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490758, 0x75, lbl_80490758 + 0x213, c);
    if (!fn_80366F14_IsValid((unsigned int)d))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490758, 0x76, lbl_80490758 + 0x248, d);
    if (!fn_80366F14_IsValid((unsigned int)e))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490758, 0x77, lbl_80490758 + 0x282, e);
    *a = p;
    *b = p + 0x20;
    *c = *b + *(int *)(*a + 0xc);
    *d = *c + *(int *)(*a + 0x10);
    *e = *d + *(int *)(*a + 0x14);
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

#pragma use_lmw_stmw on
void fn_80367818(unsigned char *curve, unsigned short *keys, int idx, unsigned int *loop, unsigned int *next)
{
    extern char lbl_80490758[];
    extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
    if (!fn_80366F14_IsValid((unsigned int)curve))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490758, 0x2f9, lbl_80490758 + 0x11, curve);
    if (!fn_80366F14_IsValid((unsigned int)keys))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490758, 0x2fa, lbl_80490758 + 0x1e1, keys);
    if (!fn_80366F14_IsValid((unsigned int)loop))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490758, 0x2fb, lbl_80490758 + 0x2ba, loop);
    if (!fn_80366F14_IsValid((unsigned int)next))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490758, 0x2fc, lbl_80490758 + 0x2ed, next);
    *next = *loop;
    if ((curve[4] & 0x40) && ((curve[4] & 0x20) || curve[5] > 1)) {
        if (!(*loop & 1) && idx + 1 >= *keys - 1 && ((curve[4] & 0x20) || *loop < curve[5] - 1))
            ++*next;
        if ((*loop & 1) && idx == 0 && *loop != 0)
            ++*loop;
    }
}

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

extern void fn_80369750(unsigned int *out, int key, int stride, int a, int b, int upper);
extern void fn_80369938(unsigned char *dst, const volatile unsigned char *src);
extern unsigned int fn_80367798(int a, int b, int c, int d);
#pragma push
#pragma use_lmw_stmw on
void fn_80369234(unsigned char *curve, unsigned char *target, unsigned short *out,
                 unsigned int *out4, int *out8, int *next)
{
    int a, b, c, d, e;
    unsigned short n;
    unsigned char tmp[4];
    unsigned short *p;
    int idx;
    int f0, f1, f2, f3, f4, f5;

    f0 = 1; f1 = 1; f2 = 1; f3 = 1; f4 = 1; f5 = 1;
    if ((((unsigned int)curve & 0xff000000u) != 0x80000000u) && (((unsigned int)curve & 0xff800000u) != 0x81000000u)) f0 = 0;
    if (!f0 && (((unsigned int)curve & 0xf8000000u) != 0x90000000u)) f1 = 0;
    if (!f1 && (((unsigned int)curve & 0xff000000u) != 0xc0000000u)) f2 = 0;
    if (!f2 && (((unsigned int)curve & 0xff800000u) != 0xc1000000u)) f3 = 0;
    if (!f3 && (((unsigned int)curve & 0xf8000000u) != 0xd0000000u)) f4 = 0;
    if (!f4 && (((unsigned int)curve & 0xffffc000u) != 0xe0000000u)) f5 = 0;
    if (!f5)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490758, 0x676, lbl_80490758 + 0x141, curve);
    f0 = 1; f1 = 1; f2 = 1; f3 = 1; f4 = 1; f5 = 1;
    if ((((unsigned int)target & 0xff000000u) != 0x80000000u) && (((unsigned int)target & 0xff800000u) != 0x81000000u)) f0 = 0;
    if (!f0 && (((unsigned int)target & 0xf8000000u) != 0x90000000u)) f1 = 0;
    if (!f1 && (((unsigned int)target & 0xff000000u) != 0xc0000000u)) f2 = 0;
    if (!f2 && (((unsigned int)target & 0xff800000u) != 0xc1000000u)) f3 = 0;
    if (!f3 && (((unsigned int)target & 0xf8000000u) != 0xd0000000u)) f4 = 0;
    if (!f4 && (((unsigned int)target & 0xffffc000u) != 0xe0000000u)) f5 = 0;
    if (!f5)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490758, 0x677, lbl_80490758 + 0x338, target);
    if (idx >= 0x10000)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490758, 0x131, lbl_80490758 + 0x118);
    fn_80366F14((int)curve, &a, &b, &c, &d, &e);
    fn_80365D00(0, 0, 0, 0, 0, 0, 0, 0);
    p = (unsigned short *)(b + 4);
    n = *(unsigned short *)b;
    fn_80369750(out4, 0, 0x10, 0, 0, 0);
    tmp[0] = 0;
    tmp[1] = 0;
    tmp[2] = 0;
    tmp[3] = 0;
    *out = 0;
    *out4 = 0;
    *next = 0;
}
#pragma pop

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
#pragma inline_depth(0)
static int fn_80369234_CheckPtr(unsigned int p)
{
    int b0, b1, b2, b3, b4, b5;
    b0 = 1;
    b1 = 1;
    b2 = 1;
    b3 = 1;
    b4 = 1;
    b5 = 1;
    if ((p & 0xff000000u) != 0x80000000u) {
        if ((p & 0xff800000u) != 0x81000000u) b0 = 0;
    }
    if (!b0) {
        if ((p & 0xf8000000u) != 0x90000000u) b1 = 0;
    }
    if (!b1) {
        if ((p & 0xff000000u) != 0xc0000000u) b2 = 0;
    }
    if (!b2) {
        if ((p & 0xff800000u) != 0xc1000000u) b3 = 0;
    }
    if (!b3) {
        if ((p & 0xf8000000u) != 0xd0000000u) b4 = 0;
    }
    if (!b4) {
        if ((p & 0xffffc000u) != 0xe0000000u) b5 = 0;
    }
    return b5;
}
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
    unsigned short n;
    unsigned char flags;
    unsigned int a;
    float x, y;

    if (!fn_8036AEBC_IsValid((unsigned int)key))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490758, 0x88b, lbl_80490758 + 0x11, key);
    if (!fn_8036AEBC_IsValid((unsigned int)key2))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490758, 0x88c, lbl_80490758 + 0x46, key2);
    n = *(unsigned short *)(key + 8);
    if (n <= 1) {
        *out = 0;
        return;
    }
    flags = *(unsigned char *)(key + 4);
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
        x = (float)(unsigned int)(n - 1) * ((float)(unsigned int)(key2 - 1) / (float)(unsigned int)(n - 1));
        if (x > 0.0f) {
            *out = 0;
            return;
        }
        *out = 0;
        return;
    }
    if (!(flags & 0x80)) {
        a = (unsigned int)key2 / (unsigned int)(n - 1);
        if (!(flags & 0x40)) {
            if (a >= *(unsigned char *)(key + 5))
                *out = n - 1;
            else
                *out = key2 - a * (n - 1);
            return;
        }
        if (a >= *(unsigned char *)(key + 5)) {
            if (*(unsigned char *)(key + 5) % 2 == 0)
                *out = 0;
            else
                *out = n - 1;
            return;
        }
        if (!(a & 1))
            *out = key2 - a * (n - 1);
        else
            *out = (n - 1) * (a + 1) - key2;
        return;
    }
    if ((unsigned int)key2 >= (unsigned int)(key2 - 1)) {
        if (flags & 0x40) {
            if (*(unsigned char *)(key + 5) % 2 == 0) {
                *out = n - 1;
                return;
            }
        }
        *out = 0;
        return;
    }
    x = (float)(unsigned int)(n - 1) * ((float)(unsigned int)(key2 - 1) / (float)(unsigned int)(n - 1));
    y = (float)(unsigned int)key2 - (float)(unsigned int)(key2 - 1) * x;
    if (!(flags & 0x40))
        *out = (int)y;
    else if (!(*(unsigned char *)(key + 5) & 1))
        *out = (int)y;
    else
        *out = (int)((float)(unsigned int)(n - 1) - y);
}
#pragma pop
void fn_8036AEBC(unsigned char *key, float *dst, int key2, unsigned short *out)
{
  unsigned char flags;
  unsigned char maxval;
  int a;
  float *new_var;
  int new_var2;
  int b;
  int c;
  int d;
  int e;
  unsigned char n;
  unsigned short out16;
  float *p;
  if (!fn_80366F14_IsValid((unsigned int) key))
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_80490758, 0x930, lbl_80490758 + 0x141, key);
  }
  new_var2 = !fn_80366F14_IsValid((unsigned int) dst);
  if (new_var2)
  {
    Panic__Q24nw4r2dbFPCciPCce(lbl_80490758, 0x931, lbl_80490758 + 0x178, dst);
  }
  flags = key[3];
  new_var = dst++;
  n = lbl_804B0B90[flags & 0xFFFFu];
  ;
  if (0)
  {
  }
  if (lbl_804B0A90[flags] != 0)
  {
    fn_80366F14((int) key, &a, &b, &c, &d, &e);
    fn_8036A9E0(a, key2, &out16);
    p = (float *) (((char *) b) + (((maxval = maxval) * out16) * 4));
  }
  for (; 1 < n; maxval <<= 1)
  {
    if (flags & maxval)
    {
      *new_var = *(p++);
    }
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
