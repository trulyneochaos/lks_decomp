// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Dispatch800A20D4 {
public:
    virtual void unk_0x08(); virtual void unk_0x0C(); virtual void unk_0x10(); virtual void unk_0x14();
    virtual void unk_0x18(); virtual void unk_0x1C(); virtual void unk_0x20(); virtual void unk_0x24();
    virtual void unk_0x28(); virtual void unk_0x2C(); virtual void unk_0x30(void* arg);
};

extern "C" void fn_800A20D4(void* self, int flag, void* arg)
{
    if (flag != 0)
        return;
    ((Dispatch800A20D4*)self)->unk_0x30(arg);
}

extern "C" void fn_800A20F4(char* p)
{
    if (p == 0)
        return;
    *(int*)(p + 0x80) = 4;
}
