// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;

typedef struct Vec { float x, y, z; } Vec;

typedef struct Obj {
    u8 pad0[0x2d0];
    int field2D0;
} Obj;

extern void PSMTXMultVec(const float m[3][4], const Vec *src, Vec *dst);
extern int fn_800A3234(void *self, int id, Vec *a, Vec *b, int c, void *d);
