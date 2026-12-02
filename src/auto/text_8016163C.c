// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct Position_8016163C {
    float x, y, z;
};
class PositionSource_8016163C {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void readPosition(Position_8016163C *);
};
extern "C" void fn_8004CCE0(Position_8016163C *, float, float, float);
extern "C" PositionSource_8016163C *fn_80056288(void *);
extern "C" void fn_801616C0(void *, const Position_8016163C &);
extern void *lbl_80557568;
extern const float lbl_8055AB14;
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8016163C(void *self)
{
    Position_8016163C position;
    fn_8004CCE0(&position, lbl_8055AB14, lbl_8055AB14, lbl_8055AB14);
    PositionSource_8016163C *source = fn_80056288(lbl_80557568);
    if (source != 0) {
        source->readPosition(&position);
    }
    Position_8016163C copy = position;
    fn_801616C0(self, copy);
}
#pragma cplusplus reset
