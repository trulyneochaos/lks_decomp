// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Object802E88E4 {
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Initialize();
};

extern "C" void fn_80193564(void *);
extern "C" char lbl_804AD7C8[];
void *fn_802E88E4(void *self)
{
    char *table = lbl_804AD7C8;
    char *secondary = table + 0x24;

    fn_80193564(self);
    *(char **)self = table;
    *(char **)((char *)self + 0x90) = secondary;
    (*(void (**)(void *))(*(char *volatile *)self + 0x10))(self);
    return self;
}
