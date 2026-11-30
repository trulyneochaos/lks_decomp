// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Disp { public: virtual void v0(); virtual void v1(); virtual void v2(void *, int); };
struct Obj { char pad[0x50]; unsigned int flags; char pad2[0x48]; Disp *d; };

extern "C" void fn_8036D2C4(Obj *o, int a) {
    if (o->flags & 2) return;
    o->d->v2(o, a);
}

extern "C" unsigned short fn_8036D2F4(void *p) { return *(unsigned short *)((char *)p + 0x2c); }
