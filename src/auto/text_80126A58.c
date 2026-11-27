// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Cls_80126A58 {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual int f3();
};

extern "C" void fn_801290D0(void* p, int v);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80126A58(Cls_80126A58* p, int v) {
    if (p->f3() == 0x50) {
        fn_801290D0(p, v);
    }
}
#pragma cplusplus reset
