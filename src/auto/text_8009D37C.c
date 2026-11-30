// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class Obj_8009D37C {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual int v6();
    char pad[0x20 - 4];
    int f20;
    char pad2[0x26 - 0x24];
    unsigned char f26;
    char pad3[0x2c - 0x27];
    int f2c;
};
struct Arg_8009D37C { int a; unsigned char b; char pad[3]; int c; };

extern "C" int fn_8009D37C(Obj_8009D37C *o, Arg_8009D37C *a) {
    if (o->v6() == 0x65) {
        if (o->f26 != 0) {
            a->a = o->f20;
            a->b = 1;
            a->c = o->f2c;
        }
        return 1;
    }
    return 0;
}
