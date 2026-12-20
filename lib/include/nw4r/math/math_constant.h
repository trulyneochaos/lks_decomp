#ifndef NW4R_MATH_CONSTANT_H
#define NW4R_MATH_CONSTANT_H
#include <nw4r/types_nw4r.h>

/******************************************************************************
 *
 * Mathematical constants
 *
 ******************************************************************************/
// Pi mathematical constant
#ifndef NW4R_MATH_PI
#define NW4R_MATH_PI M_PI
#endif

// ln(2)
#ifndef NW4R_MATH_LN_2
#define NW4R_MATH_LN_2 0.69314718056f
#endif

// 1 / sqrt(3)
#ifndef NW4R_MATH_INVSQRT3
#define NW4R_MATH_INVSQRT3 0.577350258f
#endif

/******************************************************************************
 *
 * Not-a-number (NaN) types
 *
 ******************************************************************************/
// Quiet NaN (0x7FC00000)
#ifndef NW4R_MATH_QNAN
#define NW4R_MATH_QNAN (-(0.0f / 0.0f))
#endif

/******************************************************************************
 *
 * Float limits
 *
 ******************************************************************************/
// Smallest finite floating-point value
#ifndef NW4R_MATH_FLT_MIN
#define NW4R_MATH_FLT_MIN 1.175494350e-38f
#endif

// Largest finite floating-point value
#ifndef NW4R_MATH_FLT_MAX
#define NW4R_MATH_FLT_MAX 3.402823466e+38f
#endif

// Difference between 1.0 and the next representable value
#ifndef NW4R_MATH_FLT_EPSILON
#define NW4R_MATH_FLT_EPSILON 1.192092895e-7f
#endif

#endif
