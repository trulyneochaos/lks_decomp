// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef void (*VF)(void *);

typedef struct Unk_800AF228 {
    VF *vt;
} Obj_800AF228;

typedef struct Unk_800AF228A {
    char pad_0[0x164];
    char unk_164[0x2f0];
} Arr_800AF228;

typedef struct Unk_800AF228B {
    char pad_0[0x1a8];
    char unk_1a8;
} Blk_800AF228;

typedef struct Unk_800AF228C {
    char pad_0[0x1b0];
    char unk_1b0[0x14];
} Arr2_800AF228;

typedef struct Unk_800AF228D {
    char pad_0[0x164];
    int unk_164;
} Slot_800AF228;

typedef struct Unk_800AF228E {
    char pad_0[0x7830];
} Pool_800AF228;

typedef struct Unk_800AF228F {
    char pad_0[0x54];
    unsigned int unk_54;
    unsigned char unk_58;
} Ctx_800AF228;

typedef struct Unk_800AF228G {
    char pad_0[0x164];
    char unk_164[0x2f0];
} Ctx_800AF228_G;

typedef struct Unk_800AF228H {
    Slot_800AF228 *unk_0;
    int unk_4;
    int unk_8;
    int unk_c;
} Pair_800AF228;
