// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
class V {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int v8();
};
extern int lbl_80557800;
extern "C" int fn_8014E8E0(int, short);
extern "C" int fn_8014DC04(void);
extern "C" int fn_8014DC10(int);
extern "C" int fn_8014F9E4(int param_1, int *param_2)
{
    V *o;
    int g;
    int t;

    if (param_2 == 0) return 0;
    o = *(V **)(param_1 + 4);
    g = lbl_80557800;
    t = fn_8014E8E0(g, (short)o->v8());
    *param_2 = fn_8014DC04();
    return fn_8014DC10(t);
}
