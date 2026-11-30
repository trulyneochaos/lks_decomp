// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class VObj { public: virtual int v0(); virtual int v1(); virtual short v2(); };
struct Self { char pad[0x10]; VObj *o; };
extern "C" void *fn_801336B4(void *, void *);
extern "C" void *fn_80139F24(void *, int);
extern "C" void fn_8014E774(void *, int, int);

extern "C" int fn_8013D7F8(Self *self, int a, unsigned n)
{
    int tmp = a;
    if (n != 1) return -1;
    int r = fn_801336B4(self, &tmp) != 0;
    short s = self->o->v2();
    fn_8014E774(fn_80139F24(self, s), 1, r);
    return 0;
}
