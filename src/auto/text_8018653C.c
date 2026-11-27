// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Dispatch8018653C {
public:
    virtual void unk_0x08() = 0;
    virtual void unk_0x0C() = 0;
    virtual int unk_0x10() = 0;
    virtual int unk_0x14() = 0;
    virtual int unk_0x18() = 0;
};
#pragma cplusplus on
class Unk8018653CV {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
};
#pragma cplusplus reset

extern "C" int fn_8018653C(void* self)
{
    return (*(Dispatch8018653C**)((char*)self + 0x8C))->unk_0x10();
}

extern "C" int fn_80186550(void* self)
{
    Dispatch8018653C* child = *(Dispatch8018653C**)((char*)self + 0x8C);
    if (child == 0) {
        return 0;
    }
    return child->unk_0x14();
}

extern "C" void fn_80186574(void)
{
}

#pragma cplusplus on
extern "C" void fn_8018658C(void* p) {
    (*(Unk8018653CV**)((char*)p + 0x8c))->f5();
}

