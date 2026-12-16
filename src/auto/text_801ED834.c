// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char *s[4]; } NameTbl;

extern NameTbl lbl_80473548;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80473558[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B4654(void *, int);
extern void *fn_800B3E98(void *, int);
extern void *fn_800B3CE4(void *, int);
extern int fn_800EC75C(void *, int);
extern int fn_80115474(void *);
extern int fn_8011FB3C(void);
extern void *fn_802D6990(void);
extern int fn_802D709C(void *, unsigned int, unsigned int, unsigned int);

int fn_801ED834(int *self, int arg)
{
    unsigned int result;
    int id;
    void *obj;
    void *p;
    char buf[64];
    int flag;
    unsigned char k;
    int m;

    if (arg != 3)
        return 0;

    if (self[0] == 0) {
        id = self[1];
    } else {
        NameTbl names = lbl_80473548;
        sprintf(buf, lbl_8049D6D8, names.s[self[0]], names.s[0]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        id = 0;
    }

    obj = fn_800B4654(fn_800AEE70(), id);
    if (obj == 0) {
        OSReport(lbl_80473558 + 0x20, id);
        return 0;
    }

    result = fn_8011FB3C();

    obj = fn_800B3E98(fn_800AEE70(), id);
    m = 0;
    if (obj != 0)
        m = fn_800EC75C(obj, 1);

    if (self[2] == 0) {
        p = (void *)self[3];
    } else {
        NameTbl names2 = lbl_80473548;
        char buf2[64];
        sprintf(buf2, lbl_8049D6D8, names2.s[self[2]], names2.s[0]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf2);
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        p = 0;
    }

    obj = fn_800B3CE4(fn_800AEE70(), (int)p);
    if (obj == 0) {
        OSReport(lbl_80473558 + 0x3b, (int)p);
        return 0;
    }

    k = fn_80115474(obj);
    id = fn_802D709C(fn_802D6990(), (unsigned char)result, (unsigned char)m, k);

    flag = 0;
    if (self[4] == 3 && self[5] != 0)
        flag = 1;
    if (flag != 0) {
        int *q = (int *)self[5];
        if (q[0] == 0)
            q[1] = (unsigned char)id;
    }
    return 1;
}
