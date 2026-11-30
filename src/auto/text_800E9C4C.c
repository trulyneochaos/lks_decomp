// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* memset(void* dest, int ch, unsigned int count);

#pragma cplusplus on
class Cls_800E9C4C {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2(void* p);
};

typedef struct Unk_800E9C4C {
    char pad_0x0[0x58];
    void* unk_0x58;
    unsigned int unk_0x5c;
    char pad_0x60[0x4];
    Cls_800E9C4C* unk_0x64;
} Unk_800E9C4C;
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_800E9C4C(Unk_800E9C4C* self) {
    if (self->unk_0x64 != 0) {
        self->unk_0x64->f2(self->unk_0x58);
        memset(self->unk_0x58, 0, self->unk_0x5c);
    }
    self->unk_0x58 = 0;
    self->unk_0x5c = 0;
    self->unk_0x64 = 0;
}
#pragma cplusplus reset
