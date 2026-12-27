// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
#pragma cplusplus on
struct VCallObj_80296D9C { virtual void v0(); virtual void v1(); virtual void v2() = 0; };
#pragma cplusplus reset

extern "C" void fn_802956D4(void *);
extern "C" void fn_80295C38(void *);
extern "C" void __dt__Q44nw4r3snd6detail10StrmPlayerFv(void *);

#pragma dont_inline on
void fn_80296D94(void* p) {
    fn_802956D4(p);
}

void fn_80296D98(void* p) {
    fn_80295C38(p);
}
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_80296D9C(void *p) { ((VCallObj_80296D9C *)p)->v2(); }
#pragma dont_inline reset
#pragma cplusplus reset

unsigned char fn_80296DAC(void* p) {
    return *((unsigned char*)p + 0x123);
}

unsigned char fn_80296DB4(void* p) {
    return *((unsigned char*)p + 0x11e);
}

unsigned char fn_80296DBC(void* p) {
    return *((unsigned char*)p + 0x11d);
}

void fn_80296DC4(void* p) {
    fn_80296D9C((char*)p - 0xd0);
}

void fn_80296DCC(void* p) {
    fn_80296D98((char*)p - 0xd0);
}

void fn_80296DD4(void* p) {
    fn_80296D94((char*)p - 0xd0);
}

void fn_80296DDC(void* p) {
    __dt__Q44nw4r3snd6detail10StrmPlayerFv((char*)p - 0xd0);
}

} // extern "C"
