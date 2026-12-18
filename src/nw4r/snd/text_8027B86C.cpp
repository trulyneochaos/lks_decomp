extern "C" {
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct B86cObject {
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual B86cObject *v24();
    char pad4[0x90 - 4];
    int f90;
    char pad94[0xcc - 0x94];
    int fCC;
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8027B86C(B86cObject *o, int v)
{
    o->f90 = v;
    o->v24()->fCC = v;
}
#pragma cplusplus reset

}
