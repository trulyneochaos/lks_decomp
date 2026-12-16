// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    void *vtable;
    short fieldc;
    char pad_e[2];
    void *field10;
    void *field14;
    void *field18;
    void *field1c;
    float field20;
    char pad24[0x10];
    void *field34;
    int field38;
} Entry;

typedef struct {
    int field0;
    int field4;
    int field8;
    int fieldc;
    float field10;
} Arg;

extern void *fn_800733DC(int, void *);
extern char *fn_800730CC(void *);
extern char *fn_802F804C(void *, void *, void *, void *, int);
extern int fn_80073314(char *, char *);
extern void OSReport(const char *, ...);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern float lbl_80558B00;
extern char lbl_80498AF0[];
extern char lbl_80555140[];
extern char lbl_80460BE4[];
extern char lbl_80498A30[];
extern char lbl_80498C6C[];
extern char lbl_80498C50[];
extern char lbl_80498C44[];
extern float lbl_80555158;
extern void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
void *fn_800864FC(void *list, Arg *a, Arg *b, char *name)
{
    Entry *e;
    int r;
    char *res;
    int local0, local1, local2, local3;

    if (b->field0 == 0)
        return 0;
    if (list == 0)
        return 0;

    e = (Entry *)fn_800733DC(0x24, (void *)a->field0);
    if (e != 0) {
        e->vtable = lbl_80498AF0;
        e->field18 = 0;
        e->field1c = 0;
        e->field14 = 0;
        e->field20 = lbl_80558B00;
        e->field34 = &local0;
        e->field10 = name;
    }
    if (e == 0) {
        OSReport(lbl_80460BE4 + 0x7c, name, lbl_80498A30);
        return 0;
    }

    if (e->field10 != 0) {
        goto skip;
    }
    local2 = a->field4;
    local1 = b->field0;
    res = fn_800730CC((void *)a->field0);
    r = (int)fn_802F804C(res, (void *)&local0, (void *)&local1, (void *)&local2, 0);
    e->field18 = (void *)r;
    local3 = a->field4;
    if (e->field10 == 0) {
        res = 0;
    } else {
        res = (char *)e->field34;
        r = ((int (*)(void *, char *))(*(void ***)e->field18)[0x30 / 4])(e->field18, res);
        if (r == 0) {
            OSReport(lbl_80460BE4 + 0x9c, lbl_80498A30);
            goto fail;
        }
    }
skip:
    if (b->field0 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498C6C, 0x27, lbl_80498C50, lbl_80498C44, lbl_80555140);
    if (*(int *)((char *)b->field0 + 0x18) != 0)
        res = (char *)b->field0 + *(int *)((char *)b->field0 + 0x18);
    else
        res = 0;
    if (fn_80073314(res, (char *)a->field0) == 0) {
        if (b->field0 == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498C6C, 0x27, lbl_80498C50, lbl_80498C44, lbl_80555140);
        if (*(int *)((char *)b->field0 + 0x18) != 0)
            res = (char *)b->field0 + *(int *)((char *)b->field0 + 0x18);
        else
            res = 0;
        OSReport(lbl_80460BE4 + 0xbd, res);
        return 0;
    }
    e->field14 = (void *)r;
    if (a->field8 != 0) {
        if (fn_80073314((char *)a->field8, (char *)a->field0) == 0) {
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
    return e;
fail:
    return 0;
}
