#ifndef COMPILER_MACROS_H
    #define COMPILER_MACROS_H

    #ifndef __MWERKS__
        #ifndef __option
        #define __option(x)
        #endif
        #ifndef __declspec
        #define __declspec(x)
        #endif
        #ifndef __attribute__
        #define __attribute__(x)
        #endif
        #ifndef ASM_DECL
        #define ASM_DECL asm
        #endif
        #ifndef ASM_BLOCK
        #define ASM_BLOCK asm
        #endif
    #else
        #ifndef ASM_DECL
        #define ASM_DECL
        #endif
        #ifndef ASM_BLOCK
        #define ASM_BLOCK(...)
        #endif
    #endif

    #ifndef ALIGN
    #define ALIGN(x) __attribute__((aligned(x)))
    #endif
    #ifndef DONT_INLINE
    #define DONT_INLINE __declspec(noinline) // use for regular functions
    #endif
    #ifndef DONT_INLINE_CLASS
    #define DONT_INLINE_CLASS __attribute__((never_inline)) // use for CLASS methods
    #endif

    #ifndef DECL_SECTION
    #define DECL_SECTION(x) __declspec(section x)
    #endif
    #ifndef DECL_WEAK
    #define DECL_WEAK __declspec(weak)
    #endif

    #ifdef VERSION_SZBE69_B8
        #ifndef RETAIL_DONT_INLINE_FUNC
        #define RETAIL_DONT_INLINE_FUNC inline
        #endif
        #ifndef RETAIL_DONT_INLINE_CLASS
        #define RETAIL_DONT_INLINE_CLASS inline
        #endif
    #else
        #ifndef RETAIL_DONT_INLINE_FUNC
        #define RETAIL_DONT_INLINE_FUNC DONT_INLINE
        #endif
        #ifndef RETAIL_DONT_INLINE_CLASS
        #define RETAIL_DONT_INLINE_CLASS DONT_INLINE_CLASS
        #endif
    #endif

#endif
