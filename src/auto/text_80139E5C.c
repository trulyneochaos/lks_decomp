// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct VT { void* pad[4]; void (*f)(void*); } VT;
typedef struct Obj { VT* vt; } Obj;
extern Obj* lbl_805577D8;
void fn_80139E5C(void) {
    lbl_805577D8->vt->f(lbl_805577D8);
    lbl_805577D8 = 0;
}
