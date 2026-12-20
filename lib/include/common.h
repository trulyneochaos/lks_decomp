#ifndef DECOMP_COMMON_TYPES_H
#define DECOMP_COMMON_TYPES_H

#ifndef MAX
#define MAX(x, y) ((x) > (y) ? (x) : (y))
#endif
#ifndef MIN
#define MIN(x, y) ((x) < (y) ? (x) : (y))
#endif

#ifndef CLAMP
#define CLAMP(low, high, x) ((x) > (high) ? (high) : ((x) < (low) ? (low) : (x)))
#endif

#ifndef ROUND_UP
#define ROUND_UP(x, align) (((x) + (align) - 1) & (-(align)))
#endif
#ifndef ROUND_UP_PTR
#define ROUND_UP_PTR(x, align) ((void *)((((u32)(x)) + (align) - 1) & (~((align) - 1))))
#endif

#ifndef ROUND_DOWN
#define ROUND_DOWN(x, align) ((x) & (-(align)))
#endif
#ifndef ROUND_DOWN_PTR
#define ROUND_DOWN_PTR(x, align) ((void *)(((u32)(x)) & (~((align) - 1))))
#endif

#ifndef ARRAY_LENGTH
#define ARRAY_LENGTH(x) (sizeof((x)) / sizeof((x)[0]))
#endif
#ifndef BOOLIFY_TERNARY
#define BOOLIFY_TERNARY(expr_)	((expr_) ? 1 : 0)
#endif

#ifndef CLEAR_PATH
#define CLEAR_PATH(x) __memclr((x), sizeof((x)))
#endif

#ifndef READU32_BE
#define READU32_BE(ptr, offset)                                                                                        \
    (((u32)ptr[offset] << 24) | ((u32)ptr[offset + 1] << 16) | ((u32)ptr[offset + 2] << 8) | (u32)ptr[offset + 3]);
#endif

#ifndef ALIGN_DECL
#define ALIGN_DECL(ALIGNMENT) __attribute__((aligned(ALIGNMENT)))
#endif

// static_assert from TP
#ifdef __MWERKS__
    #ifndef GLUE
    #define GLUE(a, b) a##b
    #endif
    #ifndef GLUE2
    #define GLUE2(a, b) GLUE(a, b)
    #endif
    #ifndef STATIC_ASSERT
    #define STATIC_ASSERT(cond) typedef char GLUE2(static_assertion_failed, __LINE__)[(cond) ? 1 : -1]
    #endif
#else
    #ifndef STATIC_ASSERT
    #define STATIC_ASSERT(...)
    #endif
#endif

// To remove some warnings
#ifdef __MWERKS__
#ifndef DECL_SECTION
#define DECL_SECTION(x) __declspec(section x)
#endif
#ifndef DECL_WEAK
#define DECL_WEAK __declspec(weak)
#endif
#ifndef DONT_INLINE
#define DONT_INLINE __attribute__((never_inline))
#endif
#ifndef FORCE_INLINE
#define FORCE_INLINE inline
#endif
#ifndef AT_ADDRESS
#define AT_ADDRESS(xyz) : (xyz)
#endif
#else
#ifndef DECL_SECTION
#define DECL_SECTION(x)
#endif
#ifndef AT_ADDRESS
#define AT_ADDRESS(xyz)
#endif
#ifndef DECL_WEAK
#define DECL_WEAK
#endif
#ifndef DONT_INLINE
#define DONT_INLINE
#endif
#ifndef FORCE_INLINE
#define FORCE_INLINE
#endif
#ifndef asm
#define asm
#endif
#ifndef nofralloc
#define nofralloc
#endif
// Quick Fixup
#ifndef __alloca
#define __alloca(x) ((void *)x)
#endif
#endif

#ifndef ATTR_FALLTHROUGH
#define ATTR_FALLTHROUGH
#endif
#ifndef ATTR_UNUSED
#define ATTR_UNUSED
#endif
#ifndef ATTR_MAYBE_UNUSED
#define ATTR_MAYBE_UNUSED
#endif

#ifdef NON_MATCHING
#ifndef DECOMP_FORCEACTIVE
#define DECOMP_FORCEACTIVE(module, ...)
#endif
#ifndef DECOMP_FORCELITERAL
#define DECOMP_FORCELITERAL(module, x)
#endif
#ifndef DECOMP_FORCEDTOR
#define DECOMP_FORCEDTOR(module, cls)
#endif
#ifndef DECOMP_INLINE
#define DECOMP_INLINE
#endif
#ifndef DECOMP_DONT_INLINE
#define DECOMP_DONT_INLINE
#endif
#else
// Force reference specific data
#ifndef __CONCAT
#define __CONCAT(x, y) x##y
#endif
#ifndef CONCAT
#define CONCAT(x, y) __CONCAT(x, y)
#endif

