// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec { float x, y, z; } Vec;

typedef struct {
    unsigned char flag0;
    unsigned char pad[0x33];
    float v34, v38, v3c;
    unsigned char pad2[0x50 - 0x40];
} Child;

typedef struct {
    unsigned int unk0;
    Child *children;
    unsigned int count;
    unsigned int unkC;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    float unk1C, unk20, unk24, unk28, unk2C, unk30;
} Obj;

extern float lbl_8055E7AC;
extern float lbl_8055E7BC;
