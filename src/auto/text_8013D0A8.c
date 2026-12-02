// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class VObj { public: virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual short v4();
class VObj2 { public: virtual int v0(); virtual int v1(); virtual short v2(); }; };
struct Self { char pad[0x10]; VObj *o; };
extern "C" void *fn_8014A978();
extern "C" void *fn_8014B214(void *, int);
extern "C" void fn_801498A4(void *, int);
extern "C" int fn_801336B4(void *, void *);

extern void *fn_8014A978(void);
extern void *fn_8014B214(void *, short);
extern void fn_801498A4(void *, short);
extern short fn_801336B4(void *, int *);
extern "C" int fn_8013D0A8(Self *self, int a, unsigned n)
{
    int tmp = a;
    if (n != 1) return -1;
    void *p = fn_8014A978();
    p = fn_8014B214(p, self->o->v2());
    fn_801498A4(p, (short)fn_801336B4(self, &tmp));
    return 0;
}
