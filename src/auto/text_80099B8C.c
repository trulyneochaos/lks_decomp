// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct UnkStruct_80099B8C {
    char unk0[0xc];
    unsigned char unkC;
    char padD[0x1c - 0xd];
    unsigned char unk1C;
    char pad1D[0x34 - 0x1d];
    unsigned short unk34;
    char pad36[0x3c - 0x36];
    unsigned short unk3C;
    char pad3E[0x48 - 0x3e];
    short unk48;
    char pad4A[2];
    float unk4C;
    float unk50;
    unsigned char unk54;
    char pad55[3];
    int unk58;
    unsigned char unk5C;
} UnkStruct_80099B8C;

extern float lbl_8055912C;
void fn_80084044(void* p);

void fn_80099B8C(UnkStruct_80099B8C* p) {
    float f = lbl_8055912C;
    p->unk34 = 0xFFFF;
    p->unk3C = 0;
    p->unk48 = -1;
    p->unk4C = f;
    p->unk50 = f;
    p->unk54 = 1;
    p->unkC = 1;
    p->unk1C = 0;
    p->unk58 = 0;
    p->unk5C = 0;
}

void fn_80099BD0(char* p) {
    fn_80084044(p + 0x10);
}

