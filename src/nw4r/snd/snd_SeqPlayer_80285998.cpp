extern "C" {
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Disp { public: virtual void v0(); virtual void v1(void *, int, int); };
struct Obj { char pad[0x10c]; Disp *d; };
extern "C" {
void __dt__Q44nw4r3snd6detail9SeqPlayerFv(void* p);
extern "C" void fn_80285998(Obj *o, int a, int b) { o->d->v1(o, a, b); }

extern "C" void fn_802859C0(void) {}

void fn_802859C4(void* p) {
    __dt__Q44nw4r3snd6detail9SeqPlayerFv((char*)p - 0xd0);
}

void fn_802859CC(void* p) {
    __dt__Q44nw4r3snd6detail9SeqPlayerFv((char*)p - 0xdc);
}
}

}
