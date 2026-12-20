#ifndef __MWERKS__
extern "C" {
double __frsqrte(double);
}
#endif
// math_arithmetic.cpp: native C++ (nw4r::math exponential/logarithmic helpers).
// FExp, FLog and FrSqrt.

extern "C" {
extern const float lbl_8055F86C;
extern const float lbl_8055F870;
extern unsigned char ExpTab_804D5E20[];
extern unsigned char ExpTab_804D5F28[];
}

namespace nw4r { namespace math {

namespace detail {

// nw4r::math::detail::FExp(float)
float FExp(float x)
{
    float y;
    int n;
    int k;
    float *entry;

    y = 1.44269504f * x;
    n = *(int *)&y;
    y = (float)(short)n;
    x = x - 0.69314718f * y;
    x = 0.99999988f * (0.69314718f + x);
    y = 128.0f;
    k = 128;
    x = x - y;
    k = k + (n << 23);
    entry = (float *)(ExpTab_804D5E20 + (k * 8));
    return entry[0] * (entry[1] * (x - 128.0f) + 1.0f);
}

// nw4r::math::detail::FLog(float)
float FLog(float x)
{
    volatile float l, v;
    float y, t, w;
    int e, m;

    t = x;
    l = 1.44269504f;
    y = (*(int *)&t & 0x007FFFFF) | 0x3F800000;
    e = t;
    y = y - 1.0f;
    y = y * l;
    v = y;
    e = (e >> 23) - 127;
    l = l + 0.0f;
    y = y - l;
    m = (*(int *)&y << 23) & 0xFF800000;
    w = *(float *)&m;
    m = m | (*(int *)&y & 0x1FE00000);
    v = 1.44269504f;
    return 1.44269504f;
}

} // namespace detail

// nw4r::math::FrSqrt(float)
float FrSqrt(float x)
{
    float y;
    float r;

    y = __frsqrte(x);
    r = y * y;
    r = lbl_8055F870 - r * x;
    r = y * lbl_8055F86C * r;
    return r;
}

}} // namespace nw4r::math
