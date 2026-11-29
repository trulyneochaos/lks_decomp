#pragma use_lmw_stmw on
#pragma optimize_for_size on
struct Obj;
typedef void (*VFn)(struct Obj*, void*);
typedef struct VT { void* f[5]; VFn fn; } VT;
typedef struct Obj { VT* vt; } Obj;
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800651A8(void);
extern void fn_800683D8(void);
void fn_801B6E08(void* a, Obj* o, void* x) {
    VFn f;
    fn_800651A8();
    fn_800683D8();
    f = (VFn)o->vt->f[5];
    f(o, x);
}
