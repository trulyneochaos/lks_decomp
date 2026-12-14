// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on

#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
#define V64(n) V8(n##a) V8(n##b) V8(n##c) V8(n##d) V8(n##e) V8(n##f) V8(n##g) V8(n##h)
#define V4(n) V8(n##a) V8(n##b) V8(n##c) V8(n##d)
struct FDObj { V64(p) V64(q) V8(a) virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3(); virtual void a8(); virtual unsigned int getId(); };
extern "C" int fn_800AEE70(void);
extern "C" int fn_80231BAC(unsigned int flags);
struct Unk802644B4;
typedef struct Unk802644B4Vtbl {
    void *pad[0x23C / 4];
    unsigned int (*unk23C)(struct Unk802644B4 *self);
} Unk802644B4Vtbl;
struct Unk802644B4 {
    Unk802644B4Vtbl *vtbl;
};
extern "C" struct Unk802644B4 *fn_800B3E78(void *self, int idx);

extern "C" struct Unk802644B4 *fn_802644B4(struct Unk802644B4 *self)
{
    struct Unk802644B4 *found = 0;
    unsigned int i;

    for (i = 0; i < 0x40; i++) {
        struct Unk802644B4 *p = fn_800B3E78((void *)fn_800AEE70(), i);
        if (p != 0) {
            if ((unsigned short)((FDObj *)p)->getId() == (unsigned short)((FDObj *)self)->getId() && fn_80231BAC(*(unsigned short *)((char *)p + 0x658))) {
                found = p;
                break;
            }
        }
    }
    return found;
}
