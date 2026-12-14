// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class CItem {
public:
    unsigned char pad_0x0[0x18];
    void* unk18;
};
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
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13(int arg, int result);
    virtual void v13(CItem* it, int arg);
    virtual void v14(int x, int arg);
    virtual void v15(CItem* it, int arg);
};
class COwner {
public:
    unsigned char pad_0x0[8];
    CVt* unk8;
};

extern "C" int fn_8008632C(CItem* self);
extern "C" void fn_8008801C(COwner* self, CItem* it, int arg)
{
    if (it != 0) {
        CVt* vt = self->unk8;
        vt->v13(arg, fn_8008632C(it));
    }
}
