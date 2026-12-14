// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;

typedef struct {
    char pad0[0x90];
    float x, y, z;
    char pad1[0xc];
    float scale;
} Obj80127F10;
