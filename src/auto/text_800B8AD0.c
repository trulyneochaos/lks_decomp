// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
#define V64(n) V8(n##a) V8(n##b) V8(n##c) V8(n##d) V8(n##e) V8(n##f) V8(n##g) V8(n##h)
struct B8ASub { V8(a) V8(b) V8(c) V8(d) virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual int query(); };
struct B8AObj { V64(p) virtual void u0(); virtual void u1(); virtual void u2(); virtual void u3(); virtual void u4(); virtual void u5(); virtual void z0(); V64(q) virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual unsigned int getId();
  int unk4, unk8; B8ASub sub; };

extern "C" void fn_800B8AD0(char* self, unsigned int id)
{
    char* p = self;
    B8AObj* o;
    unsigned int i = 0;
    while (i < 0x40) {
        o = *(B8AObj**)(p + 0x76e4);
        if (o && id == (o->getId() & 0xffff)) {
            o->z0();
        }
        p += 4;
        i++;
    }
}
