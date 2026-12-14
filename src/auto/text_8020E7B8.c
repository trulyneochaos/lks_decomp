// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned short u16;

typedef struct Entry8020E7B8 {
    int unk0;
    char pad[0x1C - 4];
    unsigned long unk1C;
} Entry8020E7B8;

typedef struct Buf8020E7B8 {
    u16 unk0;
    char pad[2];
    u16 unk4;
    u16 unk6;
} Buf8020E7B8;

typedef struct VT8020E7B8 {
    char pad[0x8];
    void (*unk8)(void *obj, void *arg1, int *depth, void *arg2);
    char pad2[0x28 - 0xC];
    int (*unk28)(void *obj, u16 arg);
    char pad3[0x34 - 0x2C];
    void (*unk34)(void *obj, void *arg1, int *depth, void *arg2);
} VT8020E7B8;

typedef struct Obj8020E7B8 {
    VT8020E7B8 *vt;
    void *obj;
} Obj8020E7B8;

typedef struct Self8020E7B8 {
    char pad0[4];
    u16 unk4;
    u16 unk6;
    void *unk8;
    Obj8020E7B8 *unkC;
    char pad10[4];
    Obj8020E7B8 *unk14;
} Self8020E7B8;
