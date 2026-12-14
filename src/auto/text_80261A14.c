// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_800AEE70(void);
extern void* fn_800B3E78(void*, int);
extern int fn_80231BAC(unsigned short);
extern unsigned short fn_8023146C(void*);
typedef int (*GetIdFn)();
#pragma cplusplus on
extern "C" void fn_80344094(void* dst, void* src);
#pragma cplusplus on
#pragma use_lmw_stmw on

#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
#define V64(n) V8(n##a) V8(n##b) V8(n##c) V8(n##d) V8(n##e) V8(n##f) V8(n##g) V8(n##h)
#define V4(n) V8(n##a) V8(n##b) V8(n##c) V8(n##d)
struct FDObj { V64(p) V64(q) V8(a) virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3(); virtual void a8(); virtual unsigned int getId(); };
struct Vec61 { int x,y,z; };
static inline void* findObject(char* self)
{
    void *found = 0;
    unsigned int i;

    for (i = 0; i < 0x40; i++) {
        void *p = fn_800B3E78(fn_800AEE70(), i);
        if (p != 0) {
            if ((unsigned short)((FDObj *)p)->getId() == (unsigned short)((FDObj *)self)->getId() && fn_80231BAC(*(unsigned short *)((char *)p + 0x658))) {
                found = p;
                break;
            }
        }
    }
    return found;
}
#pragma cplusplus on
extern "C" void fn_80261A14(void* arg0, char* self)
{
    int skip;

    if ((unsigned int)(*(int*)(self + 0x214) + 0x10000) == 0xffff) {
        goto copy;
    }
    if (*(int*)(self + 0x5ec) == 0) {
        skip = 0;
    } else {
        if (findObject(self) != 0) {
            skip = fn_8023146C(self + 0x5ec) != 0xffff;
        } else {
            skip = 0;
        }
    }

    if (skip) {
        fn_80344094(arg0, self);
    } else {
copy:
        *(Vec61*)arg0 = *(Vec61*)(self + 0x50c);
    }
}
