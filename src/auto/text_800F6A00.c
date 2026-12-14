// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Sub800F6A00 {
public:
    virtual int v00();
    virtual void v04();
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
    virtual void v34(int, int);
    char pad_0x4[0xe0];
    int unk_0xE4;
};

struct Outer800F6A00 {
    virtual void v00();
    char pad_0x4[0xc];
    virtual int v10();
};

struct Item800F6A00 {
    char pad_0x0[0x10];
    Sub800F6A00 *unk_0x10;
    char pad_0x14[0x178];
    Sub800F6A00 *unk_0x18C;
};

struct Holder800F6A00 {
    char pad_0x0[0x4];
    unsigned int count;
    Item800F6A00 *items;
};

extern "C" void fn_800F6A00(Holder800F6A00 *self, Sub800F6A00 *a)
{
    Item800F6A00 *item = self->items;

    for (unsigned int i = 0; i < self->count; i++) {
        if (item->unk_0x18C != 0) {
            a->v34(a->unk_0xE4, item->unk_0x18C->v00());
        }
        item++;
    }
}
