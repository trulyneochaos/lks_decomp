// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct List {
    void *head;
    int field4;
    int field8;
} List;

typedef struct AnmBase {
    int pad0;
    unsigned short field4;
    unsigned short field6;
    unsigned short field8;
    unsigned short fieldA;
    unsigned short frame;
    short padE;
    int target;
    int pad14;
    int p18;
    int p1c;
    float rate;
    int pad24;
    int pad28;
    int pad2c;
    int pad30;
    int pad34;
    int pad38;
} AnmBase;

typedef struct AnmRefInfo {
    int unk0;
    int unk8;
    unsigned short unkC;
    float unk10;
} AnmRefInfo;

typedef struct AnmRef {
    void *p0;
    void *p4;
    void *p8;
    unsigned short c;
    char padE[2];
    float rate;
} AnmRef;

typedef struct ObjObj {
    void *vtable;
    signed char unk4;
    char pad5[3];
    void *unk8;
} ObjObj;

typedef struct Vt {
    char pad[0x30];
    int (*check)(void *, void *);
} Vt;

extern const char lbl_80460BE4[];
extern char lbl_80498A90[];
extern char lbl_80498C30[];
extern char lbl_80498C14[];
extern char lbl_80498C08[];
extern char lbl_80555144[];
extern float lbl_80555158;
extern float lbl_80558B00;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_800733DC(int, ObjObj *);
extern char *fn_800730CC(void *);
extern int fn_802FAC30(void *, void *, void *, void *, int);
extern int fn_80073314(char *, void *);
extern void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(List *, void *);
extern char lbl_80498AF0[];
