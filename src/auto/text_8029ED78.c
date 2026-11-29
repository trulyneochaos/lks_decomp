// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Unk8029ED78 {
public:
    virtual void unk08();
    virtual void unk0C();
};

extern "C" void fn_801636E0(void *);
extern "C" void fn_801905C8(void *);
extern "C" int lbl_804AAD4C[];
extern "C" Unk8029ED78 *fn_8029ED78(Unk8029ED78 *self)
{
    fn_801636E0(self);
    *(int **)self = lbl_804AAD4C;
    fn_801905C8((char *)self + 0x18);
    self->unk0C();
    return self;
}
