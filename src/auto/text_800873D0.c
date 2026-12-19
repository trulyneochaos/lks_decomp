// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct ArgObj {
    void *vt;
    int f4;
    int f8;
    short fc;
    char pad_e[2];
    float f10;
};
struct NewItem {
    void *vt;
    int pad4;
    int pad8;
    short hc;
    char pad_e[2];
    char *f10;
    char *f14;
    char *f18;
    char *f1c;
    float f20;
    int pad24;
    int pad28;
    int pad2c;
    char pad30[4];
    void *f34;
};
extern char lbl_80460BE4[];
extern void *__alloca(unsigned int);
extern char lbl_80498AD0[];
extern char lbl_80498AF0[];
extern char lbl_80498B30[];
extern char lbl_80498B14[];
extern char lbl_80498B08[];
extern char lbl_80555154;
extern float lbl_80555158;
extern float lbl_80558B00;
extern void *fn_800733DC(int, void *);
extern char *fn_800730CC(void *);
extern int fn_80301034(int, void *, void *, void *, int);
extern int fn_80073314(void *, void *);
extern void OSReport(const char *, ...);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
extern void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
extern void *memmove(void *, const void *, unsigned long);
extern void *memset(void *, int, unsigned long);

extern "C" NewItem *fn_800873D0(void *self, ArgObj *arg, void **val, int mode)
{
    void **p;
    NewItem *item;
    char *res;
    char *q;
    int r;
    volatile int param;
    int local2, local1, local0, local3;

    p = val;
    if (*p == 0) {
        return 0;
    }
    if (self == 0) {
        return 0;
    }
    item = (NewItem *)fn_800733DC(0x24, arg->vt);
    if (item != 0) {
        float initial = lbl_80558B00;
        item->hc = 0;
        item->vt = lbl_80498AF0;
        item->f18 = 0;
        item->f1c = 0;
        item->f14 = 0;
        item->f20 = initial;
        __alloca(0);
        *(void **)((char *)item + 0x10) = (void *)mode;
    }
    if (item == 0) {
        OSReport(lbl_80460BE4 + 0x7c, mode, lbl_80498AD0);
        return 0;
    }

    switch (*(int *)((char *)item + 0x10)) {
    case 5:
        local2 = arg->f4;
        local1 = (int)*p;
        q = fn_800730CC(arg->vt);
        r = fn_80301034((int)q, &local0, &local1, &local2, 0);
        *(void **)((char *)item + 0x18) = (void *)r;
    default:
        param = arg->f4;
        if (!*(void **)((char *)item + 0x18)) {
            r = 0;
        } else {
            local3 = arg->f4;
            r = ((int (*)(void *, void *))(*(void ***)(*(void **)((char *)item + 0x18)))[0x30 / 4])(*(void **)((char *)item + 0x18), &local3);
        }
        if (!r) {
            OSReport(lbl_80460BE4 + 0x9c, lbl_80498AD0);
            return 0;
        }
    }
    if ((char *)*p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498B30, 0xa7, lbl_80498B14, lbl_80498B08, lbl_80555154);
    }
    if (*(int *)((char *)*p + 0x1c) != 0)
        res = (char *)*p + *(int *)((char *)*p + 0x1c);
    else
        res = 0;
    r = fn_80073314(res, (char *)arg->vt);
    if (r == 0) {
        if ((char *)*p == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498B30, 0xa7, lbl_80498B14, lbl_80498B08, lbl_80555154);
        }
        if (*(int *)((char *)*p + 0x1c) != 0)
            res = (char *)*p + *(int *)((char *)*p + 0x1c);
        else
            res = 0;
        OSReport(lbl_80460BE4 + 0xbd, res);
        return 0;
    }
    *(void **)((char *)item + 0x14) = (void *)r;
    if (arg->f8 != 0) {
        r = fn_80073314((char *)arg->f8, (char *)arg->vt);
        if (r == 0) {
            OSReport(lbl_80460BE4 + 0xd1, arg->f8);
            return 0;
        }
        *(void **)((char *)item + 0x1c) = (void *)r;
    } else {
        *(void **)((char *)item + 0x1c) = *(void **)((char *)item + 0x14);
    }
    item->hc = arg->fc;
    item->f20 = arg->f10 * lbl_80555158;
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(self, item);
    return item;
}
