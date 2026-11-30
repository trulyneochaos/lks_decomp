// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual int v10();
};
extern "C" int fn_8007C0BC(V *);
extern "C" int fn_8008507C();

extern "C" int fn_8007F908(V *o) {
    int r;
    if (fn_8007C0BC(o) == 0) {
        r = 0;
    } else if (o->v10() == 0) {
        r = 0;
    } else {
        r = fn_8008507C();
    }
    return r;
}
