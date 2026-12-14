// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

struct Vec826E8 {
    int x, y, z;
};

class Transform826E8 {
public:
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1C(Vec826E8 value);
};

struct Object826E8 {
    unsigned char pad0[0x2e4];
    Transform826E8 *unk2E4;
    Transform826E8 *unk2E8;
};

extern "C" void fn_801826E8(Object826E8 *self, Vec826E8 *value)
{
    Vec826E8 a;
    Vec826E8 b;

    if (self->unk2E4 != 0) {
        a = *value;
        self->unk2E4->unk1C(a);
    }
    if (self->unk2E8 != 0) {
        b = *value;
        self->unk2E8->unk1C(b);
    }
}
