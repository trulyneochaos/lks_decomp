#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055CFA8;
extern const float lbl_8055CFAC;

typedef struct {
    float unk00;
    float unk04;
    int unk08;
    unsigned char unk0C;
    int unk10;
    float unk14;
} unkStruct_80280700;

// nw4r::snd::detail::LfoParam::Init()
void Init__Q44nw4r3snd6detail8LfoParamFv(unkStruct_80280700* self)
{
    self->unk00 = lbl_8055CFA8;
    self->unk0C = 1;
    self->unk04 = lbl_8055CFAC;
    self->unk08 = 0;
}

// nw4r::snd::detail::Lfo::Reset()
void Reset__Q44nw4r3snd6detail3LfoFv(unkStruct_80280700* self)
{
    self->unk10 = 0;
    self->unk14 = lbl_8055CFA8;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern float lbl_8055CFB0;
extern double lbl_8055CFB8;

typedef struct {
    float unk00;
    float unk04;
    int unk08;
    unsigned char unk0C;
    int unk10;
    float unk14;
} unkStruct_80280738;
#pragma pop
