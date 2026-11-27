// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Unk8015545CDispatch {
public:
    virtual void unk_0x08() = 0;
    virtual void unk_0x0C() = 0;
    virtual void unk_0x10() = 0;
    virtual void unk_0x14() = 0;
    virtual void unk_0x18() = 0;
    virtual void unk_0x1C() = 0;
    virtual void unk_0x20() = 0;
    virtual void unk_0x24() = 0;
    virtual void unk_0x28() = 0;
    virtual void unk_0x2C() = 0;
    virtual void unk_0x30() = 0;
    virtual void unk_0x34() = 0;
    virtual void unk_0x38() = 0;
    virtual void unk_0x3C() = 0;
    virtual void unk_0x40() = 0;
    virtual void unk_0x44() = 0;
    virtual void unk_0x48() = 0;
    virtual void unk_0x4C() = 0;
    virtual void unk_0x50() = 0;
};
#pragma cplusplus on

class Unk8015545C {
public:
    virtual void unk_0x08() = 0;
    virtual void unk_0x0C() = 0;
    virtual void unk_0x10() = 0;
    virtual void unk_0x14() = 0;
    virtual void unk_0x18() = 0;
    virtual void unk_0x1C() = 0;
    virtual void unk_0x20() = 0;
    virtual void unk_0x24() = 0;
    virtual void unk_0x28() = 0;
    virtual void unk_0x2C() = 0;
    virtual void unk_0x30() = 0;
    virtual void unk_0x34() = 0;
    virtual void unk_0x38() = 0;
    virtual void unk_0x3C() = 0;
    virtual void unk_0x40() = 0;
    virtual void unk_0x44() = 0;
    virtual void unk_0x48() = 0;
    virtual void unk_0x4C() = 0;
    virtual void unk_0x50() = 0;
    virtual void unk_0x54() = 0;
    virtual void unk_0x58() = 0;
    virtual void unk_0x5C() = 0;
    virtual void unk_0x60() = 0;
};

extern "C" void fn_8015545C(void* self)
{
    Unk8015545CDispatch* child = *(Unk8015545CDispatch**)((char*)self + 0x8C);
    child->unk_0x3C();
}

extern "C" void fn_80155470(void* self)
{
    Unk8015545CDispatch* child = *(Unk8015545CDispatch**)((char*)self + 0x8C);
    child->unk_0x50();
}

extern "C" void fn_80155484(void* self)
{
    Unk8015545CDispatch* child = *(Unk8015545CDispatch**)((char*)self + 0x8C);
    child->unk_0x44();
}

extern "C" void fn_80155498(void* self)
{
    Unk8015545CDispatch* child = *(Unk8015545CDispatch**)((char*)self + 0x8C);
    child->unk_0x48();
}

extern "C" void fn_801554AC(void* self)
{
    Unk8015545C* child = *(Unk8015545C**)((char*)self + 0x8c);
    child->unk_0x60();
}

extern "C" void fn_801554C0(void* self)
{
    Unk8015545C* child = *(Unk8015545C**)((char*)self + 0x8c);
    child->unk_0x58();
}

