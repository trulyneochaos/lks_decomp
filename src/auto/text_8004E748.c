// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma cplusplus on

class Obj8004E748 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual int v34(int a, int b);
};

class Child8004E748 {
public:
    virtual void c08();
    virtual void c0C();
    virtual void c10();
    virtual void c14();
    virtual void c18();
    virtual void c1C();
    virtual int c20(int a, int b);
};

extern "C" int fn_8004E748(Obj8004E748* self, int a, int b)
{
    if (self->v34(a, b) != 0) {
        return ((Child8004E748*)*(void**)((char*)self + 0x28c))->c20(a, b);
    }
    return 0;
}
