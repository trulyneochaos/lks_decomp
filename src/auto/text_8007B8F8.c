// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Cls_8007B8F8 {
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
    virtual void* f10();
};
extern "C" int fn_8007F25C(void* p, void* a, int b);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int fn_8007B8F8(Cls_8007B8F8* p, int v) {
    void* r = p->f10();
    if (r == 0) return 0;
    return fn_8007F25C(p, r, v);
}
#pragma cplusplus reset
