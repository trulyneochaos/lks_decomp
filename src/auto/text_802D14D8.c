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

#pragma optimize_for_size on
extern "C" int fn_802D14D8(Obj802D14D8 *self)
{
    StateDispatch802D14D8 dispatch = lbl_8048599C;
    (self->*dispatch.handlers[self->state])();
    fn_802D1370(self);
    fn_802D20E4(self);
    return self->state;
}
#pragma optimize_for_size reset
