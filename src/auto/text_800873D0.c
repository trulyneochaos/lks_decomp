// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
typedef struct {
    void *vtable;
    int field4;
    int field8;
    short fieldc;
    char pad_e[2];
    void *field10;
    void *field14;
    void *field18;
    void *field1c;
    float field20;
    void *field34;
} Entry;

typedef struct {
    int field0;
    int field4;
    int field8;
    int fieldc;
    float field10;
} Arg;

extern "C" void *fn_800733DC(int, void *);
extern "C" char *fn_800730CC(void *);
extern "C" char *fn_80301034(void *, void *, void *, void *, int);
extern "C" int fn_80073314(char *, char *);
extern "C" void OSReport(const char *, ...);
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern "C" float lbl_80558B00;
extern "C" void *__alloca(unsigned int);
extern "C" char lbl_80498AF0[];
extern "C" char lbl_80498AD0[];
extern "C" char lbl_80460BE4[];
extern "C" char lbl_80498B30[];
extern "C" char lbl_80498B14[];
extern "C" char lbl_80498B08[];
extern "C" char lbl_80555154[];
extern "C" float lbl_80555158;
extern "C" void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
extern "C" void *fn_800873D0(void *list, Arg *a, Arg *b, int mode)
{
    Entry *e;
    char *res;
    int r;
    int w;
    int v[3];
    int copy;
    int local0, local1, local2;

    if (b->field0 == 0)
        return 0;
    if (list == 0)
        return 0;

    e = (Entry *)fn_800733DC(0x24, (void *)a->field0);
    if (e != 0) {
        e->fieldc = 0;
        e->vtable = lbl_80498AF0;
        e->field18 = 0;
        e->field1c = 0;
        e->field14 = 0;
        e->field20 = lbl_80558B00;
        try {
        } catch (...) {
        }
        e->field10 = (void *)mode;
    }
    if (e == 0) {
        OSReport(lbl_80460BE4 + 0x7c, mode, lbl_80498AD0);
        return 0;
    }

    if ((int)e->field10 != 5) {
        goto check;
    } else {
#ifdef __MWERKS__
        int x = a->field4;
        int y = b->field0;
#else
        int x, y;
        x = a->field4;
        y = b->field0;
#endif
        v[2] = x;
        v[1] = y;
        res = fn_800730CC((void *)a->field0);
        r = (int)fn_80301034(res, &v[0], &v[1], &v[2], 0);
        e->field18 = (void *)r;
    check:
        w = a->field4;
        if (!((volatile Entry*)e)->field18) {
            r = 0;
        } else {
            copy = w;
            r = ((int (*)(void *, void *))(*(void ***)e->field18)[0x30 / 4])(e->field18, &copy);
        }
        if (!r) {
            OSReport(lbl_80460BE4 + 0x9c, lbl_80498AD0);
            e = 0;
            goto done;
        }
    }
    if (b->field0 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498B30, 0xa7, lbl_80498B14, lbl_80498B08, lbl_80555154);
    if (*(int *)((char *)b->field0 + 0x1c) != 0)
        res = (char *)b->field0 + *(int *)((char *)b->field0 + 0x1c);
    else
        res = 0;
    r = fn_80073314(res, (char *)a->field0);
    if (r == 0) {
        if (b->field0 == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498B30, 0xa7, lbl_80498B14, lbl_80498B08, lbl_80555154);
        if (*(int *)((char *)b->field0 + 0x1c) != 0)
            res = (char *)b->field0 + *(int *)((char *)b->field0 + 0x1c);
        else
            res = 0;
        OSReport(lbl_80460BE4 + 0xbd, res);
        return 0;
    }
    e->field14 = (void *)r;
    if (a->field8 != 0) {
        r = fn_80073314((char *)a->field8, (char *)a->field0);
        if (r == 0) {
            OSReport(lbl_80460BE4 + 0xd1, a->field8);
            return 0;
        }
        e->field1c = (void *)r;
    } else {
        e->field1c = e->field14;
    }
    e->fieldc = (short)a->fieldc;
    e->field20 = a->field10 * lbl_80555158;
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(list, e);
done:
    return e;
}
