// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80499410[];
void *fn_80096704(void **self) {
    void **vt = lbl_80499410;
    *self = vt;
    ((void (*)(void *))vt[3])(self);
    return self;
}
typedef struct VT { void *a[3]; void (*f)(void *); } VT;
typedef struct Obj { VT *vt; } Obj;
