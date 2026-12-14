// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern u32 GXGetTexBufferSize(u16, u16, u32, int, int);
u8 *fn_800721C4(void);

typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u32 unkC;
    u8 pad[0x20];
    u8 unk30;
    u8 unk34;
} S8006F0C8;
