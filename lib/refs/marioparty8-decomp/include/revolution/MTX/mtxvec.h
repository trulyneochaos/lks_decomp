#ifndef RVL_SDK_MTX_MTXVEC_H
#define RVL_SDK_MTX_MTXVEC_H
#include <types.h>

#include <revolution/MTX/mtxtypes.h>
#ifdef __cplusplus
extern "C" {
#endif

void PSMTXMultVec(const Mtx mtx, const Vec* vec, Vec* out);
void PSMTXMultVecArray(const Mtx mtx, const Vec* src, Vec* dst, u32 count);
void PSMTXMultVecSR(const Mtx mtx, const Vec* vec, Vec* out);
void PSMTXROMultVecArray(const ROMtx mtx, const Vec* src, Vec* dst, u32 count);

#ifdef __cplusplus
}
#endif
#endif
