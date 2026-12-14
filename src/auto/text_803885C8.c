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
    int vtable;
    int unk4;
    int unk8;
    int unkc;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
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
} DstT_803885C8;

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
    Src2_803885C8 *s = (Src2_803885C8 *)src;

    *(int *)&dst->unk[0x0] = (int)&lbl_804B18C8;
    *(int *)&dst->unk[0x4] = zero;
    *(int *)&dst->unk[0x8] = zero;
    *(int *)&dst->unk[0xc] = zero;
    *(int *)&dst->unk[0x10] = zero;
    *(int *)&dst->unk[0x14] = zero;
    *(int *)&dst->unk[0x18] = zero;
    *(int *)&dst->unk[0x1c] = zero;
    *(int *)&dst->unk[0x20] = zero;
    *(int *)&dst->unk[0x24] = zero;
    *(int *)&dst->unk[0x28] = zero;
    dst->unk2c = lbl_8055ED90;
    dst->unk30 = lbl_8055ED90;
    dst->unk34 = lbl_8055ED90;
    *(int *)&dst->unk[0x14] = (int)(dst->unk + 0x14);
    *(int *)&dst->unk[0x18] = (int)(dst->unk + 0x14);
    *(int *)&dst->unk[0x20] = (int)(dst->unk + 0x20);
    *(int *)&dst->unk[0x24] = (int)(dst->unk + 0x20);
    dst->unk34 = lbl_8055ED90;
    dst->unk38 = lbl_8055ED90;
    *(int *)&dst->unkb4[0] = zero;
    dst->unk[0xba] = src->unk[0x9];
    strncpy((char *)&dst->unk[0xbc], (char *)&src->unk[0xc], 0x10);
    dst->unk[0xcc] = zero;
    strncpy((char *)&dst->unk[0xcd], (char *)&src->unk[0x1c], 0x8);
    dst->unk[0xd5] = zero;
    dst->unk2c = s->f24;
    dst->unk30 = s->f28;
    dst->unk34 = s->f2c;
    dst->unk38 = s->f30;
    dst->unk3c = s->f34;
    dst->unk40 = s->f38;
    dst->unk44 = s->f3c;
    dst->unk48 = s->f40;
    dst->unk4c = s->f44;
    dst->unk50 = s->f48;
    dst->unk[0xb8] = src->unk[0xa];
    dst->unk[0xb9] = src->unk[0xa];
    dst->unk[0xd6] = zero;
    dst->unk[0xbb] = src->unk[0x8];
}
