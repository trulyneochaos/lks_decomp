// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80555158;
extern const float lbl_80558AE0;
extern const float lbl_80558AE4;

typedef struct {
    float unk00;
    float unk04;
    float unk08;
    float unk0C;
    float unk10;
    int unk14;
    unsigned char unk18;
} unkStruct_84C38;

unsigned char fn_80084C30(unkStruct_84C38* self) { return self->unk18; }

float fn_80084CA0(void)
{
    return lbl_80555158;
}
