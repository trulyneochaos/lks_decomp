// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class Obj8022F58C {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
};
extern "C" void *fn_8019BAA0(void);
extern "C" void fn_8019DAB4(void *, int);

extern "C" void fn_8022F58C(Obj8022F58C *o)
{
    void *p = fn_8019BAA0();
    if (p != 0) {
        o->v2();
        fn_8019DAB4(p, 0x26);
    }
}
