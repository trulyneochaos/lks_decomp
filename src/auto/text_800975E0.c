
#pragma cplusplus on

class C800975E0_48 {
public:
    virtual void unk08();
    virtual void unk0C();
};

class C800975E0_90 {
public:
    virtual void unk08();
    virtual void unk0C();
};

struct S800975E0 {
    unsigned char pad0[0x48];
    C800975E0_48 unk48;
    unsigned char pad4c[0x44];
    C800975E0_90 unk90;
};

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" void fn_800975E0(S800975E0* self)
{
    self->unk48.unk0C();
    self->unk90.unk0C();
}
