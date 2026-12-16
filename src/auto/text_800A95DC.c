// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x, y, z;
} Vec3;

typedef struct {
    unsigned char pad0[0x4];
    int unk4;
    unsigned char pad8[0x8];
    unsigned char elem[0x4a0];
    unsigned char unk4a8;
    unsigned char unk4a9;
    unsigned char unk4aa;
    unsigned char unk4ab;
    unsigned char unk4ac;
} Unk800A95DC;
