#ifndef GLOBAL_H
    #define GLOBAL_H

    #include "types.h"

    #ifndef __INTELLISENSE__
        #ifndef ALIGN_DECL
        #define ALIGN_DECL(ALIGNMENT) __attribute__((aligned(ALIGNMENT)))
        #endif
        #ifndef SECTION_DATA
        #define SECTION_DATA __declspec(section ".data")
        #endif
        #ifndef SECTION_INIT
        #define SECTION_INIT __declspec(section ".init")
        #endif
    #else
        #ifndef STATIC_ASSERT
        #define STATIC_ASSERT(...)
        #endif
        #ifndef ALIGN_DECL
        #define ALIGN_DECL(...)
        #endif
        #ifndef SECTION_DATA
        #define SECTION_DATA
        #endif
        #ifndef SECTION_INIT
        #define SECTION_INIT
        #endif
    #endif

    #ifndef VERSION_NTSC
    #define VERSION_NTSC 0
    #endif
    #ifndef VERSION_PAL
    #define VERSION_PAL 1
    #endif

    #if VERSION == VERSION_NTSC
        #ifndef VERSION_SELECT
        #define VERSION_SELECT(NTSC, PAL)(NTSC)
        #endif
    #elif VERSION == VERSION_PAL
        #ifndef VERSION_SELECT
        #define VERSION_SELECT(NTSC, PAL)(PAL)
        #endif
    #endif

#include <compiler_macros.h>

#endif
