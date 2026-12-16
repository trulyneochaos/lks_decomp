// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned long long u64;

struct Obj;
typedef struct Vtbl {
    u8 pad0[0x1c];
    u32 (*unk1c)();
    u8 pad2[0x14];
    u32 (*unk34)(struct Obj*, int, u32);
} Vtbl;

typedef struct Obj {
    Vtbl* vtbl;
} Obj;
