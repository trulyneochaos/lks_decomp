// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Dispatch {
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
    virtual void unk_0x64() = 0;
    virtual void unk_0x68() = 0;
    virtual void unk_0x6C() = 0;
    virtual void unk_0x70() = 0;
    virtual void unk_0x74() = 0;
    virtual void unk_0x78() = 0;
    virtual void unk_0x7C() = 0;
    virtual void unk_0x80() = 0;
    virtual void unk_0x84() = 0;
    virtual void unk_0x88() = 0;
    virtual void unk_0x8C() = 0;
    virtual void unk_0x90() = 0;
    virtual void unk_0x94() = 0;
    virtual void unk_0x98() = 0;
    virtual void unk_0x9C() = 0;
    virtual void unk_0xA0() = 0;
    virtual void unk_0xA4() = 0;
    virtual void unk_0xA8() = 0;
    virtual void unk_0xAC() = 0;
    virtual void unk_0xB0() = 0;
    virtual void unk_0xB4() = 0;
    virtual void unk_0xB8() = 0;
};
#pragma cplusplus on

class Dispatch801552C0 {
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
    virtual void unk_0x64() = 0;
    virtual void unk_0x68() = 0;
    virtual void unk_0x6C() = 0;
    virtual void unk_0x70() = 0;
    virtual void unk_0x74() = 0;
    virtual void unk_0x78() = 0;
    virtual void unk_0x7C() = 0;
    virtual void unk_0x80() = 0;
    virtual void unk_0x84() = 0;
    virtual void unk_0x88() = 0;
    virtual void unk_0x8C() = 0;
    virtual void unk_0x90() = 0;
    virtual void unk_0x94() = 0;
    virtual void unk_0x98() = 0;
    virtual void unk_0x9C() = 0;
    virtual void unk_0xA0() = 0;
    virtual void unk_0xA4() = 0;
    virtual void unk_0xA8() = 0;
    virtual void unk_0xAC() = 0;
};

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801552C0(void* self) {
    Dispatch* child = *(Dispatch**)((char*)self + 0x8C);
    child->unk_0x20();
}

extern "C" void fn_801552D4(void* self)
{
    Dispatch* child = *(Dispatch**)((char*)self + 0x8C);
    child->unk_0x24();
}

#pragma cplusplus on
extern "C" void fn_801552E8(void* self) {
    Dispatch* child = *(Dispatch**)((char*)self + 0x8C);
    child->unk_0x28();
}

extern "C" void fn_801552FC(void* self)
{
    (*(Dispatch801552C0**)((char*)self + 0x8C))->unk_0xAC();
}

extern "C" void fn_80155310(void* self)
{
    Dispatch* child = *(Dispatch**)((char*)self + 0x8C);
    child->unk_0xB0();
}

extern "C" void fn_80155324(void* self)
{
    Dispatch* child = *(Dispatch**)((char*)self + 0x8C);
    child->unk_0xB4();
}

extern "C" void fn_80155338(void* self)
{
    Dispatch* child = *(Dispatch**)((char*)self + 0x8C);
    child->unk_0xB8();
}

extern "C" void fn_8015534C(void* self)
{
    (*(Dispatch801552C0**)((char*)self + 0x8C))->unk_0x70();
}

extern "C" void fn_80155360(void* self)
{
    (*(Dispatch801552C0**)((char*)self + 0x8C))->unk_0x74();
}

extern "C" void fn_80155374(void* self)
{
    (*(Dispatch801552C0**)((char*)self + 0x8C))->unk_0x8C();
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80155388(void* self) {
    Dispatch* child = *(Dispatch**)((char*)self + 0x8C);
    child->unk_0x94();
}

#pragma cplusplus on
extern "C" void fn_8015539C(void* self) {
    Dispatch* child = *(Dispatch**)((char*)self + 0x8C);
    child->unk_0x78();
}

#pragma cplusplus on
extern "C" void fn_801553B0(void* self) {
    Dispatch* child = *(Dispatch**)((char*)self + 0x8C);
    child->unk_0x4C();
}

