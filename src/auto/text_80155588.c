// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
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
    virtual void unk_0xA8(); virtual void unk_0xAC(); virtual void unk_0xB0(); virtual void unk_0xB4();
    virtual void unk_0xB8(); virtual void unk_0xBC(); virtual void unk_0xC0(short a); virtual void unk_0xC4();
    virtual void unk_0xC8(); virtual void unk_0xCC(); virtual void unk_0xD0(); virtual void unk_0xD4();
    virtual void unk_0xD8(); virtual void unk_0xDC(); virtual void unk_0xE0(); virtual void unk_0xE4();
    virtual void unk_0xE8(); virtual void unk_0xEC(); virtual void unk_0xF0(); virtual void unk_0xF4();
    virtual void unk_0xF8(); virtual void unk_0xFC();
};
#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus on
typedef void (*Fn)(void*);
#pragma cplusplus on
extern "C" void fn_80155588(void* p) { (*(Dispatch80155588**)((char*)p + 0x8c))->unk_0x6C(); }
#pragma cplusplus on
extern "C" void fn_8015559C(void* p) { (*(Dispatch80155588**)((char*)p + 0x8c))->unk_0x98(); }
#pragma cplusplus on
extern "C" void fn_801555B0(void* p) { (*(Dispatch80155588**)((char*)p + 0x8c))->unk_0x9C(); }

#pragma cplusplus on
extern "C" void fn_801555C4(void* p) { (*(Dispatch80155588**)((char*)p + 0x8c))->unk_0xA0(); }

#pragma cplusplus on
extern "C" void fn_801555D8(void* p) { (*(Dispatch80155588**)((char*)p + 0x8c))->unk_0xA4(); }
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801555EC(void* p) { (*(Dispatch80155588**)((char*)p + 0x8c))->unk_0xA8(); }
#pragma cplusplus reset
extern "C" void fn_80155600(void* p) { (*(Dispatch80155588**)((char*)p + 0x8c))->unk_0xF8(); }

extern "C" void fn_80155614(void* p) { (*(Dispatch80155588**)((char*)p + 0x8c))->unk_0xFC(); }

extern "C" void fn_80155628(void* p, short a) { (*(Dispatch80155588**)((char*)p + 0x8c))->unk_0xC0(a); }

extern "C" void fn_80155640(void* p) { (*(Dispatch80155588**)((char*)p + 0x8c))->unk_0xC4(); }
#pragma cplusplus reset

extern "C" void fn_80155654(void* p) { (*(Dispatch80155588**)((char*)p + 0x8c))->unk_0xE4(); }

extern "C" void fn_80155668(void* p) { (*(Dispatch80155588**)((char*)p + 0x8c))->unk_0x90(); }

extern "C" void fn_8015567C(void) {}

extern "C" void fn_80155680(void) {}

extern "C" void fn_80155684(void* p_, int v)
{
    struct List { int count; int items[0x100]; }* p = (struct List*)p_;
    p->items[p->count] = v;
    p->count++;
}

extern "C" void fn_801556A4(int* p)
{
    p[0] = 0;
    p[0x101] = 0;
}

#pragma cplusplus reset

