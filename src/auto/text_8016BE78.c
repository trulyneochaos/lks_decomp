// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct V3 { float x, y, z; } V3;
typedef struct Obj {
    char pad0[8];
    unsigned char unk8;
    char pad9[3];
    int unkC;
    void *unk10;
    char pad14[0x84];
    unsigned char unk98;
    char pad99[3];
    float unk9C;
} Obj;
