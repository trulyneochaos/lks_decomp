// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef float f32;

typedef union {
    f32 f;
    u32 u;
} FloatU;

typedef struct CBox {
    u8 pad0[0x14];
    f32 a[4];
    f32 b[4];
    u8 pad1[0x0c];
    f32 c[4];
    f32 d[4];
} CBox;

void fn_801B3760(CBox* p, int kind, FloatU c0, FloatU c1, FloatU c2, FloatU c3);
