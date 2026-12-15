// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec_80342B64 { float x, y, z; } Vec_80342B64;

typedef struct {
    unsigned char pad[0x4];
    int unk_04;
    unsigned char pad2[0x4];
    Vec_80342B64 pos[7];          /* 0x0c .. 0x60 */
    unsigned char pad3[0x8];
    float unk_68;
    unsigned char pad4[0x4];
    Vec_80342B64 sca;             /* 0x70 */
    unsigned char pad5[0x8];
    int unk_84;
} Obj_80342B64;
