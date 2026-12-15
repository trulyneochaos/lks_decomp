// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    u8 pad[0x2c];
    float unk30;
    u8 pad2[0x40 - 0x30];
    float unk40;
    u8 pad3[0x8c - 0x44];
    int unk8c;
    int unk90;
    u8 unkA1;
    u8 unkA2;
    u8 unkA3;
    u8 pad4[0xb0 - 0xa4];
    float unkB0;
} Player;

extern void fn_802765F4(void *p, u32 flag, float f);
extern void fn_80276A58(void *p, int filter);
extern void fn_8029A8E4(Player *self);
extern int fn_8029A9D4(Player *self);
extern u16 CalcLpfFreq__Q44nw4r3snd6detail4UtilFf(float x);
extern void fn_802768B0(void *h, u32 freq);
