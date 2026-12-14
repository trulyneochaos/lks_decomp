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
} Dst_803885C8;

void fn_803885C8(Dst_803885C8 *dst, Src_803885C8 *src)
{
    DstT_803885C8 *self = (DstT_803885C8 *)dst;
    Src2_803885C8 *s = (Src2_803885C8 *)src;
    char *base = (char *)dst;

    self->unk14 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk24 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->vtable = (int)&lbl_804B18C8;
    self->unk10 = 0;
    self->unk14 = (int)(base + 0x14);
    self->unk18 = (int)(base + 0x14);
    self->unk1c = 0;
    self->unk20 = (int)(base + 0x20);
    self->unk24 = (int)(base + 0x20);
    self->unk4c = lbl_8055ED90;
    self->unk50 = lbl_8055ED90;
    self->unkc = 0;
    self->unk28 = 0;
    *(char *)&self->unkb4[0x22] = 0;
    *(int *)&self->unkb4[0] = 0;
    *(char *)&self->unkb4[6] = src->unk[0x9];
    strncpy(base + 0xbc, (char *)&src->unk[0xc], 0x10);
    *(char *)&self->unkb4[0x18] = 0;
    strncpy(base + 0xcd, (char *)&src->unk[0x1c], 0x8);
    self->unk2c = s->f24;
    self->unk30 = s->f28;
    self->unk34 = s->f2c;
    self->unk38 = s->f30;
    self->unk3c = s->f34;
    self->unk40 = s->f38;
    self->unk44 = s->f3c;
    self->unk48 = s->f40;
    self->unk4c = s->f44;
    self->unk50 = s->f48;
    *(char *)&self->unkb4[4] = src->unk[0xa];
    *(char *)&self->unkb4[5] = src->unk[0xa];
    *(char *)&self->unkb4[0x21] = 0;
    *(char *)&self->unkb4[7] = src->unk[0x8];
}
