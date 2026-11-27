// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class PositionSource;
struct Position {
    float x, y, z;
};
typedef Position (PositionSource::*PositionGetter)();
extern const PositionGetter lbl_8048F100[];
extern "C" unsigned short fn_8023146C(void*);

extern "C" Position fn_80343FE4(PositionSource* self)
{
    unsigned short index = fn_8023146C((char*)self + 0x5ec);
    return (self->*lbl_8048F100[index])();
}
