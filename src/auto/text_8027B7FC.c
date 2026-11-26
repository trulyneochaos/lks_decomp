// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class CObj;

class CVt {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int v4(int a, int b);
};

class CItem {
public:
    CVt* unk0;
    int unk4;
    int unk8;
    int unkC;
};

extern "C" void fn_80290394(void*);

extern "C" int fn_8027B7FC(CItem* self, int arg)
{
    if (self->unk0 == 0) {
        return 0;
    }
    return self->unk0->v4(self->unkC, arg);
}

extern "C" void fn_8027B830(void)
{
}

extern "C" void fn_8027B85C(void* p)
{
    fn_80290394(((void**)p)[2]);
}

extern "C" void fn_8027B864(void* p)
{
    fn_80290394(((void**)p)[3]);
}
