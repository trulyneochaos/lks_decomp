// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Dispatch801551B8 {
public:
    virtual void unk_0x08();
    virtual void unk_0x0C();
    virtual void unk_0x10();
    virtual void unk_0x14();
    virtual int unk_0x18();
};

struct Object801551B8 {
    char unk_0x00[0x8C];
    Dispatch801551B8* unk_0x8C;
};

#pragma cplusplus on
extern "C" int fn_801551B8(void* self)
{
    class Dispatch {
    public:
        virtual void unk_0x08() = 0;
        virtual void unk_0x0C() = 0;
        virtual void unk_0x10() = 0;
        virtual void unk_0x14() = 0;
        virtual int unk_0x18() = 0;
    };
    Dispatch* child = *(Dispatch**)((char*)self + 0x8C);
    return child->unk_0x18();
}
