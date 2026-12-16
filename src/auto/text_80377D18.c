// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef float f32;
typedef struct { f32 x, y, z; } Vec;
typedef f32 Mtx[3][4];
typedef struct { char pad[0x2a]; unsigned char type; unsigned short flags; } S;
extern void PSMTXMultVec(Mtx m, Vec *src, Vec *dst);
extern f32 lbl_8055ECB8, lbl_8055ECC0, lbl_8055ECC4, lbl_8055ECC8;
