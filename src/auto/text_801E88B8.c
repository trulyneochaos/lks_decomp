// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char *n[4]; } NameTbl;

extern const NameTbl lbl_804734A0;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern char *lbl_80555040;
extern float lbl_8055BF30;
extern void fn_800D8DFC(void);
extern void fn_800D8DA8(void *);
extern void fn_801813B0(void *, void *);
extern int fn_800D8E28(char *, const float *, float, float, float, float);
extern void *fn_80059AB4(void);
extern void *fn_800733DC(unsigned long, void *);
extern void fn_8007347C(void *, void *);
extern int fn_803C7660(int, int, int);
extern void *memcpy(void *, const void *, unsigned long);
extern void fn_8008FBA8(void *, void *);
extern void OSReport(const char *, ...);
extern int sprintf(char *, const char *, ...);

extern void *__alloca(unsigned int);

static inline int getArg(int type, int ok, int val)
{
    char buf[0x40];
    NameTbl t;
    if (type == ok) {
        return val;
    }
    t = lbl_804734A0;
    sprintf(buf, lbl_8049D6D8, t.n[type]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
    return 0;
}

int fn_801E88B8(int *args, int n)
{
    char buf0[64], buf1[64], buf2[64], buf3[64], buf4[64];
    char work[0x7c];
    volatile void *sp = __alloca(0);
    float a, b, c, d;
    int key;

    if (args[0] == 0) {
        key = args[1];
    } else {
        NameTbl t = lbl_804734A0;
        sprintf(buf0, lbl_8049D6D8, t.n[args[0]]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf0);
        OSReport(lbl_8049D6C8, buf0);
        OSReport(lbl_80555040);
        key = 0;
    }
    switch (key) {
    case 0:
        fn_800D8DFC();
        goto out;
    case 1:
        fn_800D8DA8(work);
        break;
    default:
        goto out;
    }
    fn_801813B0(args + 2, buf1);
    if (args[8] == 1) {
        a = *(float *)&args[9];
    } else {
        NameTbl t = lbl_804734A0;
        sprintf(buf2, lbl_8049D6D8, t.n[args[8]]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf2);
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        a = lbl_8055BF30;
    }
    if (args[10] == 1) {
        b = *(float *)&args[11];
    } else {
        NameTbl t = lbl_804734A0;
        sprintf(buf3, lbl_8049D6D8, t.n[args[10]]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf3);
        OSReport(lbl_8049D6C8, buf3);
        OSReport(lbl_80555040);
        b = lbl_8055BF30;
    }
    if (args[12] == 1) {
        c = *(float *)&args[13];
    } else {
        NameTbl t = lbl_804734A0;
        sprintf(buf4, lbl_8049D6D8, t.n[args[12]]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf4);
        OSReport(lbl_8049D6C8, buf4);
        OSReport(lbl_80555040);
        c = lbl_8055BF30;
    }
    d = lbl_8055BF30;
    if (n >= 8) {
        if (args[14] == 1) {
            d = *(float *)&args[15];
        } else {
            NameTbl t = lbl_804734A0;
            sprintf(buf0, lbl_8049D6D8, t.n[args[14]]);
            if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf0);
            OSReport(lbl_8049D6C8, buf0);
            OSReport(lbl_80555040);
            d = lbl_8055BF30;
        }
    }
    fn_800D8E28(work, (const float *)buf1, a, b, c, d);
    {
        char *base = (char *)fn_80059AB4();
        char *p = base + 0x164c;
        if (*(unsigned char *)(p + 0x34) != 0) {
            char *m = (char *)fn_800733DC(0x7c, p + 16);
            if (m == 0) {
                fn_800D8DA8(work);
            }
            fn_8007347C(m, p + 16);
            fn_803C7660(0, 0, 0);
            if (m != 0) {
                memcpy(m, work, 0x7c);
                fn_8008FBA8(p, m);
            }
        }
    }
out:
    return 1;
}
