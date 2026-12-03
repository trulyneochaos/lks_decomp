// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8015371C(void);
extern void fn_80153C54(void *, int);

#pragma cplusplus on
#define V1(n) virtual void n##a(); 
#define V4(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3)
#define V8(n) V4(n##0) V4(n##1)
#define V32(n) V8(n##0) V8(n##1) V8(n##2) V8(n##3)
struct Obj3B5C {
    V32(p) V32(q) V32(r) V8(s) V8(t) V8(u)
    virtual void sp(char *, int, char *);
};
struct Mgr3B5C {
    virtual void m0(); virtual void m1();
    virtual void rem(void *);
};
#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" void fn_800B3B5C(char *self, unsigned int id)
{
    char *q;
    int off;
    Obj3B5C *o;
    unsigned int i;
    if (id + 0x10000 == 0xffff) {
        return;
    }
    i = 0;
    off = 0;
    q = self;
    for (; i < 0x40; i++, q += 4, off += 4) {
        o = *(Obj3B5C **)(q + 0x76e4);
        if (o != 0 && id == *(unsigned int *)((char *)o + 0x18)) {
            fn_80153C54(fn_8015371C(), *(short *)((char *)o + 0x4b2));
            (*(Obj3B5C **)(q + 0x76e4))->sp(self + 0x150, 0, self + 0x77fc);
            ((Mgr3B5C *)(self + 0xc8))->rem(*(void **)(q + 0x76e4));
            *(int *)(*(char **)(self + 0x77f4) + off + 0x80) = 0;
            *(int *)(q + 0x76e4) = 0;
        }
    }
}
#pragma cplusplus reset
