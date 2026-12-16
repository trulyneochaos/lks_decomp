// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80460BE4[];
extern char lbl_80498A70[];
extern char lbl_80498AF0[];
extern char lbl_80498B44[];
extern char lbl_80498B54[];
extern char lbl_80498B70[];
extern char lbl_80555150[];
extern float lbl_80555158;
extern float lbl_80558B00;

extern void OSReport(const char *, ...);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void *fn_800733DC(unsigned long, void *);
extern void fn_800730CC(void *);
extern void fn_80308420(void *, void *, void *, void *, int);
extern void *fn_80073314(void *, void *);
extern void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);

struct AnimEntry {
    char *vtable;
    char *unk4;
    char *unk8;
    unsigned short unkc;
    unsigned short unke;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    float unk20;
    int unk24;
    int unk28;
    int unk2c;
    void *unk34;
};
