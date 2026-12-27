#ifndef MSL_STDDEF_H
#define MSL_STDDEF_H
#ifdef __cplusplus
extern "C" {
#endif

#ifdef __cplusplus
#define NULL 0
#else
#define NULL ((void*)0)
#endif

#ifndef offsetof
#ifdef __MWERKS__
#define offsetof(ST, M) ((size_t) & (((ST*)0)->M))
#else
#define offsetof(ST, M) __builtin_offsetof(ST, M)
#endif
#endif

typedef signed long intptr_t;
typedef unsigned long uintptr_t;
typedef intptr_t ptrdiff_t;

#include <size_t.h>

#ifndef __cplusplus
typedef unsigned short wchar_t;
#endif

#ifdef __cplusplus
}
#endif
#endif
