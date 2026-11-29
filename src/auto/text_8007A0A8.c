// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct Obj8007A0A8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); char pad[0x17c]; int f180; char f184; };
extern char lbl_80497E58[];
extern "C" void fn_8007B64C(Obj8007A0A8 *);

extern "C" Obj8007A0A8 *fn_8007A0A8(Obj8007A0A8 *self)
{
    fn_8007B64C(self);
    self->f180 = 0;
    *(void **)self = lbl_80497E58;
    self->f184 = 0;
    self->v1();
    return self;
}
