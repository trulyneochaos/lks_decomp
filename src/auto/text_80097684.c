// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

struct Vec97684 {
    float x, y, z;
};

class Transform97684 {
public:
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1C(Vec97684 value);
};

struct Object97684 {
    unsigned char pad0[0x48];
    Transform97684 unk48;
    unsigned char pad4c[0x44];
    Transform97684 unk90;
};

extern "C" void fn_80097684(Object97684 *self, const Vec97684 *value)
{
    self->unk48.unk1C(*value);
    self->unk90.unk1C(*value);
}
