// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class Obj80147528 {
public:
    virtual void v0();
    virtual void v1();
    virtual int v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int v8();
};
struct Cls80147528 { char pad[0x10]; Obj80147528 *o; };
extern "C" void fn_800651A8();
extern "C" void fn_8020A620();
extern "C" void *fn_8014A978();
extern "C" void fn_8014E8E0(void *, short);
extern "C" void fn_8014B214(void *, short);
extern void *lbl_80557800;

extern "C" void fn_80147528(Cls80147528 *p)
{
    void *g;
    int v;
    fn_800651A8();
    fn_8020A620();
    g = lbl_80557800;
    fn_8014E8E0(g, p->o->v8());
    v = p->o->v2();
    fn_8014B214(fn_8014A978(), v);
}
