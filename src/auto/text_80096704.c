// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct VT { void *a[3]; void (*f)(void *); } VT;
typedef struct Obj { VT *vt; } Obj;
extern VT lbl_80499410;
Obj *fn_80096704(Obj *self) {
    self->vt = &lbl_80499410;
    self->vt->f(self);
    return self;
}
