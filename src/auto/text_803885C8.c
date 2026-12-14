// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#include "string.h"

extern float lbl_8055ED90;
extern int lbl_804B18C8;

typedef struct {
    unsigned char unk[0x5c];
} Src_803885C8;

typedef struct {
    unsigned char unk0[0x24];
    float f24;
    float f28;
    float f2c;
    float f30;
    float f34;
    float f38;
    float f3c;
    float f40;
    float f44;
    float f48;
} Src2_803885C8;

typedef struct {
    unsigned char unk[0x2c];
    float unk2c;
    float unk30;
    float unk34;
    float unk38;
    float unk3c;
    float unk40;
    float unk44;
    float unk48;
    float unk4c;
    float unk50;
    unsigned char unkb4[0xd8];
} Dst_803885C8;

void fn_803885C8(Src_803885C8 *src, Dst_803885C8 *dst)
{
    int zero = 0;

    dst->unk[0x14] = zero;
    dst->unk[0x18] = zero;
    dst->unk[0x20] = zero;
    dst->unk[0x24] = zero;
    dst->unk[0x4] = zero;
    dst->unk[0x8] = zero;
    dst->unk[0x0] = (int)&lbl_804B18C8;
    dst->unk[0x10] = zero;
    dst->unk[0x14] = (int)(dst->unk + 0x14);
    dst->unk[0x18] = (int)(dst->unk + 0x14);
    dst->unk[0x1c] = zero;
    dst->unk[0x20] = (int)(dst->unk + 0x20);
    dst->unk[0x24] = (int)(dst->unk + 0x20);
    dst->unk4c = lbl_8055ED90;
    dst->unk50 = lbl_8055ED90;
    dst->unk[0xc] = zero;
    dst->unk[0x28] = zero;
    dst->unk[0xd6] = zero;
    *(int *)&dst->unkb4[0] = zero;
    dst->unk[0xba] = src->unk[0x9];
    strncpy((char *)&dst->unk[0xbc], (char *)&src->unk[0xc], 0x10);
    dst->unk[0xcc] = zero;
    strncpy((char *)&dst->unk[0xcd], (char *)&src->unk[0x1c], 0x8);
    dst->unk[0xb8] = src->unk[0xa];
    dst->unk[0xb9] = src->unk[0xa];
    dst->unk[0xd5] = zero;
    dst->unk2c = *(float *)&src->unk[0x24];
    dst->unk30 = *(float *)&src->unk[0x28];
    dst->unk34 = *(float *)&src->unk[0x2c];
    dst->unk38 = *(float *)&src->unk[0x30];
    dst->unk3c = *(float *)&src->unk[0x34];
    dst->unk40 = *(float *)&src->unk[0x38];
    dst->unk44 = *(float *)&src->unk[0x3c];
    dst->unk48 = *(float *)&src->unk[0x40];
    dst->unk4c = *(float *)&src->unk[0x44];
    dst->unk50 = *(float *)&src->unk[0x48];
    dst->unk[0xbb] = src->unk[0x8];
}
