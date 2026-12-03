// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
#define V64(n) V8(n##a) V8(n##b) V8(n##c) V8(n##d) V8(n##e) V8(n##f) V8(n##g) V8(n##h)
struct FDObj { V64(p) V64(q) virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3(); virtual void z4(); virtual void z5(); virtual void z6(); virtual void z7(); virtual void z8(); virtual void z9(); virtual void z10(); virtual void z11(); virtual void z12(); virtual unsigned int getId(); };
struct FDArg { V64(p) virtual void y0(); virtual void y1(); virtual void y2(); virtual void y3(); virtual void v118(); };
extern "C" void* fn_800AEE70(void);
extern "C" void* fn_800B3E78(void*, int);
extern "C" char fn_8011360C(void);
extern "C" int fn_80105020(void*);
extern "C" void fn_8011BA3C(void*);
