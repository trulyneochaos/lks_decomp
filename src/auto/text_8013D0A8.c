// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma cplusplus on
class VObj { public: virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual short v4(); };
struct Self { char pad[0x10]; VObj *o; };
extern "C" void *fn_8014A978();
extern "C" void *fn_8014B214(void *, int);
extern "C" void fn_801498A4(void *, int);
extern "C" short fn_801336B4(void *, void *);

extern void *fn_8014A978(void);
extern void *fn_8014B214(void *, short);
extern void fn_801498A4(void *, short);
extern short fn_801336B4(void *, int *);
int fn_8013D0A8(char *self, int a, unsigned int n)
{
    int tmp = a;
    void *p;
    if (n != 1) {
        return -1;
    }
    p = fn_8014A978();
    p = fn_8014B214(p, ((short (*)(void *))(**(int ***)(self + 0x10))[0x10 / 4])(*(void **)(self + 0x10)));
    fn_801498A4(p, fn_801336B4(self, &tmp));
    return 0;
}
