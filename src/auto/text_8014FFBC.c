// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V8014FFBC { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual short v8(); virtual short v9(); virtual short v10(); };
struct S8014FFBC { char pad[4]; V8014FFBC *o; char pad2[0x6c]; unsigned int flags; };
extern "C" void fn_80150294(S8014FFBC *);
extern "C" int fn_8014FA54(S8014FFBC *);
extern "C" int fn_8014FBB8(S8014FFBC *, int);
extern "C" void *fn_8014E8E0(void *, short);
extern "C" int fn_8014D68C(void *, int);
extern "C" int fn_802302B8(void *);
extern "C" void *lbl_80557800;
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma cplusplus on
extern "C" int fn_8014FFBC(S8014FFBC *self, int a)
{
    int r;
    int *o;
    int g;

    fn_80150294(self);
    r = 0;
    if ((self->flags & 1) == 1)
        r = fn_8014FA54(self);
    if (r != 0)
        return r;
    g = (int)lbl_80557800;
    o = (int *)fn_8014E8E0((void *)g, self->o->v10());
    if (o != 0)
        o = (int *)fn_8014D68C(o, 0);
    if (fn_802302B8(o) != 0)
        return 0;
    if ((self->flags & 2) == 2)
        r = fn_8014FBB8(self, a);
    return r;
}
#pragma cplusplus reset
