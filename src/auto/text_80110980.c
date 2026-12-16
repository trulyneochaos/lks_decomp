// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801150D0(void);
extern void fn_800EC560(char *, int);
extern void fn_802EDA24(void *);
extern void fn_800E8FB0(void *, void *);
extern void fn_8024A4A4(void *);
extern char lbl_8055A2A4[];
extern char lbl_8055A2A8[];
extern char lbl_8055A2AC[];
void fn_80110980(char *self)
{
    char ofs[0x30];
    char big[0xd0];
    unsigned int t;
    unsigned int u;

    if (((int (*)(char *))(*(void **)(self + 0xc)))(self + 0xc) == 0) {
        return;
    }
    ((void (*)(char *))(*(void **)(*(char **)self + 0x284)))(self);
    if (*(int *)(self + 0x748) > 0) {
        if (--*(int *)(self + 0x748) == 0) {
            if (fn_801150D0() != 0) {
                fn_800EC560(self + 0xc, -1);
                ((void (*)(char *, int))(*(void **)(*(char **)self + 0x270)))(self, 0x7d0);
                ((void (*)(char *, int))(*(void **)(*(char **)self + 0x224)))(self, 0);
                t = 0x14;
                u = 6;
                *(int *)(self + 0x598) = 0;
                *(int *)(self + 0x748) = u;
                *(int *)(self + 0x598) = t;
                fn_802EDA24(self + 0x294);
                fn_802EDA24(self + 0x2f0);
                fn_802EDA24(self + 0x2fc);
                fn_802EDA24(self + 0x308);
                fn_802EDA24(self + 0x314);
                fn_802EDA24(self + 0x320);
            }
        }
    }
    if (*(unsigned char *)(self + 0x714) != 0) {
        *(unsigned int *)(big + 0x00) = *(unsigned int *)(self + 0x3ec);
        *(unsigned int *)(big + 0x04) = *(unsigned int *)(self + 0x3f0);
        *(unsigned int *)(big + 0x08) = *(unsigned int *)(self + 0x3f4);
        *(unsigned int *)(big + 0x0c) = *(unsigned int *)(self + 0x3f8);
        *(unsigned int *)(big + 0x10) = *(unsigned int *)(self + 0x3fc);
        *(unsigned int *)(big + 0x14) = *(unsigned int *)(self + 0x400);
        *(unsigned int *)(big + 0x18) = *(unsigned int *)(self + 0x404);
        *(unsigned int *)(big + 0x1c) = *(unsigned int *)(self + 0x408);
        *(unsigned int *)(big + 0x20) = *(unsigned int *)(self + 0x40c);
        *(unsigned int *)(big + 0x24) = *(unsigned int *)(self + 0x410);
        *(unsigned int *)(big + 0x28) = *(unsigned int *)(self + 0x414);
        *(unsigned int *)(big + 0x2c) = *(unsigned int *)(self + 0x418);
        *(unsigned int *)(big + 0x30) = *(unsigned int *)(self + 0x41c);
        *(unsigned int *)(big + 0x34) = *(unsigned int *)(self + 0x420);
        *(unsigned int *)(big + 0x38) = *(unsigned int *)(self + 0x424);
        *(unsigned int *)(big + 0x3c) = *(unsigned int *)(self + 0x428);
        *(unsigned int *)(big + 0x40) = *(unsigned int *)(self + 0x42c);
        *(unsigned int *)(big + 0x44) = *(unsigned int *)(self + 0x430);
        *(unsigned int *)(big + 0x48) = *(unsigned int *)(self + 0x434);
        *(unsigned int *)(big + 0x4c) = *(unsigned int *)(self + 0x438);
        *(unsigned char *)(big + 0x50) = *(unsigned char *)(self + 0x43c);
        *(unsigned char *)(big + 0x51) = *(unsigned char *)(self + 0x43d);
        *(unsigned int *)(big + 0x54) = *(unsigned int *)(self + 0x440);
        *(unsigned int *)(big + 0x58) = *(unsigned int *)(self + 0x444);
        *(unsigned int *)(big + 0x5c) = *(unsigned int *)(self + 0x448);
        *(unsigned int *)(big + 0x60) = *(unsigned int *)(self + 0x44c);
        *(unsigned int *)(big + 0x64) = *(unsigned int *)(self + 0x450);
        *(unsigned int *)(big + 0x68) = *(unsigned int *)(self + 0x454);
        *(unsigned int *)(big + 0x6c) = *(unsigned int *)(self + 0x458);
        *(unsigned int *)(big + 0x70) = *(unsigned int *)(self + 0x45c);
        *(unsigned int *)(big + 0x74) = *(unsigned int *)(self + 0x460);
        *(unsigned int *)(big + 0x78) = *(unsigned int *)(self + 0x464);
        *(unsigned int *)(big + 0x7c) = *(unsigned int *)(self + 0x468);
        *(unsigned int *)(big + 0x80) = *(unsigned int *)(self + 0x46c);
        *(unsigned char *)(big + 0x84) = *(unsigned char *)(self + 0x470);
        *(unsigned char *)(big + 0x85) = *(unsigned char *)(self + 0x471);
        *(unsigned int *)(big + 0x88) = *(unsigned int *)(self + 0x474);
        *(unsigned int *)(big + 0x8c) = *(unsigned int *)(self + 0x478);
        *(unsigned int *)(big + 0x90) = *(unsigned int *)(self + 0x47c);
        *(unsigned int *)(big + 0x94) = *(unsigned int *)(self + 0x480);
        *(unsigned int *)(big + 0x98) = *(unsigned int *)(self + 0x484);
        *(unsigned int *)(big + 0x9c) = *(unsigned int *)(self + 0x488);
        *(unsigned int *)(big + 0xa0) = *(unsigned int *)(self + 0x48c);
        *(unsigned int *)(big + 0xa4) = *(unsigned int *)(self + 0x490);
        *(unsigned int *)(big + 0xa8) = *(unsigned int *)(self + 0x494);
        *(unsigned int *)(big + 0xac) = *(unsigned int *)(self + 0x498);
        *(unsigned int *)(big + 0xb0) = *(unsigned int *)(self + 0x49c);
        *(unsigned int *)(big + 0xb4) = *(unsigned int *)(self + 0x4a0);
        *(unsigned char *)(big + 0xb8) = *(unsigned char *)(self + 0x4a4);

        *(unsigned int *)(ofs + 0x0) = *(unsigned int *)(self + 0x4b4);
        *(unsigned int *)(ofs + 0x4) = *(unsigned int *)(self + 0x4b8);
        *(unsigned int *)(ofs + 0x8) = *(unsigned int *)(self + 0x4bc);
        *(float *)(big + 0x4c) = *(float *)(lbl_8055A2A8);
        *(float *)(ofs + 0x4) = *(float *)(lbl_8055A2A4) + *(float *)(self + 0x4b8);
        fn_800E8FB0(ofs, big);
        *(float *)(self + 0x390) = *(float *)(ofs + 0x4);
        *(float *)(big + 0xac) += *(float *)(self + 0x398);
        *(float *)(big + 0xb0) += *(float *)(self + 0x39c);
        *(float *)(big + 0xb4) += *(float *)(self + 0x3a0);
        *(float *)(big + 0xac) *= *(float *)(lbl_8055A2A4);
        *(float *)(big + 0xb0) *= *(float *)(lbl_8055A2A4);
        *(float *)(big + 0xb4) *= *(float *)(lbl_8055A2A4);
        *(float *)(self + 0x398) = *(float *)(big + 0xac);
        *(float *)(self + 0x39c) = *(float *)(big + 0xb0);
        *(float *)(self + 0x3a0) = *(float *)(big + 0xb4);
        *(float *)(self + 0x3dc) = *(float *)(ofs + 0x4);
    } else if (*(unsigned char *)(self + 0x6a8) != 0) {
        if (((int (*)(char *))(*(void **)(*(char **)self + 0x34)))(self) != 0) {
            fn_8024A4A4(self);
        }
    }
}
