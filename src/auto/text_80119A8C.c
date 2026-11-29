// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Unk80119A8C {
public:
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18(int, int);
    virtual void unk1C();
    virtual void unk20(int);
};

extern "C" void fn_80119A8C(Unk80119A8C *self, int first, int second)
{
    self->unk18(first, second);
    self->unk20(second);
}
