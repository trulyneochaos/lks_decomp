// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma cplusplus on
struct Pad { char pad[0x20]; };
class V : public Pad { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(int a); };
struct G { char pad[0x17b8]; V v; };
extern "C" {
void* fn_800FD3C8(void* p, unsigned int i);
int fn_80100960();
void fn_80102CBC(void* o);
G* fn_800651A8();
}

extern "C" void fn_800FDC7C(void* p) {
    unsigned int i;
    for (i = 0; i < *(unsigned int*)((char*)p + 8); i++) {
        void* o = fn_800FD3C8(p, i);
        if (fn_80100960() != 0) fn_80102CBC(o);
    }
    fn_800651A8()->v.v3(0);
}
