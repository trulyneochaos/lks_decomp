// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct VtObj {
    void *vt;
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual int v4(void *);
};
struct ArgObj {
    void *vt;
    int f4;
    int f8;
    int fc;
    float f10;
    int f14;
    int f18;
    int f1c;
};
struct NewItem {
    void *vt;
    char pad[0xc];
    unsigned short hc;
    char pad2[0xc];
    int f1c;
    float f20;
    int f14, f18, f24;
    void *f4;
};
extern char lbl_80460BE4[];
extern void *__alloca(unsigned int);
extern char lbl_80498AD0[];
extern char lbl_80498AF0[];
extern char lbl_80498B30[];
extern char lbl_80498B14[];
extern char lbl_80498B08[];
extern char lbl_80555154[];
extern float lbl_80555158;
extern float lbl_80558B00;
extern void *fn_800733DC(int, void *);
extern char *fn_800730CC(void *);
extern int fn_80301034(int, void *, void *, void *, int);
extern int fn_80073314(void *, void *);
extern void OSReport(const char *, ...);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
extern void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);

extern "C" NewItem *fn_800873D0(void *self, ArgObj *arg, int *val, int mode)
{
    int *p;
    NewItem *item;
    void *res;
    int r;

    p = val;
    if (*p == 0 || self == 0)
        return 0;
    item = (NewItem *)fn_800733DC(0x24, arg->vt);
    if (item != 0) {
        item->hc = 0;
        item->vt = lbl_80498AF0;
        item->f18 = 0;
        item->f1c = 0;
        item->f14 = 0;
        item->f20 = lbl_80558B00;
        __alloca(0);
        item->f4 = (void *)mode;
    }
    if (item == 0) {
        OSReport(lbl_80460BE4 + 0x7c, mode, lbl_80498AD0);
        return 0;
    }
    if (*(int *)((char *)item + 0x10) == 0) {
        int localc, local10, local14;
        local10 = *val;
        local14 = arg->f4;
        fn_800730CC(arg->vt);
        item->f18 = fn_80301034(*(int *)arg, &localc, &local10, &local14, 0);
    }
    if (item->f18 == 0)
        return 0;
    res = (void *)item->f18;
    {
        int local18 = arg->f4;
        int local8 = (int)res;
        if (!((VtObj *)item)->v4((void *)&local18)) {
            OSReport(lbl_80460BE4 + 0x9c, lbl_80498AD0);
            return 0;
        }
    }
    if (res == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498B30, 0xa7, lbl_80498B14, lbl_80498B08, lbl_80555154);
    }
    {
        int v2;
        if (*(int *)((char *)res + 0x1c) != 0)
            v2 = (int)res + *(int *)((char *)res + 0x1c);
        else
            v2 = 0;
        if (!fn_80073314((void *)v2, arg->vt)) {
            int v3;
            if (res == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_80498B30, 0xa7, lbl_80498B14, lbl_80498B08, lbl_80555154);
            }
            if (*(int *)((char *)res + 0x1c) != 0)
                v3 = (int)res + *(int *)((char *)res + 0x1c);
            else
                v3 = 0;
            OSReport(lbl_80460BE4 + 0xbd, v3);
            return 0;
        }
    }
    item->f1c = fn_80073314(res, arg->vt);
    if (arg->f8 != 0) {
        if (!fn_80073314((void *)arg->f8, arg->vt)) {
            OSReport(lbl_80460BE4 + 0xd1, arg->f8);
            return 0;
        }
        item->f24 = fn_80073314((void *)arg->f8, arg->vt);
    } else {
        item->f24 = item->f1c;
    }
    item->hc = arg->fc;
    item->f20 = lbl_80555158 * arg->f10;
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(self, item);
    return item;
}
