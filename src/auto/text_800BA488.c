// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Obj { void *vtbl; int pad[8]; float f24; int i28; int i2c; } Obj;

extern float lbl_8055947C;
extern int lbl_8049ACC8[];
Obj *fn_800BA488(Obj *self);
Obj *fn_800BA488(Obj *self)
{
    float f;
    fn_80090740(self);
    f = lbl_8055947C;
    self->i28 = 0;
    self->vtbl = lbl_8049ACC8;
    self->i2c = 0;
    self->f24 = f;
    return self;
}
