// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Dispatch801541E0 {
public:
    virtual void unk_0x08(); virtual void unk_0x0C(); virtual void unk_0x10(); virtual void unk_0x14();
    virtual void unk_0x18(); virtual void unk_0x1C(); virtual void unk_0x20(); virtual void unk_0x24();
    virtual void unk_0x28(); virtual void unk_0x2C(); virtual void unk_0x30(); virtual void unk_0x34();
};
#pragma cplusplus reset

void fn_801535F8(void* p, void* q);

#pragma cplusplus on
extern "C" void fn_801541E0(void* p, void* q)
{
    (*(Dispatch801541E0**)p)->unk_0x34();
    fn_801535F8(p, q);
}
#pragma cplusplus reset
