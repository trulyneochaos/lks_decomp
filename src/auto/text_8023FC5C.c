// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    u16 unk_0x0[16];
    u16 unk_0x20;
    u16 unk_0x22;
    u8 unk_0x24[0xc];
} Slot;

typedef struct {
    u8 pad[0x14];
    u8 unk_0x14[0x10];
    u8 pad2[0x1f1c - 0x24];
    u8 unk_0x1f1c[0x67e4 - 0x1f1c];
    u8 unk_0x67e4[0x6a00 - 0x67e4];
} NewMgr;
