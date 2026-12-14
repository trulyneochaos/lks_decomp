// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct V3 { int x, y, z; } V3;
typedef struct { char pad[0x1b4]; V3 v; } Obj;
typedef struct { int a; Obj* p; } G7C;
extern G7C lbl_8055797C;

extern void fn_80181410(int, V3*);
int fn_801CF008(int a) {
    Obj* p = lbl_8055797C.p;
    V3 v = p->v;
    fn_80181410(a, &v);
    return 1;
}
