typedef struct {
    float unk00;
    float unk04;
    float unk08;
    float unk0C;
    float unk10;
    int unk14;
    unsigned char unk18;
} unkStruct_84C38;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned char fn_80341FC4(unkStruct_84C38* self) { return self->unk18; }

typedef struct {
    unsigned char unk00;
    unsigned char pad_01[0x11];
    unsigned char unk12;
    unsigned char pad_13[0x05];
    unsigned char unk18;
    unsigned char unk19;
    unsigned char unk1A;
    unsigned char pad_1B;
    int unk1C;
} unkStruct_41F58;

void fn_80190C30(void* p);
