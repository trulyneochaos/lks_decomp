#ifndef RVL_SDK_GX_TRANSFORM_H
#define RVL_SDK_GX_TRANSFORM_H
#include <types.h>

#include <revolution/GX/GXTypes.h>
#include <revolution/MTX.h>

#ifdef __cplusplus
extern "C" {
#endif

#ifndef GX_PROJECTION_SZ
#define GX_PROJECTION_SZ 7
#endif

// Projection field indices
#ifndef GX_PROJECTION_TP
#define GX_PROJECTION_TP 0
#endif
#ifndef GX_PROJECTION_A
#define GX_PROJECTION_A 1
#endif
#ifndef GX_PROJECTION_B
#define GX_PROJECTION_B 2
#endif
#ifndef GX_PROJECTION_C
#define GX_PROJECTION_C 3
#endif
#ifndef GX_PROJECTION_D
#define GX_PROJECTION_D 4
#endif
#ifndef GX_PROJECTION_E
#define GX_PROJECTION_E 5
#endif
#ifndef GX_PROJECTION_F
#define GX_PROJECTION_F 6
#endif

#ifndef GX_VIEWPORT_SZ
#define GX_VIEWPORT_SZ 6
#endif

// Viewport field indices
#ifndef GX_VIEWPORT_L
#define GX_VIEWPORT_L 0
#endif
#ifndef GX_VIEWPORT_T
#define GX_VIEWPORT_T 1
#endif
#ifndef GX_VIEWPORT_W
#define GX_VIEWPORT_W 2
#endif
#ifndef GX_VIEWPORT_H
#define GX_VIEWPORT_H 3
#endif
#ifndef GX_VIEWPORT_N
#define GX_VIEWPORT_N 4
#endif
#ifndef GX_VIEWPORT_F
#define GX_VIEWPORT_F 5
#endif

typedef enum  {
    GX_FIELD_EVEN ,
    GX_FIELD_ODD ,
} GXInterlaceField;

void GXSetProjection(const Mtx44 proj, GXProjectionType type);
void GXSetProjectionv(const f32 proj[GX_PROJECTION_SZ]);
void GXGetProjectionv(f32 proj[GX_PROJECTION_SZ]);
void GXLoadPosMtxImm(const Mtx mtx, u32 id);
void GXLoadPosMtxIndx(u16 index, u32 id);
void GXLoadNrmMtxImm(const Mtx mtx, u32 id);
void GXLoadNrmMtxIndx3x3(u16 index, u32 id);
void GXSetCurrentMtx(u32 id);
void GXLoadTexMtxImm(const Mtx mtx, u32 id, GXTexMtxType type);
void GXSetViewportJitter(f32 ox, f32 oy, f32 sx, f32 sy, f32 near, f32 far,
                         u32 nextField);
void GXSetViewport(f32 ox, f32 oy, f32 sx, f32 sy, f32 near, f32 far);
void GXGetViewportv(f32 view[GX_VIEWPORT_SZ]);
void GXSetZScaleOffset(f32 scale, f32 offset);
void GXSetScissor(u32 x, u32 y, u32 w, u32 h);
void GXGetScissor(u32* x, u32* y, u32* w, u32* h);
void GXSetScissorBoxOffset(u32 ox, u32 oy);
void GXSetClipMode(GXClipMode mode);

void __GXSetProjection(void);
void __GXSetViewport(void);
void __GXSetMatrixIndex(GXAttr index);

static void GXSetViewportv(const f32 view[GX_VIEWPORT_SZ]) {
    GXSetViewport(view[0], view[1], view[2], view[3], view[4], view[5]);
}

#ifdef __cplusplus
}
#endif
#endif
