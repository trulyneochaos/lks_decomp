// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

// Object at 0x18 whose first word is a vtable.
class CVt {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual float v6();
    virtual void v7();
    virtual float v8();
};

class CItem {
public:
    unsigned char pad_0x0[0x18];
    CVt* unk18;
    void* unk1C;
};

extern const float lbl_80558B10;

extern "C" void* fn_8008507C(CItem* self)
{
    return self->unk1C;
}

extern "C" void fn_80085084(CItem* self)
{
    // Volatile read: the original re-loads the slot for the call.
    if (*(CVt* volatile*)&self->unk18 == 0) {
        return;
    }
    self->unk18->v5();
}

extern "C" float fn_800850A8(CItem* self)
{
    if (self->unk18 != 0) {
        return self->unk18->v6();
    }
    return lbl_80558B10;
}

