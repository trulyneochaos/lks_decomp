// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Object802E88E4 {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Initialize();
    virtual void Slot3();
    virtual void Slot4();
};

extern "C" void fn_80193564(void *);
extern "C" char lbl_804AD7C8[];
#pragma cplusplus on
extern "C" void *fn_802E88E4(Object802E88E4 *self)
{
    fn_80193564(self);
    *(char **)self = lbl_804AD7C8;
    *(char **)((char *)self + 0x90) = lbl_804AD7C8 + 0x24;
    self->Initialize();
    return self;
}
