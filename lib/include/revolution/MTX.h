#ifndef RVL_SDK_PUBLIC_MTX_H
#define RVL_SDK_PUBLIC_MTX_H
#ifdef __cplusplus
extern "C" {
#endif

#include <revolution/MTX/mtx.h>
#include <revolution/MTX/mtx44.h>
#include <revolution/MTX/mtxtypes.h>
#include <revolution/MTX/mtxvec.h>
#include <revolution/MTX/quat.h>
#include <revolution/MTX/vec.h>

#ifndef MTXDegToRad
#define MTXDegToRad(a) ((a)*0.01745329252f)
#endif
#ifndef MTXRadToDeg
#define MTXRadToDeg(a) ((a)*57.29577951f)
#endif

#ifndef MTXRowCol
#define MTXRowCol(m, r, c) ((m)[(r)][(c)])
#endif

#ifdef __cplusplus
}
#endif
#endif
