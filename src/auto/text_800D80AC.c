// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u8 pad0[0x18];
    u8 state;
    u8 pad1[0x7];
    u8 unk20;
    u8 pad2[0x7];
    u8 unk28;
    u8 pad3[0x3];
    void *unk2c;
    u32 unk30;
    u32 unk34;
    u32 unk38;
    void *unk3c;
    f32 unk40;
    f32 unk44;
    u8 pad4[0x20];
    u8 unk68[4];
} Self800D80AC;
