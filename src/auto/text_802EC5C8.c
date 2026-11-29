// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); char pad[0x88]; char f8c; };
extern char lbl_804AD8E0[];
extern "C" void fn_8029ED78(Obj *);

extern "C" Obj *fn_802EC5C8(Obj *self)
{
    fn_8029ED78(self);
    self->f8c = 0;
    *(void **)self = lbl_804AD8E0;
    self->v2();
    return self;
}