#ifndef STR_
#define STR_(x)					#x
#endif
#ifndef STR
#define STR(x)					STR_(x)
#endif

#ifndef alignas
# define alignas				ATTR_ALIGN
#endif

#ifndef decltype
# define decltype				__decltype__
#endif

#ifndef static_assert
# define static_assert			__static_assert
#endif

#ifndef typeof
# define typeof					__typeof__
#endif

#ifndef DECOMP_FORCEACTIVE
#define DECOMP_FORCEACTIVE(module, ...)                                                                                \
    void fake_function(...);                                                                                           \
    void CONCAT(FORCEACTIVE##module, __LINE__)(void);                                                                  \
    void CONCAT(FORCEACTIVE##module, __LINE__)(void) {                                                                 \
        fake_function(__VA_ARGS__);                                                                                    \
    }
#endif

// Force literal ordering, such as floats in sdata2
#ifndef DECOMP_FORCELITERAL
#define DECOMP_FORCELITERAL(module, ...)                                                                               \
    void CONCAT(FORCELITERAL##module, __LINE__)(void);                                                                 \
    void CONCAT(FORCELITERAL##module, __LINE__)(void) {                                                                \
        (__VA_ARGS__);                                                                                                 \
    }
#endif

// Force reference destructor
#ifndef DECOMP_FORCEDTOR
#define DECOMP_FORCEDTOR(module, cls)                                                                                  \
    void CONCAT(FORCEDTOR##module##cls, __LINE__)(void) {                                                              \
        cls dummy;                                                                                                     \
        dummy.~cls();                                                                                                  \
    }
#endif
#ifndef DECOMP_INLINE
#define DECOMP_INLINE inline
#endif
#ifndef DECOMP_DONT_INLINE
#define DECOMP_DONT_INLINE __attribute__((never_inline))
#endif
#endif

#include <revolution/types.h>

#ifndef DECOMP_TYPEDEF_UNKWORD
#define DECOMP_TYPEDEF_UNKWORD
typedef int UNKWORD;
#endif
#ifndef DECOMP_TYPEDEF_UNKTYPE
#define DECOMP_TYPEDEF_UNKTYPE
typedef void UNKTYPE;
#endif

#ifndef DECOMP_TYPEDEF_byte_t
#define DECOMP_TYPEDEF_byte_t
typedef unsigned char byte_t;
#endif

typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined4;

// Necesary for CW
#if __MWERKS__
#ifndef override
#define override
#endif
#ifndef noexcept
#define noexcept
#endif
#ifndef nullptr
#define nullptr NULL
#endif
#endif

#ifndef NULL
#define NULL 0
#endif
#ifndef nullptr
#define nullptr NULL
#endif

// taken from mkw
#ifdef __cplusplus
#ifndef restrict
#define restrict
#endif

class NonCopyable {
public:
    inline NonCopyable() {}

private:
    inline NonCopyable(const NonCopyable &) {}
};
#endif

#ifndef MSL_INLINE
#define MSL_INLINE inline
#endif

#ifndef FLOAT_MIN
#define FLOAT_MIN (1.175494351e-38f)
#endif
#ifndef FLOAT_MAX
#define FLOAT_MAX (3.40282346638528860e+38f)
#endif

#ifdef __MWERKS__
#ifndef AT_ADDRESS
#define AT_ADDRESS(xyz) : (xyz)
#endif
#else
#ifndef AT_ADDRESS
#define AT_ADDRESS(xyz)
#endif
#endif

#ifndef NW4R_BYTE_
#define NW4R_BYTE_(byte_, offset_) (static_cast<unsigned char>(byte_) << 8 * (offset_))
#endif
#ifndef NW4R_FOUR_BYTE
#define NW4R_FOUR_BYTE(A, B, C, D) (NW4R_BYTE_(A, 3) | NW4R_BYTE_(B, 2) | NW4R_BYTE_(C, 1) | NW4R_BYTE_(D, 0))
#endif

#ifndef NW4R_FILE_VERSION
#define NW4R_FILE_VERSION(MAJOR, MINOR)	\
	(NW4R_BYTE_(MAJOR, 1) | NW4R_BYTE_(MINOR, 0))
#endif

#endif
