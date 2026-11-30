#pragma cplusplus on
class Obj {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11(int, int);
    virtual void v12();
    virtual void v13(int);
};

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" void fn_80087FAC(char *self, Obj *o)
{
    if (o != 0) {
        o->v13(4);
        o->v11(*(int *)(self + 8), 4);
    }
}
