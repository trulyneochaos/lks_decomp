// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

struct Base802BBD70 {
    char pad[0x28];
    float f28;
    float f2c;
    float f30;
    char pad34[0x10];
};

class Obj802BBD70 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
};

extern "C" void fn_802BBD70(Base802BBD70* p, float* src)
{
    ((Obj802BBD70*)((char*)p + 0x44))->slot4();
    p->f28 = src[0];
    p->f2c = src[1];
    p->f30 = src[2];
}
