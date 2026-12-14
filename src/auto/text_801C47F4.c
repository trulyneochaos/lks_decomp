// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma cplusplus on
class Cls_801C47F4 {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
};
extern "C" void fn_801C487C(void* p, int v);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801C47F4(Cls_801C47F4* self, int v) {
    self->f3();
    fn_801C487C(self, v);
}
