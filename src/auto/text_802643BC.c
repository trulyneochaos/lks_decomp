// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on

#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
#define V64(n) V8(n##a) V8(n##b) V8(n##c) V8(n##d) V8(n##e) V8(n##f) V8(n##g) V8(n##h)
#define V4(n) V8(n##a) V8(n##b) V8(n##c) V8(n##d)
struct FDObj { V64(p) V64(q) V8(a) virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3(); virtual void a8(); virtual unsigned int getId(); };
struct Tag { unsigned short id; unsigned short pad; int val; };
extern "C" void* fn_800AEE70(void);
extern "C" FDObj* fn_800B3E78(void*, unsigned int);
extern "C" unsigned short fn_80230F94(Tag*);

extern "C" int fn_802643BC(FDObj* self, unsigned int tag)
{
    unsigned int ret = 0xffffffff;
    FDObj* base = (FDObj*)fn_800AEE70();
    unsigned int i;

    for (i = 0; i < 0x40; i++) {
        FDObj* o = fn_800B3E78(base, i);
        if (o != 0 && (o->getId() & 0xffff) == (self->getId() & 0xffff)) {
            Tag t;
            t.id = *(unsigned short *)((char *)o + 0x360);
            t.val = *(int *)((char *)o + 0x364);
            if (fn_80230F94(&t) == tag) {
                ret = *(unsigned int *)((char *)o + 0x18);
                break;
            }
        }
    }
    return ret;
}
