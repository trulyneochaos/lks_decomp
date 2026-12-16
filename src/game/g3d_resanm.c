// g3d_resanm.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 2 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80328434.c
#pragma push

#pragma pop

// --- auto/text_80328720.c
#pragma push

#pragma pop

extern double modf(double, double *);
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern char lbl_8048CF38[];
extern float lbl_8055E518;
extern float lbl_8055E51C;

typedef unsigned short u16;
typedef unsigned int u32;
struct KeyFrameData {
    float frame;
    float value;
    float slope;
};
struct KeyFrameAnmData {
    u16 numKeyFrame;
    u16 pad;
    float invKeyFrameRange;
    struct KeyFrameData keyFrames[1];
};
static inline const char *getResName(unsigned int p)
{
    unsigned int d = p - 0x80000000;
    if (d <= 0x00ffffff) return (const char *)p;
    d = p - 0x81000000;
    if (d <= 0x01ffffff) return (const char *)p;
    d = p - 0x90000000;
    if (d <= 0x0fffffff) return (const char *)p;
    d = p - 0xc0000000;
    if (d <= 0x00ffffff) return (const char *)p;
    d = p - 0xc1000000;
    if (d <= 0x01ffffff) return (const char *)p;
    d = p - 0xd0000000;
    if (d <= 0x0fffffff) return (const char *)p;
    d = p - 0xe0000000;
    if (d <= 0x00003fff) return (const char *)p;
    return 0;
}
static float calcKeyFrame(struct KeyFrameAnmData *pData, float frame);
unsigned int fn_80328720(unsigned int *tbl, float t)
{
    double ip;
    float fr = (float)modf(t, &ip);
    int i = (int)(float)ip;
    unsigned char a[4], b[4], r[4];
    short s;
    unsigned int pa, pb;
    int k;
    if (fr == lbl_8055E518) {
        return tbl[i];
    }
    pa = tbl[i];
    pb = tbl[i + 1];
    s = (short)(lbl_8055E51C * fr);
    for (k = 0; k < 4; k++) {
        a[k] = pa >> (24 - 8 * k);
        b[k] = pb >> (24 - 8 * k);
        r[k] = a[k] + ((s * (b[k] - a[k])) >> 15);
    }
    return (r[0] << 24) | (r[1] << 16) | (r[2] << 8) | r[3];
}
