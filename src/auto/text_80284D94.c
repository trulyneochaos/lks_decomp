// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    int unk0;
    short *unk4;
    int unk8;
    unsigned char unkC;
} Arg80284D94;

extern char lbl_8047C130[];
extern short lbl_804DFD28[16];
void fn_8045BE3C(char *file, int line, char *msg, ...);
int fn_80287670(int self, int index);
void fn_80284D94(int self, int a, int b)
{
    int unk8;
    int unk10;
    int unk14;
    unsigned char save;

    if (*(int *)(self + 0x114) != 0) {
        if (b == 0) {
            fn_8045BE3C(lbl_8047C130, 0x179, lbl_8047C130 + 0x51);
        }
        unk8 = self + 0x15c;
        unk10 = (int)&lbl_804DFD28;
        unk14 = fn_80287670(b, 0);
        save = *(unsigned char *)(b + 0x58);
        ((void (*)(int, void *, int))*(void **)(self + 0x114))(a, &unk8, *(int *)(self + 0x118));
        *(unsigned char *)(b + 0x58) = save;
    }
}
