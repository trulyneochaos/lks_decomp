// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class CObj80296A58 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual int v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C(int a, int b);
    virtual void v50();
    virtual int v54();
};

struct S80296A58_10 {
    unsigned char pad[0x121];
    unsigned char unk121;
};

struct S80296A58 {
    unsigned char pad[0x10];
    struct S80296A58_10* unk10;
    CObj80296A58* unk14;
};

extern "C" void fn_80296A58(S80296A58* self)
{
    self->unk10->unk121 = 1;
    if (self->unk14 != 0 && self->unk14->v54()) {
        if (self->unk14->v28()) {
            self->unk14->v4C(0, 0);
        } else {
            self->unk14->v48();
        }
    }
}
