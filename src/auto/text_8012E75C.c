#pragma cplusplus on
class Cls8012E75C {
public:
    virtual void v0();
    virtual void v1();
    char pad0[0x140];
    float f144;
    float f148;
    float f14c;
    float f150;
    float f154;
    float f158;
    short s15c;
    int i160;
    int pad164;
    int i168;
    int i16c;
};
#pragma cplusplus reset
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern const float lbl_8055A748;
extern "C" void fn_8012E75C(Cls8012E75C* self)
{
    self->f144 = lbl_8055A748;
    self->f148 = lbl_8055A748;
    self->f14c = lbl_8055A748;
    self->f150 = lbl_8055A748;
    self->f154 = lbl_8055A748;
    self->f158 = lbl_8055A748;
    self->v1();
    self->s15c = 0;
    self->i160 = 0;
    self->i168 = -1;
    self->i16c = 0;
}
#pragma cplusplus reset
