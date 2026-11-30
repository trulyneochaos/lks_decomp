#pragma cplusplus on

#define V1(n) virtual void v##n();
#define V8(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7)

class Obj {
public:
    V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g) V8(h)
    V8(i) V8(j) V8(k) V8(l) V8(m) V8(n) V8(o)
    V1(p0) V1(p1) V1(p2) V1(p3) V1(p4) V1(p5)
    virtual short v200();
    char pad[0x3dc];
    int unk_3e0;
};

extern "C" int fn_800DF4E8(short, float, float, int);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" void fn_80111EF0(Obj *self, float a, float b, int c)
{
    self->unk_3e0 = fn_800DF4E8(self->v200(), a, b, c);
}
