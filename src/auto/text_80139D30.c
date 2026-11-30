#pragma cplusplus on

class CObj80139D30
{
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();

    unsigned int unk_0x04;
    unsigned int unk_0x08;
    unsigned char unk_0x0c;
    unsigned char pad_0x0d[3];
    unsigned int unk_0x10;
    unsigned int unk_0x14;
};

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" char lbl_804A0D84[];
extern "C" void *fn_80139D30(CObj80139D30 *self, unsigned int a, unsigned int b, unsigned int c)
{
    self->unk_0x04 = a;
    self->unk_0x08 = b;
    self->unk_0x0c = 1;
    self->unk_0x10 = c;
    self->unk_0x14 = 0;
    *(void **)self = lbl_804A0D84;
    self->v14();
    return self;
}
