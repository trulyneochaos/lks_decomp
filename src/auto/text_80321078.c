// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V80321078 {
public:
    virtual void v0(); virtual void v1(int, int); virtual void v1(int, int, int);
};

extern "C" void CalcAnmScn__Q34nw4r3g3d7ScnRootFv(V80321078* self);
extern "C" void CalcWorld__Q34nw4r3g3d7ScnRootFv(V80321078* self)
{
    CalcAnmScn__Q34nw4r3g3d7ScnRootFv(self);
    self->v1(1, 0);
}
