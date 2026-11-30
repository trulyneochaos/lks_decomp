// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class Obj80271458 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
};
extern "C" void *fn_8019BAA0(void);
extern "C" int fn_80166CB8(void *, void *);
extern "C" void fn_801669A8(void *, void *, int);
extern "C" void fn_8019DAB4(void *, int);

extern "C" void fn_80271458(Obj80271458 *o)
{
    void *p = fn_8019BAA0();
    if (p != 0) {
        if (fn_80166CB8(*(void **)((char *)o + 0x78), *(void **)((char *)o + 0x80)) != 0)
            fn_801669A8(*(void **)((char *)o + 0x78), *(void **)((char *)o + 0x80), 0);
        o->v2();
        fn_8019DAB4(p, 0x2d);
    }
}
