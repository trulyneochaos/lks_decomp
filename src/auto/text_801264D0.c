// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Unk801264D0 {
    float unk_00;
    float unk_04;
    float unk_08;
    unsigned char pad_0C[0x8];
    float unk_14;
    float unk_18;
    unsigned char pad_1C[0x34];
    float unk_50;
    float unk_54;
    float unk_58;
    float unk_5C;
    float unk_60;
} Unk801264D0;

typedef struct Unk80126508 {
    void *unk_0;
    int unk_4;
    int unk_8;
    unsigned char unk_C;
    unsigned char unk_D;
} Unk80126508;

extern const float lbl_8055A5D8;
extern const float lbl_8055A5DC;
extern const float lbl_8055A5E0;
extern char lbl_8049ECD8[];
void fn_801264D0(Unk801264D0 *self)
{
    self->unk_00 = lbl_8055A5D8;
    self->unk_04 = lbl_8055A5D8;
    self->unk_08 = lbl_8055A5D8;
    self->unk_14 = lbl_8055A5D8;
    self->unk_18 = lbl_8055A5D8;
    self->unk_5C = lbl_8055A5DC;
    self->unk_60 = lbl_8055A5D8;
    self->unk_50 = lbl_8055A5E0;
    self->unk_54 = lbl_8055A5E0;
    self->unk_58 = lbl_8055A5E0;
}

void fn_80126508(Unk80126508 *self)
{
    self->unk_8 = 0;
    self->unk_4 = 0;
    self->unk_0 = lbl_8049ECD8;
    self->unk_D = 0;
    self->unk_C = 0;
}

unsigned char fn_8012652C(Unk80126508 *self)
{
    return self->unk_C;
}

void fn_80126534(Unk80126508 *self)
{
    self->unk_D |= 1;
}

