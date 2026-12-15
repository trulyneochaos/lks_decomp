// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct unkStruct_DE54 {
    int unk00;
    float unk04;
    float unk08;
    float unk0C;
    float unk10;
    unsigned char unk14;
    unsigned char pad15;
    short unk16;
} unkStruct_DE54;

extern float lbl_8055CF18;
extern float lbl_8055CF1C;
extern float lbl_8055CF20;
extern float lbl_8055CF24;
extern char lbl_8047A900[];

void fn_8027DE54(unkStruct_DE54* self)
{
    self->unk00 = 0;
    self->unk04 = lbl_8055CF20 * lbl_8055CF18;
    self->unk08 = lbl_8055CF1C;
    self->unk0C = lbl_8055CF1C;
    self->unk10 = *(float*)(lbl_8047A900 + 0x1fc);
    self->unk14 = 0x7f;
    self->unk16 = 0;
}

void fn_8027DE98(unkStruct_DE54* self, float f)
{
    self->unk00 = 0;
    self->unk04 = lbl_8055CF20 * f;
    self->unk08 = lbl_8055CF1C;
    self->unk0C = lbl_8055CF1C;
    self->unk10 = *(float*)(lbl_8047A900 + 0x1fc);
    self->unk14 = 0x7f;
    self->unk16 = 0;
}

#pragma scheduling off
// nw4r::snd::detail::EnvGenerator::Reset(float)
void Reset__Q44nw4r3snd6detail12EnvGeneratorFf(unkStruct_DE54* self, float f)
{
    float c = lbl_8055CF20;
    self->unk00 = 0;
    self->unk04 = c * f;
}
#pragma scheduling reset
// nw4r::snd::detail::EnvGenerator::GetValue() const
float GetValue__Q44nw4r3snd6detail12EnvGeneratorCFv(unkStruct_DE54* self)
{
    if (self->unk00 == 0) {
        if (lbl_8055CF24 == self->unk10) {
            return lbl_8055CF24;
        }
    }
    return self->unk04 / lbl_8055CF20;
}

