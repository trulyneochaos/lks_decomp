#pragma cplusplus on

class CObj80101158
{
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual int v34();

    unsigned char pad_0x04[0x8c];
    unsigned int unk_0x90;
    unsigned char pad_0x94[0x91c];
    unsigned int unk_0x9b0;
};

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" void fn_800FB8A8(unsigned int a);
extern "C" void fn_800FB8B0(unsigned int a);
extern "C" void fn_800FC1C8(unsigned int a);
extern "C" void fn_80101158(CObj80101158* self)
{
    if (self->v34()) {
        fn_800FB8A8(self->unk_0x90);
        fn_800FB8B0(self->unk_0x90);
    }
    if (self->unk_0x9b0 != 0) {
        fn_800FC1C8(self->unk_0x9b0);
    }
}
