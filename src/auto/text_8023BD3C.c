// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
class V {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual int v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual short v12();
};
extern int lbl_80557800;
extern "C" int fn_8015371C(void);
extern "C" V *fn_80153EB4(int, int);
extern "C" int fn_8014E8E0(int, short);
extern "C" int fn_8014D324(int, int, int);

extern "C" int fn_8023BD3C(int param_1, int param_2, int param_3)
{
    V *o;
    int g;
    int t;

    o = fn_80153EB4(fn_8015371C(), param_2);
    if (o == 0) return 0;
    if (o->v3() == 0) return 0;
    g = lbl_80557800;
    t = fn_8014E8E0(g, (short)o->v12());
    fn_8014D324(t, param_3, 1);
    return 1;
}
