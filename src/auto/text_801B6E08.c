#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef struct VT { void* f[8]; } VT;
typedef struct Obj { VT* vt; } Obj;
typedef void (*VFn)(Obj*, void*);
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800651A8(void);
extern void fn_800683D8(void);
void fn_801B6E08(void* a, void*** o, void* x) {
    fn_800651A8();
    fn_800683D8();
    ((void (*)(void*, void*))(*o)[5])(o, x);
}
