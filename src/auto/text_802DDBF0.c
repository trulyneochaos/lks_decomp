// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;

typedef void (*VFn)(void*);

typedef struct {
    u8 pad0[0x10];
    u32 unk_10;
    u32 unk_14;
    u8 pad18[0x4];
    u8 unk_1c;
    u8 pad1d[0x7];
    void* unk_24;
    u8 pad28[0xd];
    u8 unk_35;
    u8 pad36[0x100];
    u8 unk_136;
    u8 pad137[0x9];
    u32 unk_140;
    u8 pad144[0x10];
    u8 unk_1230;
} Obj802DDBF0;
