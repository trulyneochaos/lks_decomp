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
    void *vtable;
    unsigned short field4;
    unsigned short field6;
    int field8;
    unsigned short fieldC;
    short padE;
    int target;
    int p14;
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

AnmBase *fn_80086DE4(List *list, AnmRef *ref, AnmRefInfo *info, int arg)
{
    AnmBase *anm;
    ObjObj *obj;
    void *a;
    int b;
    int c;

    if (info->unk0 == 0)
        return 0;
    if (ref == 0)
        return 0;
    anm = fn_800733DC(0x24, *(ObjObj **)ref);
    if (anm != 0) {
        anm->field4 = 0;
        *(void **)anm = lbl_80498AF0;
        anm->p18 = 0;
        anm->p1c = 0;
        anm->target = 0;
        anm->rate = lbl_80558B00;
        anm->pad34 = (int)list;
        anm->field6 = (unsigned short)arg;
    }
    if (anm == 0) {
        OSReport(lbl_80460BE4 + 0x7c, arg, lbl_80498A90);
        return 0;
    }
    if (anm->field6 == 3) {
        b = (int)ref->p4;
        c = info->unk0;
        a = fn_800730CC(ref->p0);
        anm->pad24 = fn_802FAC30(a, &b, &c, &b, 0);
        if (anm->pad24 == 0) {
            obj = 0;
        } else {
            obj = *(ObjObj **)&anm->pad24;
        }
        if (((Vt *)obj->vtable)->check(obj, &anm->pad28) == 0) {
            OSReport(lbl_80460BE4 + 0x9c, lbl_80498A90);
            return 0;
        }
    }
    return anm;
}
