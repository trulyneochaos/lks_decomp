#ifndef VI3IN1TYPES_H
#define VI3IN1TYPES_H

#include "revolution/types.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef u8 VIBool;
#ifndef VI_FALSE
#define VI_FALSE    ((VIBool)0)
#endif
#ifndef VI_TRUE
#define VI_TRUE     ((VIBool)1)
#endif
#ifndef VI_DISABLE
#define VI_DISABLE  ((VIBool)0)
#endif
#ifndef VI_ENABLE
#define VI_ENABLE   ((VIBool)1)
#endif

#ifdef __cplusplus
}
#endif

#endif // VI3IN1TYPES_H
