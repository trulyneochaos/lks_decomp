// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class PositionSource;
struct Position {
    float x, y, z;
};
typedef Position (PositionSource::*PositionGetter)();
extern const PositionGetter lbl_8048F1F0[];
extern "C" unsigned short fn_8023146C(void*);

