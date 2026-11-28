// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_8015371C(void);
extern void *fn_801336B4(void *, void *);
extern void *fn_80153EB4(unsigned long, short);
extern void fn_80150FE4(void *, void *);
extern void fn_80144ED8(void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80147164(void *self, int arg)
{
    int local = arg;
    void *v = fn_801336B4(self, &local);
    void *r = fn_80153EB4(fn_8015371C(), (short)v);
    *(void **)((char *)self + 0x10) = r;
    fn_80150FE4((char *)self + 0x1c, r);
    fn_80144ED8(self, local);
}
