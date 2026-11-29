// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct Obj;
typedef struct VT { void* f[3]; void (*f3)(struct Obj*); } VT;
typedef struct Obj { VT* vt; int a; int b; } Obj;
extern VT lbl_804A23C0;

Obj* fn_80156F38(Obj* p)
{
    p->b = 0;
    p->a = 0;
    p->vt = &lbl_804A23C0;
    p->vt->f3(p);
    return p;
}
