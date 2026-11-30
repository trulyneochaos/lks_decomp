// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Cls_8009FFFC_B {
public:
    virtual void f0();
    virtual void f1();
    virtual unsigned int f2();
};
struct Cls_8009FFFC {
    int pad0;
    Cls_8009FFFC_B* child;
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" Cls_8009FFFC_B* fn_8009FFFC(Cls_8009FFFC* p) {
    unsigned int t = p->child ? p->child->f2() : 0;
    if (t == 4) return p->child;
    return 0;
}
#pragma cplusplus reset
