// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef float f32;
typedef f32 Mtx[3][4];

extern float fn_8007231C(void);
extern void PSMTXRotRad(void *m, char axis, float rad);
extern void PSMTXConcat(void *a, void *b, void *c);
extern void PSMTXIdentity(void *m);
extern f32 lbl_8055E7BC;
extern f32 lbl_8055E7C0;
extern f32 lbl_8055E7C4;
extern f32 lbl_8055E7C8;
extern f32 lbl_8055E7CC;
extern f32 lbl_8055E7D0;

typedef struct fn_80342980_t {
    u8 pad0[0x4];
    f32 mtx[3][4];
    u8 pad34[0x4];
    f32 f34;
    f32 f38;
    f32 f3c;
    f32 f40;
    f32 f44;
    f32 f48;
    u8 f4c;
    u8 f4d;
    u8 f4e;
    u8 f4f;
} fn_80342980_t;

typedef struct fn_80342980_src {
    u8 pad0[0x40];
    int f40;
    u8 pad44[0x2c];
    f32 f70;
    f32 f74;
    f32 f78;
    u8 pad7c[3];
    u8 f7f;
    u8 pad80[0x8];
    int f88;
} fn_80342980_src;
