// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
typedef unsigned long u32;
struct NW4R_G3DObj
{
    void **vtable;
    u32 mPad04;
    u32 mPad08;
    u32 mPad0C;
    u32 mPad10;
    u32 mPad14;
    u32 mCount;
};
inline void CheckValid__Q34nw4r3g3d6G3dObjCFv(const struct NW4R_G3DObj *self);
extern const char *lbl_8048869B;
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);

#pragma cplusplus reset

inline void CheckValid__Q34nw4r3g3d6G3dObjCFv(const struct NW4R_G3DObj *self)
{
    u32 r = (u32)self;
    int ok1, ok2, ok3, ok4, ok5, ok6, ok7;

    ok1 = ((r & 0xFFC00000) == 0x80000000);
    ok2 = ((r & 0xFF800000) == 0x80800000);
    ok3 = ((r & 0xF8000000) == 0x70000000);
    ok4 = ((r & 0xC0000000) == 0xC0000000);
    ok5 = ((r & 0xFF800000) == 0xBF800000);
    ok6 = ((r & 0xF8000000) == 0xB0000000);
    ok7 = ((r & 0xFFFFC000) == 0x20000000);

    if (!ok1 && !ok2 && !ok3 && !ok4 && !ok5 && !ok6 && !ok7)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x13a, lbl_8048869B + 0x61, self);
}

#pragma cplusplus on
extern "C"
void fn_802F5D10(NW4R_G3DObj *self)
{
    CheckValid__Q34nw4r3g3d6G3dObjCFv(self);
    for (u32 i = 0; i < self->mCount; i++)
        ((void (*)(NW4R_G3DObj *, u32))self->vtable[0x10])(self, i);
}
#pragma cplusplus reset
