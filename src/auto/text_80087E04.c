// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk80087E04 {
    void* unk_0;
    unsigned char unk_4;
    unsigned char unk_5[3];
    int unk_8;
    int unk_c;
    int unk_10;
    int unk_14;
    int unk_18;
    int unk_1c;
} Unk80087E04;

extern char lbl_80498CB4[];

extern char lbl_80498CB4[];
#pragma opt_propagation off
void fn_80087E04(Unk80087E04* p)
{
    char* table = lbl_80498CB4;
    unsigned char value = 0xff;
    p->unk_0 = table;
    p->unk_4 = value;
    p->unk_8 = 0;
    p->unk_1c = 0;
    p->unk_c = 0;
    p->unk_10 = 0;
    p->unk_14 = 0;
    p->unk_18 = 0;
}
#pragma opt_propagation reset
