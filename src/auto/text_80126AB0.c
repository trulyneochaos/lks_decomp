// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Cls_80126AB0 {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual int f3();
};

extern "C" void fn_8012911C(void* p, int v);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80126AB0(Cls_80126AB0* p, int v) {
    if (p->f3() == 0x50) {
        fn_8012911C(p, v);
    }
}
#pragma cplusplus reset
