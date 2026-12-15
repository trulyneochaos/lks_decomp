#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop
#pragma push
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055D138;
extern const float lbl_8055D158;

static inline float clamp01(float x)
{
    if (x > lbl_8055D138)
        return lbl_8055D138;
    if (x < lbl_8055D158)
        return lbl_8055D158;
    return x;
}

extern const float lbl_8055D138;
extern const float lbl_8055D13C;
extern const float lbl_8055D140;
extern const float lbl_8055D150;
extern const float lbl_8055D154;
extern float *lbl_804AA970[];
float fn_802988E8(char *p, float x)
{
    float v;
    float *tbl;
    float t;
    float r;
    int idx;

    if (x > lbl_8055D138) {
        v = lbl_8055D13C;
    } else if (x < lbl_8055D150) {
        v = lbl_8055D150;
    } else {
        v = x;
    }
    idx = *(int *)p;
    tbl = lbl_804AA970[idx];
    v = lbl_8055D138 + v * lbl_8055D154;
    idx = v * lbl_8055D140 + lbl_8055D140;
    t = tbl[idx];
    if (*(unsigned char *)(p + 4) != 0) {
        t = t / tbl[0x200];
        if (t > lbl_8055D138) {
            r = lbl_8055D138;
        } else if (t < lbl_8055D158) {
            r = lbl_8055D158;
        } else {
            r = t;
        }
    } else if (t > lbl_8055D13C) {
        r = lbl_8055D13C;
    } else if (t < lbl_8055D158) {
        r = lbl_8055D158;
    } else {
        r = t;
    }
    return r;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055D13C;

float fn_802989C4(int *p, float x)
{
    float v;
    float f;
    float *tbl;
    float t;
    float r;
    int idx;

    if (x > lbl_8055D13C) {
        v = lbl_8055D13C;
    } else if (x < lbl_8055D158) {
        v = lbl_8055D158;
    } else {
        v = x;
    }
    f = v * lbl_8055D140;
    tbl = lbl_804AA970[*p];
    idx = (int)(f * lbl_8055D154 + lbl_8055D140);
    t = tbl[idx];
    if (t > lbl_8055D13C) {
        r = lbl_8055D13C;
    } else if (t < lbl_8055D158) {
        r = lbl_8055D158;
    } else {
        r = t;
    }
    t = r;
    return t;
}
#pragma pop
#pragma push
extern const double lbl_8055D178;
extern const double lbl_8055D170;
extern const double lbl_8055D168;
extern const double lbl_8055D160;
extern double pow(double, double);
// nw4r::snd::detail::Util::CalcLpfFreq(float)
int CalcLpfFreq__Q44nw4r3snd6detail4UtilFf(float x)
{
    float f;

    if (x > lbl_8055D138) {
        f = lbl_8055D138;
    } else if (x < lbl_8055D158) {
        f = lbl_8055D158;
    } else {
        f = x;
    }
    return (int)(lbl_8055D160 * pow(lbl_8055D168, lbl_8055D170 * ((double)f - lbl_8055D178)));
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma peephole off
extern unsigned int lbl_805565E0;
extern unsigned char RemoteFilterCoefTable__Q44nw4r3snd6detail4Util[];
// nw4r::snd::detail::Util::GetRemoteFilterCoefs(int, unsigned short*, unsigned short*, unsigned short*, unsigned short*, unsigned short*)
void GetRemoteFilterCoefs__Q44nw4r3snd6detail4UtilFiPUsPUsPUsPUsPUs(int i, unsigned short* p0, unsigned short* p1, unsigned short* p2, unsigned short* p3, unsigned short* p4)
{
    if (i > 0x7f)
        i = 0x7f;
    else
        i = (i < 0) ? 0 : i;
    *p0 = *(unsigned short*)(RemoteFilterCoefTable__Q44nw4r3snd6detail4Util + i * 10);
    *p1 = *(unsigned short*)(RemoteFilterCoefTable__Q44nw4r3snd6detail4Util + i * 10 + 2);
    *p2 = *(unsigned short*)(RemoteFilterCoefTable__Q44nw4r3snd6detail4Util + i * 10 + 4);
    *p3 = *(unsigned short*)(RemoteFilterCoefTable__Q44nw4r3snd6detail4Util + i * 10 + 6);
    *p4 = *(unsigned short*)(RemoteFilterCoefTable__Q44nw4r3snd6detail4Util + i * 10 + 8);
}

// nw4r::snd::detail::Util::CalcRandom()
unsigned int CalcRandom__Q44nw4r3snd6detail4UtilFv(void)
{
    lbl_805565E0 = lbl_805565E0 * 0x19660d + 0x3c6ef35f;
    return lbl_805565E0 >> 16;
}
#pragma pop
