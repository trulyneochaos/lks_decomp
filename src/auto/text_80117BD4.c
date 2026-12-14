// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800E8FB0(char *p, char *q);
extern void fn_800E8FB0(char *a, char *b);
void fn_80117BD4(char *self)
{
    char tmp[0x30];
    char v[0x50];
    char big[0x50];
    float out[4];

    *(unsigned int *)(big + 0x0) = *(unsigned int *)(self + 0x3ec);
    *(unsigned int *)(big + 0x4) = *(unsigned int *)(self + 0x3f0);
    *(unsigned int *)(big + 0x8) = *(unsigned int *)(self + 0x3f4);
    *(unsigned int *)(big + 0xc) = *(unsigned int *)(self + 0x3f8);
    *(unsigned int *)(big + 0x10) = *(unsigned int *)(self + 0x408);
    *(unsigned int *)(big + 0x14) = *(unsigned int *)(self + 0x40c);
    *(unsigned int *)(big + 0x18) = *(unsigned int *)(self + 0x410);
    *(unsigned int *)(big + 0x1c) = *(unsigned int *)(self + 0x414);
    *(unsigned int *)(big + 0x20) = *(unsigned int *)(self + 0x418);
    *(unsigned int *)(big + 0x24) = *(unsigned int *)(self + 0x41c);
    *(unsigned int *)(big + 0x28) = *(unsigned int *)(self + 0x420);
    *(unsigned int *)(big + 0x2c) = *(unsigned int *)(self + 0x424);
    *(unsigned int *)(big + 0x30) = *(unsigned int *)(self + 0x428);
    *(unsigned int *)(big + 0x34) = *(unsigned int *)(self + 0x42c);
    *(unsigned int *)(big + 0x38) = *(unsigned int *)(self + 0x430);
    *(unsigned int *)(big + 0x3c) = *(unsigned int *)(self + 0x434);
    *(unsigned int *)(big + 0x40) = *(unsigned int *)(self + 0x438);
    *(unsigned int *)(big + 0x44) = *(unsigned int *)(self + 0x43c);
    *(unsigned int *)(big + 0x48) = *(unsigned int *)(self + 0x440);
    *(unsigned int *)(big + 0x4c) = *(unsigned int *)(self + 0x444);
    *(unsigned int *)(big + 0x50) = *(unsigned int *)(self + 0x448);
    *(unsigned int *)(big + 0x54) = *(unsigned int *)(self + 0x44c);
    *(unsigned int *)(big + 0x58) = *(unsigned int *)(self + 0x450);
    *(unsigned int *)(big + 0x5c) = *(unsigned int *)(self + 0x454);
    *(unsigned int *)(big + 0x60) = *(unsigned int *)(self + 0x458);
    *(unsigned int *)(big + 0x64) = *(unsigned int *)(self + 0x45c);
    *(unsigned int *)(big + 0x68) = *(unsigned int *)(self + 0x460);
    *(unsigned int *)(big + 0x6c) = *(unsigned int *)(self + 0x464);
    *(unsigned int *)(big + 0x70) = *(unsigned int *)(self + 0x468);
    *(unsigned int *)(big + 0x74) = *(unsigned int *)(self + 0x46c);
    *(unsigned int *)(big + 0x78) = *(unsigned int *)(self + 0x470);
    *(unsigned int *)(big + 0x7c) = *(unsigned int *)(self + 0x474);
    *(unsigned int *)(big + 0x80) = *(unsigned int *)(self + 0x478);
    *(unsigned int *)(big + 0x84) = *(unsigned int *)(self + 0x47c);
    *(unsigned int *)(big + 0x88) = *(unsigned int *)(self + 0x480);
    *(unsigned int *)(big + 0x8c) = *(unsigned int *)(self + 0x484);
    *(unsigned int *)(big + 0x90) = *(unsigned int *)(self + 0x488);
    *(unsigned int *)(big + 0x94) = *(unsigned int *)(self + 0x48c);
    *(unsigned int *)(big + 0x98) = *(unsigned int *)(self + 0x490);
    *(unsigned int *)(big + 0x9c) = *(unsigned int *)(self + 0x494);
    *(unsigned int *)(big + 0xa0) = *(unsigned int *)(self + 0x498);
    *(unsigned int *)(big + 0xa4) = *(unsigned int *)(self + 0x49c);
    *(unsigned int *)(big + 0xa8) = *(unsigned int *)(self + 0x4a0);
    *(unsigned int *)(big + 0xac) = *(unsigned int *)(self + 0x4a4);
    *(unsigned int *)(big + 0xb0) = *(unsigned int *)(self + 0x4a8);
    *(unsigned int *)(big + 0xb4) = *(unsigned int *)(self + 0x4ac);
    *(unsigned int *)(big + 0xb8) = *(unsigned int *)(self + 0x4b0);
    *(unsigned int *)(big + 0xbc) = *(unsigned int *)(self + 0x4b4);
    *(unsigned int *)(big + 0xc0) = *(unsigned int *)(self + 0x4b8);
    *(unsigned int *)(big + 0xc4) = *(unsigned int *)(self + 0x4bc);
    *(unsigned int *)(big + 0xc8) = *(unsigned int *)(self + 0x4c0);

    tmp[0] = *(float *)(self + 0x4b4);
    tmp[4] = *(float *)(self + 0x4b8);
    tmp[8] = *(float *)(self + 0x4bc);
    v[4] = *(float *)(self + 0x4b8) + 0.5f;
    fn_800E8FB0(tmp, v);
    out[3] = *(float *)(v + 4);
    *(float *)(self + 0x390) = out[3];
    out[0] = (*(float *)(v + 8) + *(float *)(self + 0x398)) * 0.5f;
    out[1] = (*(float *)(v + 0xc) + *(float *)(self + 0x39c)) * 0.5f;
    out[2] = (*(float *)(v + 0x10) + *(float *)(self + 0x3a0)) * 0.5f;
    *(float *)(self + 0x398) = out[0];
    *(float *)(self + 0x39c) = out[1];
    *(float *)(self + 0x3a0) = out[2];
    *(float *)(self + 0x3dc) = *(float *)(v + 4);
}
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned int f00;
    unsigned int f04;
    unsigned int f08;
    unsigned int f0c;
    unsigned int f10;
    unsigned int f14;
    unsigned int f18;
    unsigned int f1c;
    unsigned int f20;
    unsigned int f24;
    unsigned int f28;
    float f2c;
    unsigned int f30;
    unsigned int f34;
    unsigned int f38;
    float f3c;
    float f40;
    unsigned char f44;
    unsigned char f45;
    unsigned char pad46[2];
    unsigned int f48;
    unsigned int f4c;
    unsigned int f50;
    unsigned int f54;
    unsigned int f58;
    unsigned int f5c;
    unsigned int f60;
    unsigned int f64;
    unsigned int f68;
    unsigned int f6c;
    unsigned int f70;
    unsigned int f74;
    unsigned int f78;
    unsigned int f7c;
    unsigned int f80;
    unsigned int f84;
    unsigned int f88;
    unsigned int f8c;
    unsigned int f90;
    unsigned int f94;
    unsigned int f98;
    unsigned int f9c;
    unsigned int fa0;
    unsigned int fa4;
    unsigned int fa8;
    unsigned int fac;
    unsigned int fb0;
    unsigned int fb4;
    unsigned int fb8;
    unsigned int fbc;
    unsigned int fc0;
} G3DResNodeBrief;

extern float lbl_8055A2A4;
extern float lbl_8055A2A8;
extern float lbl_8055A2AC;

void fn_80117BD4(char *self);
