/**
 * Codewarrior tricks for matching decomp
 * (Macros generate prototypes to satisfy -requireprotos)
 */

#ifndef DECOMP_H
#define DECOMP_H

#include <macros.h>

// Compile without matching hacks.
#ifdef __DECOMP_NON_MATCHING
#ifndef DECOMP_FORCEACTIVE
#define DECOMP_FORCEACTIVE(module, ...)
#endif
#ifndef DECOMP_FORCELITERAL
#define DECOMP_FORCELITERAL(module, x)
#endif
#ifndef DECOMP_FORCEACTIVE_DTOR
#define DECOMP_FORCEACTIVE_DTOR(module, cls)
#endif
#ifndef DECOMP_INLINE
#define DECOMP_INLINE
#endif
#ifndef DECOMP_DONT_INLINE
#define DECOMP_DONT_INLINE
#endif
// Compile with matching hacks.
// (This version of CW does not support pragmas inside macros.)
#else
// Force reference specific data
#ifndef DECOMP_FORCEACTIVE
#define DECOMP_FORCEACTIVE(module, ...)                                        \
    void fake_function(...);                                                   \
    void CONCAT(FORCEACTIVE##module, __LINE__)(void);                          \
    void CONCAT(FORCEACTIVE##module, __LINE__)(void) {                         \
        fake_function(__VA_ARGS__);                                            \
    }
#endif

// Force literal ordering, such as floats in sdata2
#ifndef DECOMP_FORCELITERAL
#define DECOMP_FORCELITERAL(module, ...)                                       \
    void CONCAT(FORCELITERAL##module, __LINE__)(void);                         \
    void CONCAT(FORCELITERAL##module, __LINE__)(void) {                        \
        (__VA_ARGS__);                                                         \
    }
#endif

// Force reference destructor
#ifndef DECOMP_FORCEACTIVE_DTOR
#define DECOMP_FORCEACTIVE_DTOR(module, cls)                                   \
    void CONCAT(FORCEDTOR##module##cls, __LINE__)(void);                       \
    void CONCAT(FORCEDTOR##module##cls, __LINE__)(void) {                      \
        cls dummy;                                                             \
        dummy.~cls();                                                          \
    }
#endif
#ifndef DECOMP_INLINE
#define DECOMP_INLINE inline
#endif
#ifndef DECOMP_DONT_INLINE
#define DECOMP_DONT_INLINE __attribute__((never_inline))
#endif
#endif

#ifndef ROUNDDOWN
#define ROUNDDOWN(x, a) (((x)) & ~((a) - 1))
#endif

#ifndef unk1_t
#define unk1_t char
#endif
#ifndef unk2_t
#define unk2_t short
#endif
#ifndef unk4_t
#define unk4_t int
#endif
#ifndef unk8_t
#define unk8_t long long
#endif
#ifndef unk_t
#define unk_t unk4_t
#endif

#endif
