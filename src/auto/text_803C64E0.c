// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { float a; float b; } pairf;
typedef struct { double d; } dbl;
typedef struct Ctx {
    u8 pad_000[0x200];
    u32 slots[0x20];
    u32 pad_280[1];
    u32 p284;
    u32 p288;
} Ctx;
typedef struct ExcOut { u32 action; u32 base; } ExcOut;
