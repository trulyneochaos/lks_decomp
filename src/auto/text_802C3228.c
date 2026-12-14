// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on

class V {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual int v10();
    char pad0[0x15];
    unsigned char b19;
    char pad1[0x16];
    unsigned char b30;
};

extern "C" int fn_802C52A0(V *, int);

extern "C" int fn_802C3228(V *o, short *p) {
    if (o->b19 == 0x32 && o->v10() == 2) {
        if (fn_802C52A0(o, *p) != 0) {
            o->b30 = 1;
            return 1;
        }
    }
    return 0;
}
