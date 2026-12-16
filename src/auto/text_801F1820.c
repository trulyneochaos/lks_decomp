// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int n[4]; } NameTbl;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern char lbl_80473558[];
extern char lbl_80473558[];
extern char lbl_804A6764[];
extern NameTbl lbl_80473548;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;
extern void *lbl_80557568;
extern float lbl_8055BF74;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_8005631C(void *, int);
extern void fn_802C5B20(void *);
extern void fn_802C5BC0(void *, float, int, int, int, int, int);
extern void fn_802C5CB0(void *);
extern void dtor_80081EAC(void *, int);
int fn_801F1820(int *self)
{
    char *s = (char *)self;
    int a, b, c, d, e, g;
    float f;
    char buf0[0x40], buf1[0x40], buf2[0x40], buf3[0x40], buf4[0x40], buf5[0x40];
    char obj[0x3c];

    if (*(int *)(s + 0x0) == 0) {
        a = *(int *)(s + 0x4);
    } else {
        NameTbl t = lbl_80473548;
        sprintf(buf0, lbl_8049D6D8, t.n[*(int *)(s + 0x0)]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)((void *)lbl_805575DC, buf0);
        }
        OSReport(lbl_8049D6C8, buf0);
        OSReport(lbl_80555040);
        a = 0;
    }
    if (*(int *)(s + 0x8) == 0) {
        b = *(int *)(s + 0xc);
    } else {
        NameTbl t = lbl_80473548;
        sprintf(buf1, lbl_8049D6D8, t.n[*(int *)(s + 0x8)]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)((void *)lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        b = 0;
    }
    if (*(int *)(s + 0x10) == 0) {
        c = *(int *)(s + 0x14);
    } else {
        NameTbl t = lbl_80473548;
        sprintf(buf2, lbl_8049D6D8, t.n[*(int *)(s + 0x10)]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)((void *)lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        c = 0;
    }
    if (*(int *)(s + 0x18) == 0) {
        d = *(int *)(s + 0x1c);
    } else {
        NameTbl t = lbl_80473548;
        sprintf(buf3, lbl_8049D6D8, t.n[*(int *)(s + 0x18)]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)((void *)lbl_805575DC, buf3);
        }
        OSReport(lbl_8049D6C8, buf3);
        OSReport(lbl_80555040);
        d = 0;
    }
    if (*(int *)(s + 0x20) == 1) {
        f = *(float *)(s + 0x24);
    } else {
        NameTbl t = lbl_80473548;
        sprintf(buf4, lbl_8049D6D8, t.n[*(int *)(s + 0x20)]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)((void *)lbl_805575DC, buf4);
        }
        OSReport(lbl_8049D6C8, buf4);
        OSReport(lbl_80555040);
        f = lbl_8055BF74;
    }
    if (*(int *)(s + 0x28) == 0) {
        g = *(int *)(s + 0x2c);
    } else {
        NameTbl t = lbl_80473548;
        sprintf(buf5, lbl_8049D6D8, t.n[*(int *)(s + 0x28)]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)((void *)lbl_805575DC, buf5);
        }
        OSReport(lbl_8049D6C8, buf5);
        OSReport(lbl_80555040);
        g = 0;
    }
    if (fn_8005631C(lbl_80557568, a) == 0) {
        OSReport(lbl_804A6764, lbl_80473558 + 0x2de, lbl_80473558 + 0x15d, a);
        return 0;
    }
    e = e;
    fn_802C5B20(obj);
    fn_802C5BC0(obj, f, b, c, d, e, g);
    fn_802C5CB0(obj);
    dtor_80081EAC(obj, -1);
    return 1;
}
