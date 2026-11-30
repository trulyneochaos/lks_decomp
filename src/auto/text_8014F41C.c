// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class V { public: virtual void v0(); virtual void v1(); virtual short v2(); };
struct S { char pad[4]; V *o; };
extern "C" int fn_8014A978(S *);
extern "C" int fn_8014B214(int, short);
extern "C" void fn_80149340(int, int);

extern "C" void fn_8014F41C(S *self)
{
    if (self->o != 0) {
        int a = fn_8014A978(self);
        int r = fn_8014B214(a, self->o->v2());
        if (r != 0)
            fn_80149340(r, 1);
    }
}
