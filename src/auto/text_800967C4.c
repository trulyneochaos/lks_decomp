#pragma cplusplus on

class C800967C4 {
public:
    virtual void unk08();
    virtual void unk0C();
    unsigned char pad4[0x14];
    void *unk18;
};

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" void *fn_8007E62C(void *);
extern "C" void fn_8031E5E0(void *, int);
extern "C" void fn_800967C4(C800967C4 *self)
{
    void *r;
    if (self->unk18 != 0 && (r = fn_8007E62C(self->unk18)) != 0) {
        fn_8031E5E0(r, 2);
    }
    self->unk0C();
}
