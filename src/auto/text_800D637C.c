// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class V6 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual int v6();
    char pad[0x24];
    char flag;
};
extern "C" int fn_800D6368(V6 *, int);

extern "C" int fn_800D637C(V6 *o, short *p) {
    if (o->v6() == 0x8c && fn_800D6368(o, *p) != 0) {
        o->flag = 0;
    }
    return 0;
}
