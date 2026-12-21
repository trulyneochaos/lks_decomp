#include <revolution/GX.h>
#include <revolution/GX/GXInternal.h>

void GXGetTexObjAll(const GXTexObj* obj, void** image_ptr, u16* width,
                    u16* height, GXTexFmt* format, GXTexWrapMode* wrap_s,
                    GXTexWrapMode* wrap_t, GXBool* mipmap) {
    const GXTexObjImpl* t = (const GXTexObjImpl*)obj;

    *image_ptr = (void*)(GX_BITGET(t->image3, 8, 24) << 5);
    *width = GX_BITGET(t->image0, 22, 10) + 1;
    *height = GX_BITGET(t->image0, 12, 10) + 1;
    *format = t->fmt;
    *wrap_s = (GXTexWrapMode)GX_BITGET(t->mode0, 30, 2);
    *wrap_t = (GXTexWrapMode)GX_BITGET(t->mode0, 28, 2);
    *mipmap = (t->flags & 1) == 1;
}
