#ifndef REVOLUTION_TYPES_H
#define REVOLUTION_TYPES_H

typedef signed char s8;
typedef signed short s16;
typedef signed long s32;
typedef signed long long s64;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef unsigned long long u64;

typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile u64 vu64;
typedef volatile s8 vs8;
typedef volatile s16 vs16;
typedef volatile s32 vs32;
typedef volatile s64 vs64;

typedef float f32;
typedef double f64;
typedef volatile f32 vf32;
typedef volatile f64 vf64;

typedef int BOOL;

#ifndef NULL
#ifdef __cplusplus
#ifndef NULL
#define NULL 0
#endif
#else
#ifndef NULL
#define NULL ((void*)0)
#endif
#endif
#endif

#ifndef nullptr
#ifdef __cplusplus
#ifndef nullptr
#define nullptr 0
#endif
#endif
#endif

#ifndef override
#ifdef __cplusplus
#ifndef override
#define override
#endif
#endif
#endif

#ifdef __MWERKS__
#ifndef __REGISTER
#define __REGISTER register
#endif
#else
#ifndef __REGISTER
#define __REGISTER
#endif
#endif

#if !defined(AT_ADDRESS)
#if defined(__MWERKS__)
#ifndef AT_ADDRESS
#define AT_ADDRESS(x)							: x
#endif
#else
#ifndef AT_ADDRESS
#define AT_ADDRESS(x)
#endif
#endif
#endif

#if __MWERKS__
#if !defined(METRO_TRK) && __MWERKS__ >= 0x3000
#ifndef ALWAYS_INLINE
#define ALWAYS_INLINE __attribute__((always_inline))
#endif
#ifndef NO_INLINE
#define NO_INLINE __attribute__((noinline))
#endif
#else
#ifndef ALWAYS_INLINE
#define ALWAYS_INLINE
#endif
#ifndef NO_INLINE
#define NO_INLINE
#endif
#endif
#else
#ifndef ALWAYS_INLINE
#define ALWAYS_INLINE
#endif
#ifndef NO_INLINE
#define NO_INLINE
#endif
#endif

#if __MWERKS__
#ifndef ATTRIBUTE_ALIGN
#define ATTRIBUTE_ALIGN(num) __attribute__((aligned(num)))
#endif
#else
#ifndef ATTRIBUTE_ALIGN
#define ATTRIBUTE_ALIGN(num)
#endif
#endif

#if __MWERKS__
#ifndef ATTRIBUTE_PACKED
#define ATTRIBUTE_PACKED __attribute__((packed))
#endif
#else
#ifndef ATTRIBUTE_PACKED
#define ATTRIBUTE_PACKED
#endif
#endif

#if __MWERKS__
#ifndef ATTRIBUTE_WEAK
#define ATTRIBUTE_WEAK __attribute__((weak))
#endif
#else
#ifndef ATTRIBUTE_WEAK
#define ATTRIBUTE_WEAK
#endif
#endif

#ifndef TRUE
#define TRUE 1
#endif

#ifndef FALSE
#define FALSE 0
#endif

#ifndef ROUND_UP
#define ROUND_UP(x, align) (((x) + (align) - 1) & (-(align)))
#endif
#ifndef ROUND_UP_PTR
#define ROUND_UP_PTR(x, align) ((void*)((((u32)(x)) + (align) - 1) & (~((align) - 1))))
#endif

#ifndef ALIGN_PREV
#define ALIGN_PREV(X, N) ((X) & ~((N) - 1))
#endif
#ifndef ALIGN_NEXT
#define ALIGN_NEXT(X, N) ALIGN_PREV(((X) + (N) - 1), N)
#endif

#ifndef ARRAY_SIZE
#define ARRAY_SIZE(o) (s32)(sizeof(o) / sizeof(o[0]))
#endif
#ifndef ARRAY_SIZEU
#define ARRAY_SIZEU(o) (sizeof(o) / sizeof(o[0]))
#endif

#ifndef MAX
#define MAX(x, y) ((x) > (y) ? (x) : (y))
#endif
#ifndef MIN
#define MIN(x, y) ((x) < (y) ? (x) : (y))
#endif

#ifndef FOURCC
#define FOURCC(c0, c1, c2, c3) (u32)((c0 & 0xFF) << 24 | (c1 & 0xFF) << 16 | (c2 & 0xFF) << 8 | (c3 & 0xFF))
#endif

#ifndef IS_ALIGNED
#define IS_ALIGNED(x, align) (((unsigned long)(x) & ((align) - 1)) == 0)
#endif
#ifndef IS_NOT_ALIGNED
#define IS_NOT_ALIGNED(X, N) (((X) & ((N) - 1)) != 0)
#endif

// Comparing a non-volatile reference type to NULL is tautological
// and triggers a warning on modern compilers, but in some cases is
// required to match the original assembly.
#if defined(__MWERKS__) || defined(DECOMPCTX)
#ifndef IS_REF_NULL
#define IS_REF_NULL(r) (&(r) == NULL)
#endif
#ifndef IS_REF_NONNULL
#define IS_REF_NONNULL(r) (&(r) != NULL)
#endif
#else
#ifndef IS_REF_NULL
#define IS_REF_NULL(r) (0)
#endif
#ifndef IS_REF_NONNULL
#define IS_REF_NONNULL(r) (1)
#endif
#endif

/* just some common intrinsics */

#ifndef __MWERKS__
f32 __frsqrte(f32);
u32 __cntlzw(u32);
s32 __abs(s32);
f32 __fabsf(f32);
f64 __fabs(f64);
void* __memcpy(void*, const void*, int);
#endif

#ifndef DECL_WEAK
#define DECL_WEAK __declspec(weak)
#endif
#ifndef DECL_ADDRESS
#ifdef __MWERKS__
#define DECL_ADDRESS(addr) : (addr)
#else
#define DECL_ADDRESS(addr)
#endif
#endif
#ifndef FLEXIBLE_ARRAY
#ifdef __MWERKS__
#define FLEXIBLE_ARRAY(NAME) NAME[]
#else
#define FLEXIBLE_ARRAY(NAME) NAME[1]
#endif
#endif
#ifndef DECL_HW_REGS
#define DECL_HW_REGS(NAME) FLEXIBLE_ARRAY(NAME##_HW_REGS)
#endif
#ifndef ASM
#define ASM asm
#endif
#ifndef ASM_VOLATILE
#define ASM_VOLATILE asm volatile
#endif
#ifndef ALIGN32
#define ALIGN32 __attribute__((aligned(32)))
#endif

#ifndef ADDRESS
#define ADDRESS(addr) DECL_ADDRESS(addr)
#endif

#ifndef DECOMP_TYPEDEF_ulong
#define DECOMP_TYPEDEF_ulong
typedef unsigned long ulong;
#endif

#ifndef CW_DONT_INLINE
#define CW_DONT_INLINE __attribute__((never_inline))
#endif

#endif  // TYPES_H
