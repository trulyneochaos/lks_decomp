// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Unk802EB554 {
public:
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
};

extern "C" void fn_8029ED78(void *);
extern "C" void fn_80219854(void *);
extern "C" int lbl_804AD8A8[];
extern "C" Unk802EB554 *fn_802EB554(Unk802EB554 *self)
{
    fn_8029ED78(self);
    *(int **)self = lbl_804AD8A8;
    fn_80219854((char *)self + 0x80);
    self->unk10();
    return self;
}
