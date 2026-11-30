// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class CVt {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual float v9();
};
class CItem {
public:
    unsigned char pad_0x0[0x10];
    int unk10;
    unsigned char pad_0x14[4];
    CVt* unk18;
};
extern const float lbl_80558B10;

extern "C" void fn_800862A4(CItem* self)
{
    if (*(CVt* volatile*)&self->unk18 == 0) {
        return;
    }
    self->unk18->v8();
}

extern "C" float fn_800862C8(CItem* self)
{
    if (self->unk18 != 0) {
        return self->unk18->v9();
    }
    return lbl_80558B10;
}

extern "C" void fn_800862F0(void)
{
}

extern "C" CVt* fn_800862F4(CItem* self)
{
    if (self->unk10 == 0) {
        return self->unk18;
    }
    return 0;
}

extern "C" int fn_80086310(CItem* self)
{
    if (self->unk10 == 1) {
        return (int)self->unk18;
    }
    return 0;
}

extern "C" CVt* fn_8008632C(CItem* self)
{
    if (self->unk10 == 2) {
        return self->unk18;
    }
    return 0;
}

extern const float lbl_80558B00;
extern "C" void fn_80086348(void* self)
{
    *(int*)((char*)self + 0x4) = 0;
    *(int*)((char*)self + 0x0) = 0;
    *(int*)((char*)self + 0x8) = 0;
    *(int*)((char*)self + 0xc) = 0;
    *(float*)((char*)self + 0x10) = lbl_80558B00;
}

