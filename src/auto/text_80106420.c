// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int unkc;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    unsigned char unk44;
    unsigned char unk45;
    unsigned char pad[2];
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
} Obj;

extern unsigned char lbl_80465B40[];
extern void fn_8020A620(void);
extern int fn_8020C058(int a, short b);
extern void fn_80106D0C(void *a, int b, int c, int d);
extern void OSReport(char *fmt, ...);
