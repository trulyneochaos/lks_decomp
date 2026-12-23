#ifndef HBM_COMPAT_H
#define HBM_COMPAT_H

/* nw4hbm base typedefs and decomp helper macros shared by the homebuttonLib sources. */
#include <revolution/types.h>
#ifndef __MWERKS__
/* lib/include/stddef.h offsetof is not a constant expression for clang templates. */
#include <stddef.h>
#undef offsetof
#define offsetof(ST, M) __builtin_offsetof(ST, M)
#endif

typedef unsigned short int byte2_t;
typedef unsigned long int byte4_t;

typedef unsigned char char_t;
typedef unsigned char byte_t;
typedef unsigned char char8_t;
#ifndef OSGetAlarmUserDataAny
#define OSGetAlarmUserDataAny(type_, alarm_) ((type_)(OSGetAlarmUserData(alarm_)))
#endif

#ifndef ALIGN
#define ALIGN(x) __attribute__((aligned(x)))
#endif
#ifndef DECOMP_DONT_INLINE
#define DECOMP_DONT_INLINE __attribute__((never_inline))
#endif
#ifndef OSSetAlarmUserDataAny
#define OSSetAlarmUserDataAny(alarm_, data_) OSSetAlarmUserData(alarm_, (void*)(data_))
#endif

#ifndef DEFAULT_ALIGN
#define DEFAULT_ALIGN 32
#endif

#ifndef ARRAY_COUNT
#define ARRAY_COUNT(arr) (sizeof(arr) / sizeof((arr)[0]))
#endif

#endif
