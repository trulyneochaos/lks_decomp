// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
#pragma cplusplus on
struct VCallObj_8029EC6C { virtual void v0(); virtual void v1(); virtual void v2() = 0; };
#pragma cplusplus reset
void fn_8029EC6C(void* p);
void fn_8029E190(void* p);
void __dt__Q44nw4r3snd6detail9WsdPlayerFv(void* p);
void fn_8029E024(void* p);
#pragma dont_inline on
void fn_8029EC68(void* p) {
    fn_8029E190(p);
}
#pragma dont_inline reset

#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_8029EC6C(void *p) { ((VCallObj_8029EC6C *)p)->v2(); }
#pragma dont_inline reset
#pragma cplusplus reset

#pragma dont_inline on
void fn_8029EC7C(void* p) {
}
#pragma dont_inline reset

int fn_8029EC80(void* p) {
    return *(unsigned char*)((char*)p + 0xea) != 0;
}

int fn_8029EC94(char *p) { return *(unsigned char *)(p + 0xe9) != 0; }

int fn_8029ECA8(char *p) { return *(unsigned char *)(p + 0xe8) != 0; }

void fn_8029ECBC(void* p) {
    fn_8029EC7C((char*)p - 0xd0);
}

void fn_8029ECC4(void* p) {
    fn_8029E024((char*)p - 0xd0);
}

void fn_8029ECCC(void* p) {
    __dt__Q44nw4r3snd6detail9WsdPlayerFv((char*)p - 0xd0);
}

void fn_8029ECD4(void* p) {
    fn_8029EC6C((char*)p - 0xdc);
}

void fn_8029EC68(void* p);
void fn_8029ECDC(void* p) {
    fn_8029EC68((char*)p - 0xdc);
}

void fn_8029ECE4(void* p) {
    __dt__Q44nw4r3snd6detail9WsdPlayerFv((char*)p - 0xdc);
}

int DecodeDspAdpcm__Q34nw4r3snd6detailFP10_AXPBADPCMUc(char *p, short x);

} // extern "C"
