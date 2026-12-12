// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct VCallObj_8029EC6C { virtual void v0(); virtual void v1(); virtual void v2() = 0; };
#pragma cplusplus reset
void fn_8029EC6C(void* p);
void fn_8029E190(void* p);
void fn_8029D008(void* p);
void fn_8029EC68(void* p) {
    fn_8029E190(p);
}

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
    fn_8029D008((char*)p - 0xd0);
}

void fn_8029ECD4(void* p) {
    fn_8029EC6C((char*)p - 0xdc);
}

void fn_8029EC68(void* p);
void fn_8029ECDC(void* p) {
    fn_8029EC68((char*)p - 0xdc);
}

void fn_8029ECE4(void* p) {
    fn_8029D008((char*)p - 0xdc);
}

int fn_8029ECEC(char *p, short x) {
    int i = ((int)*(unsigned short *)(p + 0x22) >> 4) * 4;
    int r = ((int)*(short *)(p + 0x24) * (int)*(short *)(p + i) +
             (int)*(short *)(p + 0x26) * (int)*(short *)(p + i + 2) +
             (((short)(x << 12)) >> 1) * (short)(1 << (*(unsigned short *)(p + 0x22) & 0xf)) >> 10) + 1 >> 1;
    if (r > 0x7fff) r = 0x7fff;
    else if (r < -0x8000) r = -0x8000;
    *(short *)(p + 0x26) = *(short *)(p + 0x24);
    *(short *)(p + 0x24) = r;
    return r;
}

