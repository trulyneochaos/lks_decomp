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

int fn_801EACDC(int *self, int a)
{
    char out[0x40];
    int result;
    void *obj;
    int i;
    int c;
    void *p;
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
    for (i = 2; i < 4; i += 2) {
        if (self[i] == 3 && self[i + 1] != 0) {
            flag = 1;
            break;
        }
    }
    if (flag) {
        p = (void *)self[3];
        if (*(int *)p == 0) {
            *(int *)((char *)p + 4) = c;
        }
    }
    if (a >= 3) {
        flag = 0;
        if (self[4] == 3 && self[5] != 0) {
            flag = 1;
        }
        if (flag) {
            p = (void *)self[5];
            if (*(int *)p == 0) {
                *(int *)((char *)p + 4) = (int)(unsigned short)(int)obj;
            }
        }
    }
    return 1;
}
