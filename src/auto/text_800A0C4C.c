// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef float f32;
void fn_800A0C4C(u8* r3) {
    f32 v[3];
    v[0] = *(f32*)(r3 + 0x4) - *(f32*)(r3 + 0x10);
    v[2] = *(f32*)(r3 + 0xc) - *(f32*)(r3 + 0x18);
    *(f32*)(r3 + 0x1c) = v[0];
    *(f32*)(r3 + 0x20) = v[1];
    *(f32*)(r3 + 0x24) = v[2];
}
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 x, y, z; } Vec;
