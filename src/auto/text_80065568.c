// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct Unk {
    u8 pad0[0x4];
    u8 unk4[0xc4];
    u8 unkC8[0xbe8];
    u32 unkCB0;
    u32 unkCB4;
    u8 unkCB8[0x24];
    u32 unkCDC;
    u8 unkCE0[0xd0];
    u8 unkDB0[0x20];
    u8 unkDD0[0x4];
    u32 unkDD4;
    u8 unkDD8[0x2c*4];
    u8 unkE90[0x1c0];
    u8 unk1050[0x6fc];
    u8 unk174C[0x24];
    u8 unk1770[0x24];
    u8 unk1794[0x64];
    u32 unk17F8;
    u32 unk17FC;
    u32 unk1800;
    u32 unk1804;
    u32 unk1808;
    u8 unk180C;
} Unk;
