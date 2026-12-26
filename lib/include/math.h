#ifndef MSL_MATH_H
#define MSL_MATH_H
#include <types.h>

#include <internal/float.h>
#include <internal/math_api.h>
#include <internal/math_double.h>
#include <internal/math_ppc.h>
#include <internal/math_sun.h>
#ifdef __cplusplus
extern "C" {
#endif

#ifdef __MWERKS__
#ifndef fabs
#define fabs(x) __fabs(x)
#endif
#endif

#ifdef DECOMP_WS_SPORTS
#ifndef NAN
#define NAN (*(float*)&__float_nan)
#endif
#ifndef HUGE_VALF
#define HUGE_VALF (*(float*)&__float_huge)
#endif
#ifndef HUGE_VAL
#define HUGE_VAL (*(float*)&__double_huge)
#endif
#else
#ifndef NAN
#define NAN (*(float*)&__float_nan);
#endif
#ifndef HUGE_VALF
#define HUGE_VALF (*(float*)&__float_huge);
#endif
#ifndef HUGE_VAL
#define HUGE_VAL (*(float*)&__double_huge);
#endif
#endif

#ifndef FP_NAN
#define FP_NAN 1
#endif
#ifndef FP_INFINITE
#define FP_INFINITE 2
#endif
#ifndef FP_ZERO
#define FP_ZERO 3
#endif
#ifndef FP_NORMAL
#define FP_NORMAL 4
#endif
#ifndef FP_SUBNORMAL
#define FP_SUBNORMAL 5
#endif

#ifndef M_PI
#define M_PI 3.141592653589793f
#endif
#ifndef M_SQRT3
#define M_SQRT3 1.73205f
#endif

#ifndef FLT_EPSILON
#define FLT_EPSILON 1.19209289550781e-7f
#endif

#ifndef fpclassify
#define fpclassify(x)                                                          \
    (sizeof(x) == sizeof(float)                                                \
         ? __fpclassifyf(x)                                                    \
         : (sizeof(x) == sizeof(double) ? __fpclassifyd(x) : __fpclassify(x)))
#endif

#ifndef isfinite
#define isfinite(x) (fpclassify(x) > FP_INFINITE)
#endif
#ifndef isinfinite
#define isinfinite(x) (fpclassify(x) == FP_INFINITE)
#endif
#ifndef isnan
#define isnan(x) (fpclassify(x) == FP_NAN)
#endif
#ifndef isnormal
#define isnormal(x) (fpclassify(x) == FP_NORMAL)
#endif

#ifdef __cplusplus
}
#endif
#ifndef INFINITY
#define INFINITY (*(float*)&__float_huge)
#endif
inline float powf(float x, float y) { return pow(x, y); }

#endif
