// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055E234;
extern const float lbl_8055E238;

typedef struct {
    char pad00[4];
    int f04;
    char pad08[4];
    int f0c;
    int f10;
    int f14;
    char pad18[8];
    int f20;
    char pad24[4];
    int f28;
    float f2c;
    float f30;
    char pad34[8];
    int f3c;
    char pad40[4];
    int f44;
    char pad48[8];
    int f50;
    int f58;
    char pad5c[8];
    int f64;
    char pad68[4];
    int f6c;
    char pad70[8];
    int f78;
    int f80;
    int f84;
    char pad88[8];
    int f90;
    char pad94[4];
    int f98;
    char pad9c[8];
    int fa4;
    char pada8[4];
    int fac;
    int fb0;
    char padb4[8];
    int fbc;
    char padc0[4];
    int fc4;
    unsigned char fc8;
    char padc9[3];
    int fcc;
    char padd0[4];
    float fd4;
    char padd8[4];
    int fdc;
} Obj_802EF174;



void fn_802EF174(int p) {
    *(float *)(p + 0x2c) = lbl_8055E234;
    *(float *)(p + 0x30) = lbl_8055E238;
    *(int *)(p + 0x4) = 0;
    *(int *)(p + 0xc) = 0;
    *(int *)(p + 0x10) = 0;
    *(int *)(p + 0x14) = 0;
    *(unsigned char *)(p + 0xc8) = 0;
    *(int *)(p + 0xcc) = 0;
    *(int *)(p + 0x20) = 0x80;
    *(int *)(p + 0x28) = 0;
    *(int *)(p + 0x3c) = 0;
    *(int *)(p + 0x44) = 0;
    *(int *)(p + 0x50) = 0;
    *(int *)(p + 0x58) = 0;
    *(int *)(p + 0x64) = 0;
    *(int *)(p + 0x6c) = 0;
    *(int *)(p + 0x78) = 0;
    *(int *)(p + 0x80) = 0;
    *(int *)(p + 0x84) = 0;
    *(int *)(p + 0xbc) = 0;
    *(int *)(p + 0xc4) = 0;
    *(int *)(p + 0x90) = 0;
    *(int *)(p + 0x98) = 0;
    *(int *)(p + 0xa4) = 0;
    *(int *)(p + 0xac) = 0;
    *(int *)(p + 0xb0) = 0;
    *(float *)(p + 0xd4) = lbl_8055E234;
    *(int *)(p + 0xdc) = 0;
}

void fn_802EF1F8(int p) {
    *(int *)(p + 0x14) = 0;
    *(int *)(p + 0x4) = 0;
}
