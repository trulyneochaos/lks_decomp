// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803C0028(void);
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
