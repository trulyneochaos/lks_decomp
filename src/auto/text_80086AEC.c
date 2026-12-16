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

static inline void *resPtr_check(void *p)
{
    if (p == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498B70, 0x26, lbl_80498B54, lbl_80498B44, lbl_80555150);
    if (*(int *)((char *)p + 0x18) != 0)
        return (char *)p + *(int *)((char *)p + 0x18);
    return 0;
}

static inline void *resPtr_get(void *p)
{
    if (p == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498B70, 0x26, lbl_80498B54, lbl_80498B44, lbl_80555150);
    if (*(int *)((char *)p + 0x18) != 0)
        return (char *)p + *(int *)((char *)p + 0x18);
    return 0;
}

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
    int k;
    void *src;

    if (*params == 0)
        return 0;
    if (out == 0)
        return 0;
    entry = fn_800733DC(0x24, *(void **)arg);
    if (entry != 0) {
        entry->vtable = lbl_80498AF0;
        entry->unkc = 0;
        entry->unk18 = 0;
        entry->unk1c = 0;
        entry->unk14 = 0;
        entry->unk20 = lbl_80558B00;
        entry->unk34 = 0;
        entry->unk10 = type;
    }
    if (entry == 0) {
        OSReport(lbl_80460BE4 + 0x7c, type, lbl_80498A70);
        return 0;
    }
    if (entry->unk10 == 2) {
        int a2 = *(int *)(arg + 4);
        int c2 = *params;
        fn_800730CC(*(void **)arg);
        fn_80308420(*(void **)arg, &entry->unk14, &a2, &c2, 0);
        entry->unk18 = 0;
    }
    if (*(void **)params == 0) {
        k = 0;
        goto call;
    }
    k = *(int *)(arg + 4);
    entry->unk18 = k;
    ((struct AnimVT *)entry->vtable)->fn12(*(void **)params, &k);
    if (k == 0) {
        OSReport(lbl_80460BE4 + 0x9c, lbl_80498A70);
        return 0;
    }
call:
    if (*(void **)params == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498B70, 0x26, lbl_80498B54, lbl_80498B44, lbl_80555150);
    src = *(void **)params;
    if (*(int *)((char *)src + 0x18) != 0)
        src = (char *)src + *(int *)((char *)src + 0x18);
    else
        src = 0;
    if (fn_80073314(src, *(void **)arg) == 0) {
        if (*(void **)params == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498B70, 0x26, lbl_80498B54, lbl_80498B44, lbl_80555150);
        src = *(void **)params;
        if (*(int *)((char *)src + 0x18) != 0)
            src = (char *)src + *(int *)((char *)src + 0x18);
        else
            src = 0;
        OSReport(lbl_80460BE4 + 0xbd, src);
        return 0;
    }
    if (*(int *)(arg + 8) != 0) {
        int c = *(int *)(arg + 8);
        if (fn_80073314((void *)c, *(void **)arg) == 0) {
            OSReport(lbl_80460BE4 + 0xd1, *(int *)(arg + 8));
            return 0;
        }
        entry->unk1c = c;
    } else {
        entry->unk1c = entry->unk14;
    }
    entry->unkc = *(unsigned short *)(arg + 0xc);
    entry->unk20 = *(float *)(arg + 0x10) * lbl_80555158;
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(out, entry);
    return entry;
}
