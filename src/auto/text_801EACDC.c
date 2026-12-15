// Code of main that had no source file yet: decomp.wtf gave it this one.

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
typedef struct { void *n[4]; } NameTbl;
extern NameTbl lbl_80473548;
extern int lbl_805575D8;
extern int lbl_805575DC;
extern void *fn_800AEE70(void);
extern void *fn_800B4654(void *, int);
extern int fn_8011C878(void *);
extern void *fn_8011C78C(void *);
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);

static int storeSlot(int *self, int idx, int val)
{
    if (self[idx] == 3 && self[idx + 1] != 0) {
        int *p = (int *)self[idx + 1];
        if (p[0] == 0) {
            p[1] = val;
            return 1;
        }
    }
    return 0;
}

int fn_801EACDC(int *self, int a)
{
    char out[0x40];
    int result;
    void *obj;
    int c;
    int flag;
    NameTbl t;

    if (self[0] == 0) {
        result = self[1];
    } else {
        t = lbl_80473548;
        sprintf(out, lbl_8049D6D8, t.n[self[0]]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)((void *)lbl_805575DC, out);
        }
        OSReport(lbl_8049D6C8, out);
        OSReport(lbl_80555040);
        result = 0;
    }
    obj = fn_800B4654((char *)fn_800AEE70(), result);
    c = 0;
    if (obj != 0) {
        c = fn_8011C878(obj);
        obj = fn_8011C78C(obj);
    }
    flag = 0;
    if (self[2] == 3 && self[3] != 0) {
        flag = 1;
    }
    if (flag) {
        int *p = (int *)self[3];
        if (p[0] == 0) {
            p[1] = c;
        }
    }
    if (a >= 3) {
        flag = 0;
        if (self[4] == 3 && self[5] != 0) {
            flag = 1;
        }
        if (flag) {
            int *p = (int *)self[5];
            if (p[0] == 0) {
                p[1] = (unsigned short)(int)obj;
            }
        }
    }
    return 1;
}
