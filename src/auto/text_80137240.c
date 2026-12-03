// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class VObj { public: virtual int v0(); virtual int v1(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual short v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual short v2(); };
struct Self { short a; char pad[2]; char pad2[8]; int b; char pad3[4]; VObj *o; };
extern "C" void *fn_8014A978();
extern "C" void *fn_8014B214(void *, int);
extern "C" void *fn_80148A88(void *);
extern "C" short fn_8014D1C8(void *);

extern "C" int fn_80137240(Self *self, Self *other)
{
    void *p = fn_8014A978();
    void *q = fn_8014B214(p, other->a);
    VObj *o = *(VObj **)((char *)q + 0x28);
    if (o->v10() == 1) {
        void *s = fn_80148A88(q);
        if (other->b != 0) {
            short x = fn_8014D1C8((void *)other->b);
            short y = fn_8014D1C8(s);
            if (y == x) return 1;
        }
    }
    return 0;
}
