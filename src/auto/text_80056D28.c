#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class O {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int v8();
    int pad[7];
    int f2c;
};
struct P { int a; bool b; int c; };
extern "C" void fn_800BBC7C(O *);
extern "C" void fn_80056B10(void *, int, int);
extern int lbl_80557568;
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
