// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned short u16;

typedef struct Entry8020E7B8 {
    char pad[0x1C];
    unsigned long unk1C;
} Entry8020E7B8;

typedef struct Buf8020E7B8 {
    u16 unk0;
    char pad[2];
    u16 unk4;
    u16 unk6;
} Buf8020E7B8;

typedef struct Self8020E7B8 {
    char pad0[4];
    u16 unk4;
    u16 unk6;
    void *unk8;
    void *unkC;
    char pad10[4];
    void *unk14;
} Self8020E7B8;
