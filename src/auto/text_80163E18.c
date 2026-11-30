// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class V { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(void *); };

extern "C" void fn_802B87DC();
extern "C" int fn_80163E94(void *);
extern "C" int fn_80163E9C(void *);
extern "C" void fn_80163F1C(void *, void *, int, int);
extern "C" void fn_80163E18(void *self, void *arg)
{
    V *o;

    fn_802B87DC();
    if (fn_80163E94(self) != 0) {
        fn_80163F1C(self, arg, fn_80163E9C(*(void **)((char *)self + 0x10)), 0);
    } else {
        o = *(V **)((char *)self + 0x10);
        o->v11(arg);
    }
    fn_802B87DC();
}
