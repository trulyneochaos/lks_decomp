// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
void fn_802D7DA4(u8 *self)
{
    self[0] = 0;
    self[2] = 0;
    self[4] = 0;
    self[0x10] = 0;
    self[0x1c] = 0;
    *(float *)(self + 0x28) = 0.5f;
}
typedef unsigned char u8;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad3;
    u8 unk4[0xC];
    u8 unk10[0xC];
    u8 unk1C[0xC];
    float unk28;
} UnkStruct;
