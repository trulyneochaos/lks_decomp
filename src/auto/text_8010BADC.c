// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct VT { void* pad[5]; void (*f14)(); } VT;
typedef struct Obj { char pad[0x20]; VT* vt; int unk24; } Obj;
void fn_80072A80(void*);

void fn_8010BADC(Obj* self)
{
    self->unk24 = 0;
    self->vt->f14(self, 0);
    fn_80072A80(self);
}
