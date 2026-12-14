// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on

#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
#define V64(n) V8(n##a) V8(n##b) V8(n##c) V8(n##d) V8(n##e) V8(n##f) V8(n##g) V8(n##h)
#define V4(n) V8(n##a) V8(n##b) V8(n##c) V8(n##d)
struct FDObj { V64(p) V64(q) V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g) V8(h) virtual unsigned int getId(); };
struct Tag { unsigned short id; unsigned short pad; int val; };
extern "C" void* fn_800AEE70(void);
extern "C" FDObj* fn_800B3E78(void*, unsigned int);
extern "C" unsigned short fn_80230F94(Tag*);

extern "C" int fn_802643BC(FDObj* self, unsigned int tag)
{
    int ret = -1;
    unsigned int i = 0;
    do {
        FDObj* o = fn_800B3E78(fn_800AEE70(), i);
        if (o != 0 && o->getId() == self->getId()) {
            Tag t;
            t.id = *(unsigned short *)((char *)o + 0x360);
            t.val = *(int *)((char *)o + 0x364);
            if (fn_80230F94(&t) == tag) {
                ret = *(int *)((char *)o + 0x18);
                break;
            }
        }
        i++;
    } while (i < 0x40);
    return ret;
}
