// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;

typedef struct UnkStruct {
    void* vtable;
    u8 pad[0x104];
    u8 unk_108;
    u8 pad2[7];
    u8 unk_110;
} UnkStruct;

extern char lbl_804ADB60[];
extern void fn_80081EA0(void*);

UnkStruct* fn_802F28B0(UnkStruct* self)
{
    self->vtable = lbl_804ADB60;
    fn_80081EA0((char*)self + 0x8);
    self->unk_110 = 0;
    return self;
}
