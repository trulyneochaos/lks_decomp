// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual short v8(); };
struct S { char pad[0x28]; V *o; };
extern "C" int fn_8014A978(int);
extern "C" S *fn_8014B214(int, int);
extern "C" int fn_8014E8E0(void *, short);
extern "C" void *lbl_80557800;

extern "C" int fn_80135D80(int a, int b) {
    S *s = fn_8014B214(fn_8014A978(a), b);
    if (s == 0) return 0;
    void *g = lbl_80557800;
    short r = s->o->v8();
    return fn_8014E8E0(g, r);
}
