// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80236590(unsigned char* p, unsigned char v) {
    p[8] = v;
}

void fn_80236598(unsigned char* p, float v) {
    *(float*)(p + 0x18) = v;
}

#pragma cplusplus on

// Object at 0x7b0 whose first word is a vtable; f13 is the entry at 0x3c.
class CMember {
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
    virtual void f12();
    virtual void f13();
};

class CObject {
public:
    unsigned char pad_0x0[0x7b0];
    CMember member;
};

extern "C" void fn_802365A0(unsigned char* p) {
    ((unsigned char*)p)[8] = 0;
    *(int*)(p + 0x7a8) = 0x14e;
    ((CObject*)p)->member.f13();
}

