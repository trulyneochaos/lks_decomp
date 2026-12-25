extern "C" {
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S80276EE8 {
    int unk0;
    int unk4;
    unsigned short unk8;
    unsigned short unka;
    char unkc;
    char unkd;
    unsigned short unke;
} S80276EE8;

extern char lbl_80479B70[];
void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
void Set__Q44nw4r3snd6detail17AxVoiceParamBlockFP6_AXVPB(S80276EE8 *self, int v)
{
    unsigned short f = 0x8000;

    if (v == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479B70, 0x3e0, lbl_80479B70 + 0x6c);
    }
    self->unk0 = v;
    self->unk8 = f;
    self->unk4 = 0;
    self->unkc = 1;
    self->unke = f;
    self->unka = 0;
}

}
