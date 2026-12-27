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
        #define ASM_DECL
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

    #ifndef DECL_SECTION
    #define DECL_SECTION(x) __declspec(section x)
    #endif
    #ifndef DECL_WEAK
    #define DECL_WEAK __declspec(weak)
    #endif


#endif
