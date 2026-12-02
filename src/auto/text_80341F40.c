typedef struct {
    float unk00;
    float unk04;
    float unk08;
    float unk0C;
    float unk10;
    int unk14;
    unsigned char unk18;
} unkStruct_84C38;

typedef struct {
    unsigned char unk00;
    unsigned char pad_01[0xf];
    unsigned short unk10;
    unsigned char unk12;
    unsigned char pad_13[0x05];
    unsigned char unk18;
    unsigned char unk19;
    unsigned char unk1A;
    unsigned char pad_1B;
    int unk1C;
} unkStruct_41F58;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
extern void *fn_80190C30(void *p);
void *fn_80341F40(char *self)
{
    return fn_80190C30(self + 0x1210);
}

int fn_80341F48(const unsigned char* p) {
    return p[0x11f8] != 0;
}

#pragma optimize_for_size reset

void fn_80341F58(unkStruct_41F58* self)
{
    self->unk00 = 0;
    self->unk1C = 0;
    self->unk18 = 1;
    self->unk12 = 0;
    self->unk1A = 0;
}

int fn_80341F78(unkStruct_41F58* self)
{
    return self->unk1C != 0;
}

unsigned char fn_80341F8C(unkStruct_41F58* self) {
    if (self->unk1C == 0) {
        return 0;
    }
    return self->unk19;
}

unsigned char fn_80341FA8(unkStruct_41F58* self) {
    if (self->unk1C == 0) {
        return 0;
    }
    return self->unk1A;
}

#pragma optimize_for_size reset

unsigned char fn_80341FC4(unkStruct_84C38* self) { return self->unk18; }

void fn_80341FCC(unkStruct_41F58* self, unsigned char v) {
    if (self->unk1C != 0) {
        self->unk18 = v;
    } else {
        self->unk18 = 0;
    }
}

void fn_80341FEC(void)
{
}

int fn_80341FF0(unkStruct_41F58* self)
{
    return self->unk1C;
}

unsigned short fn_80341FF8(unkStruct_41F58 *self)
{
    return self->unk10;
}

void fn_80342000(unkStruct_41F58 *self)
{
    self->unk19 = 1;
}

void fn_8034200C(unkStruct_41F58 *self)
{
    self->unk1A = 1;
}

void fn_80342018(unkStruct_41F58 *self)
{
    self->unk19 = 0;
    self->unk1A = 0;
}

unsigned char fn_80342028(unkStruct_41F58 *self)
{
    return self->unk12;
}

void* fn_80190C30(void* p);
