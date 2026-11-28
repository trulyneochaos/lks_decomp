// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

struct CUnk80193994 {
    char pad0[0x10];
    int state;
};

typedef void (CUnk80193994::*StateHandler)();

struct StateHandlers {
    StateHandler entries[5];
};

extern "C" const StateHandlers lbl_8046E7A4;
