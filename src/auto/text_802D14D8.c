#pragma cplusplus on

class Obj802D14D8 {
public:
    int unk_00[4];
    int state;

};

struct StateDispatch802D14D8 {
    void (Obj802D14D8::*handlers[6])();
};

extern const StateDispatch802D14D8 lbl_8048599C;
extern "C" void fn_802D1370(Obj802D14D8 *);
extern "C" void fn_802D20E4(Obj802D14D8 *);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
