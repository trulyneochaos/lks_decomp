// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Obj_8009FEA4 { public: virtual void v0(); virtual void v1(); virtual unsigned v2(); };
struct Holder_8009FEA4 { int pad; Obj_8009FEA4* o; };

extern "C" Obj_8009FEA4* fn_8009FEA4(Holder_8009FEA4* h) {
    unsigned r;
    if (h->o != 0) r = h->o->v2(); else r = 0;
    if (r == 1) return h->o;
    return 0;
}
