// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(void *); };
class W { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); };
struct Sub { char pad[0x9c]; V v; };
struct Self : W { char pad[0x10]; Sub sub; };
extern "C" void fn_80068E7C(void *, int, int);
extern "C" void fn_80069088(void *);

extern "C" void fn_801C5BB4(Self *self, int b, int c)
{
    fn_80068E7C((char *)self + 0x10, c, b);
    fn_80069088((char *)self + 0x10);
    ((V *)((char *)self + 0xac))->v3((char *)self + 0x10);
    self->v12();
}
