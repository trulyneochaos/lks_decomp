// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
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
