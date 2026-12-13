// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class CUnk800690C8;
typedef void (CUnk800690C8::*VoidMethod)();
extern const VoidMethod lbl_80497920[];
extern "C" void GXSetAlphaCompare(int, int, int, int, int);
extern "C" void fn_800690C8(CUnk800690C8* self)
{
    if (*(int*)((char*)self + 0x64) != 0) {
        GXSetAlphaCompare(6, 1, 0, 6, 1);
        (self->*lbl_80497920[*(int*)((char*)self + 0x88)])();
    }
}
#pragma cplusplus reset
