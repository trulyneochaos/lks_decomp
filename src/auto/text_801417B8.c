// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class Obj_801417B8 {
public:
    virtual void f0();
    virtual void f1();
    virtual short f2();
};
class Cls_801417B8 {
public:
    char pad[0x10];
    Obj_801417B8* o;
};
extern "C" int fn_8023A920();
extern "C" void fn_8023BE20(int, short);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int fn_801417B8(Cls_801417B8* p) {
    int a = fn_8023A920();
    fn_8023BE20(a, p->o->f2());
    return 0;
}
#pragma cplusplus reset
