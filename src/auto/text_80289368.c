
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;

typedef struct {
    float x, y, z;
    float a, b, c, d;
    float e;
    float p0, p1, p2, p3;
} Mtx34;

typedef struct {
    u8 pad0[0x30];
    float x, y, z;
    float w;
    float q[3];
    u8 pad58[1];
} Target;

