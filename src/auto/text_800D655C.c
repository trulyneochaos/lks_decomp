// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(void *);
extern int lbl_8049A004[];

typedef struct Obj {
    void *vtbl;
    int pad[7];
    int i20;
    int i24;
} Obj;

Obj *fn_800D655C(Obj *self)
{
    fn_80090740(self);
    self->vtbl = lbl_8049A004;
    self->i20 = 0;
    self->i24 = 0xFFFF;
    return self;
}
