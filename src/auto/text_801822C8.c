#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Obj801822C8A {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual int v5();
};

class Obj801822C8B {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(int, int);
    char pad[0xe0];
    int field_e4;
};

extern "C" int fn_8007C0BC(void *);

extern "C" void fn_801822C8(Obj801822C8A *self, Obj801822C8B *p)
{
    int r;

    if (fn_8007C0BC(self) != 0) {
        r = self->v5();
        if (r != 0) {
            p->v11(p->field_e4, r);
        }
    }
}
