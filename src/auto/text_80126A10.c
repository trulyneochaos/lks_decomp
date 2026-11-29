// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Cls_80126A10 {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual int f5();
};
extern "C" void fn_80128C70(void* p);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80126A10(Cls_80126A10* p) {
    if (p->f5() == 0xb) {
        fn_80128C70(p);
    }
}
#pragma cplusplus reset
