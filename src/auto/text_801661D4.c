// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

class CUnk801661D4 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void* v40(int, int);
};

extern "C" CUnk801661D4* fn_80165AF4();
extern "C" void* fn_80166254(void*, unsigned char);
extern "C" void fn_801662BC(void*, void*);
extern "C" void fn_8038A008(void*, int);

extern "C" int fn_801661D4(int a, int b, int c, int d)
{
    int buf[8];
    CUnk801661D4* o = fn_80165AF4();
    if (o == 0) return 0;
    fn_801662BC(buf, fn_80166254(o->v40(b, 1), c));
    fn_8038A008(buf, d);
    return 1;
}
