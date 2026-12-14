// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;

typedef struct Unk80156E64 Unk80156E64;
typedef struct Unk80156E64_0 Unk80156E64_0;

struct Unk80156E64_0 {
    void **vtbl;
    u8 pad[0x3c];
    u8 unk3C;
    u8 pad2[3];
    Unk80156E64_0 *unk40;
};

struct Unk80156E64 {
    u8 pad[8];
    Unk80156E64_0 **unk8;
    u8 pad2[0x10];
    s32 *unk1C;
};

typedef int (*Unk80156E64_Fn)(Unk80156E64_0 *, s32 *);
