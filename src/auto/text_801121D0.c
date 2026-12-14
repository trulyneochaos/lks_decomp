// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3;

typedef struct {
    unsigned char pad_00[0x18];
    int unk_18;
    unsigned char pad_1C[0x55c - 0x1C];
    void *unk_55C;
} Obj801121D0;
