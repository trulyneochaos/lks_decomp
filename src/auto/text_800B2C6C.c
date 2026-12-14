// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXDrawDone(void);
extern void fn_800ED600(void);
extern void fn_800EDB08(void);
extern void fn_800F0DF4(void);
extern void fn_800F0E14(void);
extern void fn_800F0E40(void);
extern void fn_800F0E60(void);
extern void fn_800F0E80(void);
extern void fn_800F1D34(void);
extern void *fn_8015371C(void);
extern void fn_80153C54(void *, int);
extern void fn_800B7E40(void *, int, int);

#pragma cplusplus on
#define V1(n) virtual void n##a(); 
#define V8(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3)
#define V32(n) V8(n##0) V8(n##1) V8(n##2) V8(n##3)
struct Obj2C6C {
    V32(z) V32(y) V32(x) V32(w) V32(v) V8(u) V8(t) V8(s) V8(r) V8(q)
    virtual void sp(char *, int, char *);
};
struct Mgr2C6C {
    virtual void m0(); virtual void m1();
    virtual void rem(void *);
};
#pragma cplusplus reset

extern char lbl_805576A8;

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" void fn_800B2C6C(void)
{
    char *self;
    char *q;
    int off;
    Obj2C6C *o;
    unsigned int i;
    self = &lbl_805576A8;
    fn_800ED600();
    fn_800EDB08();
    i = 0;
    off = 0;
    q = self;
    for (; i < 0x40; i++, q += 4, off += 4) {
        o = *(Obj2C6C **)(q + 0x76e4);
        if (o != 0) {
            fn_80153C54(fn_8015371C(), *(short *)((char *)o + 0x4b2));
            fn_800B7E40(self, *(int *)(*(char **)(q + 0x76e4) + 0x18), 0);
            (*(Obj2C6C **)(q + 0x76e4))->sp(self + 0x150, 0, self + 0x77fc);
            ((Mgr2C6C *)(self + 0xc8))->rem(*(void **)(q + 0x76e4));
            *(int *)(*(char **)(self + 0x77f4) + off + 0x80) = 0;
            *(int *)(q + 0x76e4) = 0;
        }
    }
    fn_800ED600();
    fn_800F0DF4();
    fn_800ED600();
    fn_800F0E14();
    fn_800ED600();
    fn_800F0E40();
    fn_800ED600();
    fn_800F0E60();
    fn_800ED600();
    fn_800F0E80();
    fn_800ED600();
    fn_800F1D34();
}
#pragma cplusplus reset
