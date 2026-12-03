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
struct Cls80147900 { char pad[0x10]; Obj80147528 *o; };
extern "C" void fn_800651A8();
extern "C" void fn_8020A620();
extern "C" void *fn_8014A978();
extern "C" void *fn_8014E8E0(void *, short);
extern "C" void fn_8014B214(void *, short);
extern "C" void fn_8014E774(void *, int, int);
extern void *lbl_80557800;

extern "C" void fn_80147900(Cls80147528 *p)
{
  void *g;
  void *new_var;
  void *v;
  void *o;
  fn_800651A8();
  fn_8020A620();
  g = lbl_80557800;
  o = g;
  new_var = (g = fn_8014E8E0(o, p->o->v8()));
  v = (void *) p->o->v2();
  fn_8014B214(fn_8014A978(), (int) v);
  fn_8014E774(g, 1, 0);
  fn_8014E774(new_var, 2, 0);
}
