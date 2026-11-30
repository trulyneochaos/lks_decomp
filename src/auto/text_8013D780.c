// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class VObj { public: virtual int v0(); virtual int v1(); virtual int v2(); };
struct Self { char pad[0x10]; VObj *o; };
extern "C" void *fn_801336B4(void *, void *);
extern "C" void fn_80139FFC(void *, short, int);

extern "C" int fn_8013D780(Self *self, int a, unsigned n)
{
    int tmp = a;
    if (n != 1) return -1;
    int r = fn_801336B4(self, &tmp) != 0;
    fn_80139FFC(self, self->o->v2(), r);
    return 0;
}
