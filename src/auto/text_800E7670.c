// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk800E7670Sub {
    unsigned char f0;
    unsigned char f1;
    unsigned char f2[2];
    unsigned int f4;
    unsigned int f8;
    int fC;
    unsigned int f10;
    unsigned int f14;
    unsigned int f18;
} Unk800E7670Sub;

typedef union Unk800E7670List {
    unsigned char bytes[0xA0];
    Unk800E7670Sub sub[2];
} Unk800E7670List;

typedef struct Unk800E7670 {
    unsigned int unk0[0xD];
    unsigned int unk34;
    unsigned int unk38;
    float unk3C;
    float unk40;
    float unk44;
    unsigned int unk48;
    unsigned int unk4C;
    Unk800E7670List list;
} Unk800E7670;

void fn_800E7670(unsigned char *self)
{
    Unk800E7670 *work = (Unk800E7670 *)self;
    Unk800E7670Sub *sub[2];
    int i;

    sub[0] = (Unk800E7670Sub *)(self + 0x50);
    sub[1] = (Unk800E7670Sub *)(self + 0x84);
    for (i = 0; i < 2; i++) {
        sub[i]->f0 = 0;
        sub[i]->f1 = 0;
        sub[i]->f4 = 0;
        sub[i]->f18 = 0;
        sub[i]->fC = -1;
        sub[i]->f8 = 0;
        sub[i]->f10 = 0;
        sub[i]->f14 = 0;
    }
    work->unk3C = 0.0f;
    work->unk40 = 0.0f;
    work->unk44 = 0.0f;
    work->unk34 = 1;
    self[0xB8] = 0xFF;
}
