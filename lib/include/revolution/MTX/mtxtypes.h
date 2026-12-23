#ifndef RVL_SDK_MTX_TYPES_H
#define RVL_SDK_MTX_TYPES_H
#include <types.h>
#ifdef __cplusplus
extern "C" {
#endif

typedef f32 Mtx[3][4];
typedef f32 Mtx23[2][3];
typedef f32 (*MtxPtr)[4];
typedef f32 Mtx44[4][4];

typedef struct Vec {
    f32 x, y, z;
} Vec, *VecPtr, Point3d;

#ifndef VEC2_TYPEDEF
#define VEC2_TYPEDEF
typedef struct Vec2 {
    f32 x, y;
} Vec2;
#endif

typedef struct Quaternion {
    f32 x, y, z, w;
} Quaternion;

#ifdef __cplusplus
}
#endif
#endif
