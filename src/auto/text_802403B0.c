typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

struct S802403B0Entry {
    u8 pad0[0x20];
    u16 unk20;
    u16 unk22;
    u8 pad24[4];
};

struct S802403B0 {
    u8 pad0[0x24];
    u8 *unk24;
    u8 pad28[0x67bc];
    u8 unk67e4[0x1c];
    u8 unk6800[0x24];
    u8 unk6824[0x997c];
    u8 unk101a0[0x2a4];
};

int fn_802B5FB8(void *a, u32 b);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
