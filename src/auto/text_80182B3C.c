
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

class Dispatch80182B3C {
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
    virtual void unk_0x98(); virtual void unk_0x9C(void* a);
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80182B3C(Dispatch80182B3C** arr, void* a2)
{
    int i;
    Dispatch80182B3C** p = arr;

    for (i = 0; i < 0x80; i++) {
        if (*p != 0) {
            (*p)->unk_0x9C(a2);
        }
        p++;
    }
}
#pragma cplusplus reset
