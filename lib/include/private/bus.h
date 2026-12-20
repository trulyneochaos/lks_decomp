#ifndef PRIVATE_BUS_H
#define PRIVATE_BUS_H

#include <revolution/types.h>

#ifndef BUSRead32
#define BUSRead32(a) (*(vu32*)(a))
#endif
#ifndef BUSWrite32
#define BUSWrite32(a, v) (*(vu32*)(a)) = ((u32)(v))
#endif

#ifndef BUSRead16
#define BUSRead16(a) (*(vu16*)(a))
#endif
#ifndef BUSWrite16
#define BUSWrite16(a, v) (*(vu16*)(a)) = ((u16)(v))
#endif

#ifndef BUSRead8
#define BUSRead8(a) (*(vu8*)(a))
#endif
#ifndef BUSWrite8
#define BUSWrite8(a, v) (*(vu8*)(a)) = ((u8)(v))
#endif

#ifndef RAMReadPtr
#define RAMReadPtr(a) ((void*)((*(u32*)(a))))
#endif

#ifndef SET_FLAG
#define SET_FLAG(x, b) (x) |= (b)
#endif
#ifndef CLEAR_FLAG
#define CLEAR_FLAG(x, b) (x) &= (~(b))
#endif
#ifndef HAS_FLAG
#define HAS_FLAG(x, b) ((x) & b)
#endif

#endif  // PRIVATE_BUS_H
