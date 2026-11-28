// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float a, b, c, d; } Vec4f;
typedef struct {
    char pad0[4];
    int f4;
    int f8;
    char pad1[0xc];
    int f14;
    int f18;
    char pad2[0x4];
    char x24[0x1c];
    char x40[0x5c];
    float f9c;
    unsigned int idx;
    float tbl[32];
} Unk802BA630;
