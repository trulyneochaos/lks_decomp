#ifndef MSL_ERRNO_H
#define MSL_ERRNO_H
#include <types.h>
#ifdef __cplusplus
extern "C" {
#endif

extern int errno;

#ifndef EDOM
#define EDOM 33
#endif
#ifdef DECOMP_WS_SPORTS
#ifndef ERANGE
#define ERANGE 34
#endif
#endif

#ifdef __cplusplus
}
#endif
#endif
