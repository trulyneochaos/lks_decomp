// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct B8D60Vt0 { char pad[0x23c]; unsigned int (*getId)(void *); } B8D60Vt0;
typedef struct B8D60Vt1 { char pad[0x98]; int (*query)(void *); } B8D60Vt1;
typedef struct B8D60Sub { B8D60Vt1 *vt; } B8D60Sub;
typedef struct B8D60Obj { B8D60Vt0 *vt; int unk4; int unk8; B8D60Sub sub; } B8D60Obj;
#pragma cplusplus on
#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
#define V64(n) V8(n##a) V8(n##b) V8(n##c) V8(n##d) V8(n##e) V8(n##f) V8(n##g) V8(n##h)
struct B8Sub { V8(a) V8(b) V8(c) V8(d) virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual int query(); };
struct B8Obj { V64(p) V64(q) virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3(); virtual void z4(); virtual void z5(); virtual void z6(); virtual void z7(); virtual void z8(); virtual void z9(); virtual void z10(); virtual void z11(); virtual void z12(); virtual void z13(); virtual void z14(); virtual unsigned int getId();
  int unk4, unk8; B8Sub sub; };
extern "C" void fn_802529F8(void*, int);
void fn_802529F8(void*, int);
void fn_800B8D60(char* self, unsigned int id)
{
    unsigned int i;
    for (i = 0; i < 0x40; i++) {
        B8D60Obj* o = *(B8D60Obj**)(self + 0x76e4);
        if (o != 0) {
            if (id == (o->vt->getId(o) & 0xffff)) {
                if (o->sub.vt->query(&o->sub) == 0) {
                    fn_802529F8(o, 9);
                }
            }
        }
        self += 4;
    }
}
