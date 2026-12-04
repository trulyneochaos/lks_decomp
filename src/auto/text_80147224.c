// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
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
struct Cls80147224 {
    char pad[0x10];
    Obj80147528 *o;
    char pad1[0xc];
    float field_1c;
    char pad2[0xbc];
    int field_d4;
    char pad3[0x8];
    int field_e0;
    int field_e4;
    float field_e8;
};
extern "C" void fn_800651A8();
extern "C" void fn_8020A620();
extern "C" void *fn_8014A978();
extern "C" void *fn_8014E8E0(void *, short);
extern "C" int fn_8014B214(void *, short);
extern "C" void fn_8014E774(void *, int, int);
extern "C" void fn_80148B54(void *, int);
extern "C" int fn_801336B4(void *, void *);
extern "C" float fn_801479EC(void *);
extern "C" float fn_8007235C(float);
extern "C" void fn_80152504(void *, float);
extern void *lbl_80557800;
extern float lbl_8055A8E4;

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" void fn_80147224(Cls80147224 *p, int arg)
{
  void *g;
  int v;
  void *h;
  float f;
  fn_800651A8();
  fn_8020A620();
  g = lbl_80557800;
  h = fn_8014E8E0(g, p->o->v8());
  v = p->o->v2();
  if (fn_8014B214(fn_8014A978(), v)) {
    fn_80148B54((void *)v, 0);
  }
  fn_8014E774(h, 1, 1);
  fn_8014E774(h, 2, 1);
  p->field_d4 = 0;
  v = fn_801336B4(p, &arg);
  p->field_e0 = v;
  p->field_e4 = v + 1;
  f = fn_801479EC(p);
  p->field_e8 = f;
  f = fn_8007235C(f);
  p->field_e8 = f;
  fn_80152504(&p->field_1c, lbl_8055A8E4);
}
