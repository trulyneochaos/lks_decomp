// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8007F5C0(void*);
#pragma cplusplus on
class Dispatch80155588;
#pragma cplusplus reset
void fn_801543C0(void* p, float* out) {
    float* s = (float*)((char*)*(void**)((char*)p + 0x8c) + 0x24);
    out[0] = s[0];
    out[1] = s[1];
    out[2] = s[2];
}

typedef void (*Fn)(void);

#pragma cplusplus on
class Dispatch80155588 {
public:
    virtual void unk_0x08(); virtual void unk_0x0C(); virtual void unk_0x10(); virtual void unk_0x14();
    virtual void unk_0x18(); virtual void unk_0x1C(); virtual void unk_0x20(); virtual void unk_0x24();
    virtual void unk_0x28(); virtual void unk_0x2C(); virtual void unk_0x30(); virtual void unk_0x34();
    virtual void unk_0x38(); virtual void unk_0x3C(); virtual void unk_0x40(); virtual void unk_0x44();
    virtual void unk_0x48(); virtual void unk_0x4C(); virtual void unk_0x50(); virtual void unk_0x54();
    virtual void unk_0x58(); virtual void unk_0x5C(); virtual void unk_0x60(); virtual void unk_0x64();
    virtual void unk_0x68(); virtual void unk_0x6C(); virtual void unk_0x70(); virtual void unk_0x74();
    virtual void unk_0x78(); virtual void unk_0x7C(); virtual void unk_0x80(); virtual void unk_0x84();
    virtual void unk_0x88(); virtual void unk_0x8C(); virtual void unk_0x90(); virtual void unk_0x94();
    virtual void unk_0x98(); virtual void unk_0x9C(); virtual void unk_0xA0(); virtual void unk_0xA4();
};
#pragma cplusplus reset

#pragma cplusplus on
class Dispatch801543C0 {
public:
    virtual void unk_0x08(); virtual void unk_0x0C(); virtual void unk_0x10(); virtual void unk_0x14();
    virtual void unk_0x18(); virtual void unk_0x1C(); virtual void unk_0x20(); virtual void unk_0x24();
    virtual void unk_0x28(); virtual void unk_0x2C(); virtual void unk_0x30(); virtual void unk_0x34();
    virtual void unk_0x38(); virtual void unk_0x3C(); virtual void unk_0x40(); virtual void unk_0x44();
    virtual void unk_0x48(); virtual void unk_0x4C(); virtual void unk_0x50(); virtual void unk_0x54();
    virtual void unk_0x58(); virtual void unk_0x5C(); virtual void unk_0x60(); virtual void unk_0x64();
    virtual void unk_0x68(); virtual void unk_0x6C(); virtual void unk_0x70(); virtual void unk_0x74();
    virtual void unk_0x78(); virtual void unk_0x7C(); virtual void unk_0x80(); virtual void unk_0x84();
    virtual void unk_0x88(); virtual void unk_0x8C(); virtual void unk_0x90(); virtual void unk_0x94();
    virtual void unk_0x98(); virtual void unk_0x9C(); virtual void unk_0xA0(); virtual void unk_0xA4();
};
#pragma cplusplus reset
#pragma cplusplus on
void fn_801543E0(void* p) { (*(Dispatch801543C0**)((char*)p + 0x8c))->unk_0x20(); }
#pragma cplusplus reset

int fn_801543F4(void* p) { return fn_8007F5C0(*(void**)((char*)p + 0x8c)); }

int fn_800E3348(void*);
int fn_801543FC(void* p) { return fn_800E3348(*(void**)((char*)p + 0x8c)); }

int fn_800E3418(void*);
int fn_80154404(void* p) { return fn_800E3418(*(void**)((char*)p + 0x8c)); }

#pragma cplusplus on
extern "C" void fn_8015440C(void* p) { (*(Dispatch801543C0**)((char*)p + 0x8c))->unk_0xA0(); }
#pragma cplusplus reset
void fn_80154420(void* p) {
    char* o = *(char**)((char*)p + 0x8c);
    (*(void (**)(char*))(*(char**)o + 0xa4))(o);
}

int fn_80154434(void* p) {
    return *(int*)((char*)p + 0x90);
}

void fn_8015443C(void) {
}

void fn_8008877C(void*);
void fn_8008877C(void*);
void fn_80154440(void* p) {
    fn_8008877C((char*)*(void**)((char*)p + 0x8c) + 0x138);
}

