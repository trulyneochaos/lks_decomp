// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class PositionSource;
typedef void (PositionSource::*VoidMethod)();
extern const VoidMethod lbl_8048F178[];
extern "C" unsigned short fn_8023146C(void*);
extern "C" void fn_80344044(PositionSource* self)
{
    unsigned short index = fn_8023146C((char*)self + 0x5ec);
    (self->*lbl_8048F178[index])();
}
