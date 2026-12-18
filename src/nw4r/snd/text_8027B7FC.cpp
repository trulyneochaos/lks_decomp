extern "C" {
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class CVt {
public:
    virtual void v0();
    virtual void v1();
    virtual int v2(int a, int b);
};

class CItem {
public:
    CVt* unk0;
    int unk4;
    int unk8;
    int unkC;
};

extern "C" void DetachSound__Q34nw4r3snd11SoundHandleFv(void*);

extern "C" int fn_8027B7FC(CItem* self, int arg)
{
    if (self->unk0 == 0) {
        return 0;
    }
    return self->unk0->v2(self->unkC, arg);
}

extern "C" void fn_8027B830(void)
{
}

extern "C" int fn_8027B834(CItem* self)
{
    return self->unk8 != 0;
}

extern "C" int fn_8027B848(CItem* self)
{
    return self->unkC != 0;
}

extern "C" void fn_8027B85C(void* p)
{
    DetachSound__Q34nw4r3snd11SoundHandleFv(((void**)p)[2]);
}

extern "C" void fn_8027B864(void* p)
{
    DetachSound__Q34nw4r3snd11SoundHandleFv(((void**)p)[3]);
}

}
