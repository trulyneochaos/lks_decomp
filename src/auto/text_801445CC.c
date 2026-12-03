// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
class Obj801445CC {
public:
    V4(a) V4(b) V4(c) V4(d) V4(e) V4(f) V4(g)
    virtual void f78();
    virtual int f7c(int, int);
    virtual void pad7();
    virtual int f84();
};
struct U801445CC { char pad[0x10]; Obj801445CC *obj; int unk_0x14; int unk_0x18; char pad2[0x18]; int unk_0x34; int unk_0x38; };

extern "C" int fn_801336B4(void *, int *);
extern "C" int fn_8013360C(void *, int *);
extern "C" int fn_80090AD4(int, int);
extern "C" void fn_801445CC(U801445CC *self, int arg)
{
    int local = arg;
    int r;
    int v;
    self->unk_0x18 = 0;
    self->unk_0x38 = fn_801336B4(self, &local);
    self->unk_0x34 = fn_8013360C(self, &local);
    r = fn_801336B4(self, &local);
    v = self->obj->f84();
    if (v != 0 && fn_80090AD4(v, self->unk_0x34) == 0) {
        self->obj->f78();
    }
    self->obj->f7c(self->unk_0x34, r);
}
#pragma cplusplus reset
