// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class Obj801A582C {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
};
extern "C" void *fn_8019BAA0(void);
extern "C" void fn_8019DAB4(void *, int);

extern "C" void fn_801A582C(Obj801A582C *o)
{
    void *p = fn_8019BAA0();
    o->v2();
    if (p != 0) {
        fn_8019DAB4(p, 7);
    }
}
