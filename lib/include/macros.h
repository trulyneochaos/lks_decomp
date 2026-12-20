#ifndef MACROS_H
#define MACROS_H

#ifndef __CONCAT
#define __CONCAT(x, y) x##y
#endif
#ifndef CONCAT
#define CONCAT(x, y) __CONCAT(x, y)
#endif

#ifndef MAX
#define MAX(x, y) ((x) > (y) ? (x) : (y))
#endif
#ifndef MIN
#define MIN(x, y) ((x) < (y) ? (x) : (y))
#endif

#ifndef CLAMP
#define CLAMP(low, high, x)                                                    \
    ((x) > (high) ? (high) : ((x) < (low) ? (low) : (x)))
#endif

#ifndef ROUND_UP
#define ROUND_UP(x, align) (((x) + (align) - 1) & (-(align)))
#endif
#ifndef ROUND_UP_PTR
#define ROUND_UP_PTR(x, align)                                                 \
    ((void*)((((u32)(x)) + (align) - 1) & (~((align) - 1))))
#endif

#ifndef ROUND_DOWN
#define ROUND_DOWN(x, align) ((x) & (-(align)))
#endif
#ifndef ROUND_DOWN_PTR
#define ROUND_DOWN_PTR(x, align) ((void*)(((u32)(x)) & (~((align) - 1))))
#endif

#ifndef PTR_DISTANCE
#define PTR_DISTANCE(start, end) ((u8*)(end) - (u8*)(start))
#endif

#ifndef ARRAY_SIZE
#define ARRAY_SIZE(x) (sizeof((x)) / sizeof((x)[0]))
#endif

#ifndef MEMCLR
#define MEMCLR(x) __memclr((x), sizeof(*(x)))
#endif

#ifndef ALIGN
#define ALIGN(x) __attribute__((aligned(x)))
#endif

#ifndef DECL_SECTION
#define DECL_SECTION(x) __declspec(section x)
#endif
#ifndef DECL_WEAK
#define DECL_WEAK __declspec(weak)
#endif

#ifndef DECLTYPE
#define DECLTYPE(x) __decltype__(x)
#endif

// For VSCode
#ifdef __INTELLISENSE__
#ifndef asm
#define asm
#endif
#ifndef __attribute__
#define __attribute__(x)
#endif
#ifndef __declspec
#define __declspec(x)
#endif
#endif

#ifdef __cplusplus
extern "C" {
#endif
#ifndef ARRAY_LENGTH
#define ARRAY_LENGTH(x) (sizeof(x) / sizeof((x)[0]))
#endif
#ifdef __cplusplus
}
#endif

#ifndef __STR
#define __STR(x) #x
#endif
#ifndef STR
#define STR(x) __STR(x)
#endif
#ifndef TWOCC
#define TWOCC(c0, c1) (u32)((c0 & 0xFF) << 8 | (c1 & 0xFF))
#endif
#ifndef THREECC
#define THREECC(c0, c1, c2) (u32)((c0 & 0xFF) << 16 | (c1 & 0xFF) << 8 | (c2 & 0xFF))
#endif
#ifndef FOURCC
#define FOURCC(c0, c1, c2, c3) (u32)((c0 & 0xFF) << 24 | (c1 & 0xFF) << 16 | (c2 & 0xFF) << 8 | (c3 & 0xFF))
#endif
#ifndef LENGTHOF
#define LENGTHOF(x) ARRAY_SIZE(x)
#endif

#endif
