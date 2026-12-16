// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804775C0[];
extern void *lbl_80557A6C;
extern void *lbl_80557A70;
extern float lbl_8055CA3C;
extern void OSReport(const char *, ...);
extern int fn_8007CAA0(void *self);
extern float fn_80052B98(void *p);
extern int fn_80052AA4(const int *entry);
extern void *fn_800733DC(unsigned long size, void *desc);
extern int fn_80073314(char *dst, char *src);
extern void fn_8023CC10(void *p);
extern int fn_801571A4(void);
extern void fn_80157A24(void *p);
extern int fn_8023CF28(void *p, void *x);

typedef struct Node Node;
struct Node {
    char pad0[0xc];
    int unkc;
    float unk10;
    unsigned char unk14;
    char pad15[3];
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    float unk28;
    float unk2c;
    unsigned char unk30;
};
