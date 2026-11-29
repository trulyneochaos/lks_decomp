// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct VT { void* pad[4]; void (*f)(void*); } VT;
typedef struct Obj { const VT* vt; } Obj;
extern Obj* lbl_805577D8;
void fn_80139E5C(void) {
    Obj* o = lbl_805577D8;
    void (*f)(void*) = o->vt->f;
    f(o);
    lbl_805577D8 = 0;
}
