// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;
typedef unsigned char u8;

typedef struct Sound3DParam {
    u32 flags;
    u8 decayCurve;
    u8 decayRatio;
} Sound3DParam;

typedef struct StartArg {
    int data[5];
} StartArg;

typedef struct Unk {
    u8 pad0[0x54];
    int unk54;
    char *unk58;
    u32 unk5C;
    u32 id;
    u32 f64;
    u32 f68;
    u32 f6c;
    u32 f70;
    u32 f74;
    u32 f78;
} Unk;

extern char *lbl_8047C8A8[5];
