// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class Obj_800DA308 { public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual int v6();
    char pad[0x9ac - 4];
    int f9ac;
};
struct Arg_800DA308 { int a; int b; Obj_800DA308* c; };

extern "C" int fn_800DA308(Obj_800DA308* o, Arg_800DA308* a) {
    if (o->v6() == 0x2bc) {
        if (a->a == o->f9ac) a->c = o;
        return 1;
    }
    return 0;
}
