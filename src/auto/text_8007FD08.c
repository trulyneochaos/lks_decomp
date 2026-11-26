// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    void* unk00;
    int unk04;
    int unk08;
    unsigned short unk0C;
    unsigned short pad0E;
    int unk10;
    int unk14;
    float unk18;
    int unk1C;
    int unk20;
} unkStruct_FD28;

extern char lbl_80498558[];
extern const float lbl_80558A80;

void* fn_8007FD08(char* p) { return p + 0x98; }

void* fn_8007FD10(char* p) { return p + 0xa8; }

void* fn_8007FD18(char* p) { return p + 0xb8; }

void* fn_8007FD20(char* p) { return p + 0xc8; }

void fn_8007FD28(unkStruct_FD28* self)
{
    self->unk0C = 0;
    self->unk00 = lbl_80498558;
    self->unk10 = -1;
    self->unk14 = 0;
    self->unk18 = lbl_80558A80;
    self->unk1C = 0;
    self->unk20 = -1;
}

