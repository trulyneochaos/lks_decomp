// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GXDrawDone(void);
extern void fn_800ED600(void);
extern void fn_800EDB08(void);
extern void *fn_8015371C(void);
extern void fn_80153C54(void *, int);
extern void fn_800B7E40(void *, int, int);

#pragma cplusplus on
#define V1(n) virtual void n##a(); 
#define V4(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3)
#define V8(n) V4(n##0) V4(n##1)
#define V32(n) V8(n##0) V8(n##1) V8(n##2) V8(n##3)
struct Obj8EB4 {
    V32(p) V32(q) V32(r) V8(s) V8(t) V8(u)
    virtual void sp(char *, int, char *);
};
struct Mgr8EB4 {
    virtual void m0(); virtual void m1();
    virtual void rem(void *);
};
#pragma cplusplus reset

extern char lbl_805576A8;

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" void fn_800B8EB4(char *self)
{
    char *q;
    int off;
    Obj8EB4 *o;
    unsigned int i;
    GXDrawDone();
    fn_800ED600();
    fn_800EDB08();
    i = 0;
    off = 0;
    q = self;
    for (; i < 0x40; i++, q += 4, off += 4) {
        o = *(Obj8EB4 **)(q + 0x76e4);
        if (o != 0) {
            fn_80153C54(fn_8015371C(), *(short *)((char *)o + 0x4b2));
            fn_800B7E40(self, *(int *)(*(char **)(q + 0x76e4) + 0x18), 0);
            (*(Obj8EB4 **)(q + 0x76e4))->sp(self + 0x150, 0, self + 0x77fc);
            ((Mgr8EB4 *)(self + 0xc8))->rem(*(void **)(q + 0x76e4));
            *(int *)(*(char **)(self + 0x77f4) + off + 0x80) = 0;
            *(int *)(q + 0x76e4) = 0;
        }
    }
}
#pragma cplusplus reset
