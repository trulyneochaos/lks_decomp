// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef struct {
    char pad[0x64];
    Vec pos;
    Vec delta;
    unsigned char flag;
} Obj;
