// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    u16 unk_0x0;
    u16 unk_0x2;
    u32 unk_0x4;
    u16 unk_0xc;
    u16 unk_0xe;
    u16 unk_0x10;
} H8023EA98;

typedef struct {
    u16 unk_0x40[0x12];
    u16 unk_0x64[0x14];
    u8 unk_0x8c[0xc];
    u8 flag;
} Q8023EA98;

typedef struct {
    int vtable;
    int unk_0x4;
} K8023EA98;

typedef struct {
    u16 unk_0x20;
    u16 unk_0x22;
} Slot8023EA98;
