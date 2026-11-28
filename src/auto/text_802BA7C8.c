// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z, w; } Vec4;
typedef struct {
    char pad0[4];
    int a4;
    int a8;
    char padc[8];
    int a14;
    int a18;
    char pad1c[8];
    char c24[0x1c];
    char c40[0x5c];
    float f9c;
    int idx;
    float ring[32];
} Obj;
