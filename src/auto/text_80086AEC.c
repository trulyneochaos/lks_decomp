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

struct AnimVT {
    void *slots[12];
    void (*fn12)(void *, void *);
};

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
    int unk30;
    void *unk34;
    char *unk38;
    char *unk3c;
    void *unk40;
    char *unk44;
    char *unk48;
    char *unk4c;
    int unk50;
    int unk54;
    int unk58;
};

void *fn_80086AEC(void *out, int arg, int *params, int type)
{
    struct AnimEntry *entry;
    char *src, *s;
    int b, k, q;

    if (*params == 0)
        return 0;
    if (out == 0)
        return 0;
    entry = fn_800733DC(0x24, (void *)(*(int *)arg));
    if (entry == 0)
        return 0;
    entry->vtable = lbl_80498AF0;
    entry->unkc = 0;
    entry->unk18 = 0;
    entry->unk1c = 0;
    entry->unk14 = 0;
    entry->unk20 = lbl_80558B00;
    *(int *)((char *)entry + 0x34) = 0;
    entry->unk10 = type;
    if (entry == 0) {
        OSReport(lbl_80460BE4 + 0x7c, type);
        return 0;
    }
    if (entry->unk10 == 2) {
        k = *(int *)(arg + 4);
        b = *params;
        fn_8007300CC(*(void **)arg);
        (void)k;
        (void)b;
    }
    q = *(int *)(arg + 8);
    (void)q;
    src = *(char **)params;
    (void)src;
    (void)s;
    return entry;
}
