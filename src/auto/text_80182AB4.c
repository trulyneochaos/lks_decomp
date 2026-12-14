// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

class Dispatch80182AB4 {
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
    virtual void unk_0x98(void* a);
};

class Obj80182AB4 {
public:
    char pad[0x200];
    Dispatch80182AB4* arr[1];
};

extern "C" void fn_80155684(void* a, void* b);
extern "C" void fn_80051F18(void* p);

extern "C" void fn_80182AB4(char* obj, void* a2)
{
    int i;
    int found = 0;
    char* p;

    fn_80051F18(*(void**)(obj + 0x200));
    for (i = 0; i < 0x80; i++) {
        p = obj + 0x204 + i * 4;
        if (*(void**)p != 0) {
            (*(Dispatch80182AB4**)p)->unk_0x98(a2);
            found = 1;
        }
    }
    if (found) {
        fn_80155684(a2, *(void**)(obj + 0x200));
    }
}
