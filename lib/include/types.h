#ifndef TYPES_H
#define TYPES_H

#ifdef __cplusplus
#include <cstdarg>
#include <cstddef>
#include <new>
#else
#include <stdarg.h>
#include <stddef.h>
#endif

#include <decomp.h>
#include <lang.h>
#include <macros.h>

#include <revolution/types.h>

#ifndef DECOMP_TYPEDEF_UNKWORD
#define DECOMP_TYPEDEF_UNKWORD
typedef int UNKWORD;
#endif
#ifndef DECOMP_TYPEDEF_UNKTYPE
#define DECOMP_TYPEDEF_UNKTYPE
typedef void UNKTYPE;
#endif

typedef void (*funcptr_t)(void);

#endif
